#include <stdbool.h>
#include <stdint.h>
#include "qrcodegen.h"
#include "TinyPngOut.h"
#include <stdio.h>
#include <stdlib.h>
#define SCALE 10
#define QR_MAX_INPUT 2935
int main() {
char *string = (char*)calloc(QR_MAX_INPUT,sizeof(char));
// Text data
uint8_t qr0[qrcodegen_BUFFER_LEN_MAX];
uint8_t tempBuffer[qrcodegen_BUFFER_LEN_MAX];
fgets(string,QR_MAX_INPUT,stdin);
bool ok = qrcodegen_encodeText(string,
    tempBuffer, qr0, qrcodegen_Ecc_MEDIUM,
    qrcodegen_VERSION_MIN, qrcodegen_VERSION_MAX,
    qrcodegen_Mask_AUTO, true);
if (!ok)
    return 0;
FILE * QrImg = fopen("GeneratedTextImg.png","w");

struct TinyPngOut png ;
int size = qrcodegen_getSize(qr0);
enum TinyPngOut_Status status = TinyPngOut_init(&png , size*SCALE , size*SCALE ,QrImg);
if (status != TINYPNGOUT_OK ){
	printf("Failed!\nStatus value = %d \n",status);
	exit(-1);}
uint8_t black[]={0,0,0};
uint8_t white[]={255,255,255};
for (int y = 0; y < size*SCALE; y++) {
    for (int x = 0; x < size*SCALE; x++) {
	    bool color = qrcodegen_getModule(qr0,x/SCALE,y/SCALE);
	    TinyPngOut_write(&png,color? white : black,1);
      
	
    }
}
return 0;}


