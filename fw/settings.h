/*
 * 
 * Copyright (c) 2025 Jack Whitham
 * 
 * SPDX-License-Identifier: BSD-3-Clause
 * 
 * ventilation-system settings.h
 *
 * These settings define the GPIO pin numbers used by the project.
 * 
 */
#ifndef SETTINGS_H
#define SETTINGS_H

#define BOOST_RELAY_GPIO    0
#define MAINS_RELAY_GPIO    1
#define WHITE_WIRE_GPIO     3
#define BLACK_WIRE_GPIO     4
#define YELLOW_WIRE_GPIO    5
#define TEST_GPIO           6
#define ADC_PIN             28

#define MIN_INTERNAL_TEMP   -10.0f
#define MAX_INTERNAL_TEMP   48.0f
#define MIN_EXTERNAL_TEMP   -10.0f
#define MAX_EXTERNAL_TEMP   48.0f


#endif
