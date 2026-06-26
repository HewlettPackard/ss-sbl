/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
/* Copyright 2026 Hewlett Packard Enterprise Development LP. All rights reserved. */

#ifndef _UAPI_ETHERNET_SBL_PLATFORM_CONFIG_H_
#define _UAPI_ETHERNET_SBL_PLATFORM_CONFIG_H_

#ifdef SBL_PLATFORM_ROS_HW

#define SBL_PLATFORM_ROS		1
#define SBL_BUILD_NAME			"rosetta"
#define SBL_NUM_PORTS			64
#define SBL_NUM_SBUS_RINGS		2

#elif defined(SBL_PLATFORM_CAS_HW)

#define SBL_PLATFORM_CAS		1
#define SBL_BUILD_NAME			"cassini"
#define SBL_NUM_PORTS			1
#define SBL_NUM_SBUS_RINGS		1  /* 2 rings, but only one per NIC */

#else

#error "Target platform not defined"

#endif

#endif /* _UAPI_ETHERNET_SBL_PLATFORM_CONFIG_H_ */
