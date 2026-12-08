################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Software/Button_logic/Button.c 

OBJS += \
./Software/Button_logic/Button.o 

C_DEPS += \
./Software/Button_logic/Button.d 


# Each subdirectory must supply rules for building sources it contributes
Software/Button_logic/%.o Software/Button_logic/%.su Software/Button_logic/%.cyclo: ../Software/Button_logic/%.c Software/Button_logic/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m0 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F091xC -c -I../Core/Inc -I"D:/BlueStreamLine/STM32Cube_TEST/Software/Inter_led_btn" -I"D:/BlueStreamLine/STM32Cube_TEST/Software/Button_logic" -I"D:/BlueStreamLine/STM32Cube_TEST/Software/Led_toggle" -I../Drivers/STM32F0xx_HAL_Driver/Inc -I../Drivers/STM32F0xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F0xx/Include -I../Drivers/CMSIS/Include -I"D:/BlueStreamLine/STM32Cube_TEST/Software" -I../Middlewares/Third_Party/FreeRTOS/Source/include -I../Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM0 -I../Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS_V2 -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfloat-abi=soft -mthumb -o "$@"

clean: clean-Software-2f-Button_logic

clean-Software-2f-Button_logic:
	-$(RM) ./Software/Button_logic/Button.cyclo ./Software/Button_logic/Button.d ./Software/Button_logic/Button.o ./Software/Button_logic/Button.su

.PHONY: clean-Software-2f-Button_logic

