#ifndef BSP_QSPI_W25Q128_H
#define BSP_QSPI_W25Q128_H

#include "main.h"

uint32_t BSP_QSPI_ReadID(void);

uint8_t QSPI_WriteEnable(void);
 uint8_t W25Q128_EnableQuadMode(void);
 uint8_t BSP_QSPI_EnableMemoryMappedMode(void);
 void JumpToApplication(void);
 uint8_t BSP_QSPI_Read(uint32_t addr, uint8_t *buf, uint32_t len);

#endif


