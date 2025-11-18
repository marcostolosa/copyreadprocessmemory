#pragma once

#include <Windows.h>

void XOR(char* payload, char* key, int payload_len, int key_len);

void * CopyReadProcessMemory(char* payload, SIZE_T size);