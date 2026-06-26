/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
/* Copyright 2019-2026 Hewlett Packard Enterprise Development LP */

#ifndef SBL_SERDES_MAP_INIT_H
#define SBL_SERDES_MAP_INIT_H

#include <ethernet/sbl_serdes_map.h>

#define SBL_CASSINI_BRAZOS_SW_INFO_INITIALIZER \
{ \
	.num_ports = SBL_SERDES_MAP_PORTS, \
	.num_serdes = SBL_SERDES_LANES_PER_PORT, \
	.num_sbus_rings = SBL_SERDES_MAP_NUM_SBUS_RINGS, \
	.ports = { \
	{ /* 0x00 */ \
		.rx_an_swizzle = 3, \
		.tx_an_swizzle = 1, \
		.serdes = { \
			{ .device = 0, .sbus_ring = 0, .rx_addr = 0x28, .tx_lane_source = 1, .txinv = 1, .rx_lane_source = 2, .rxinv = 0 }, \
			{ .device = 0, .sbus_ring = 0, .rx_addr = 0x29, .tx_lane_source = 0, .txinv = 1, .rx_lane_source = 3, .rxinv = 0 }, \
			{ .device = 0, .sbus_ring = 0, .rx_addr = 0x2A, .tx_lane_source = 2, .txinv = 1, .rx_lane_source = 1, .rxinv = 0 }, \
			{ .device = 0, .sbus_ring = 0, .rx_addr = 0x2B, .tx_lane_source = 3, .txinv = 1, .rx_lane_source = 0, .rxinv = 0 }, \
			} \
		} \
	} \
}

#define SBL_CASSINI_NIC0_SW_INFO_INITIALIZER \
{ \
	.num_ports = SBL_SERDES_MAP_PORTS, \
	.num_serdes = SBL_SERDES_LANES_PER_PORT, \
	.num_sbus_rings = SBL_SERDES_MAP_NUM_SBUS_RINGS, \
	.ports = { \
	{ /* 0x00 */ \
		.rx_an_swizzle = 3, \
		.tx_an_swizzle = 3, \
		.serdes = { \
			{ .device = 0, .sbus_ring = 0, .rx_addr = 0x28, .tx_lane_source = 3, .txinv = 1, .rx_lane_source = 3, .rxinv = 1 }, \
			{ .device = 0, .sbus_ring = 0, .rx_addr = 0x29, .tx_lane_source = 2, .txinv = 1, .rx_lane_source = 2, .rxinv = 1 }, \
			{ .device = 0, .sbus_ring = 0, .rx_addr = 0x2A, .tx_lane_source = 1, .txinv = 1, .rx_lane_source = 1, .rxinv = 1 }, \
			{ .device = 0, .sbus_ring = 0, .rx_addr = 0x2B, .tx_lane_source = 0, .txinv = 1, .rx_lane_source = 0, .rxinv = 1 }, \
			} \
		} \
	} \
}

#define SBL_CASSINI_NIC1_SW_INFO_INITIALIZER \
{ \
	.num_ports = SBL_SERDES_MAP_PORTS, \
	.num_serdes = SBL_SERDES_LANES_PER_PORT, \
	.num_sbus_rings = SBL_SERDES_MAP_NUM_SBUS_RINGS, \
	.ports = { \
	{ /* 0x00 */ \
		.rx_an_swizzle = 0, \
		.tx_an_swizzle = 0, \
		.serdes = { \
			{ .device = 0, .sbus_ring = 1, .rx_addr = 0x28, .tx_lane_source = 0, .txinv = 1, .rx_lane_source = 0, .rxinv = 1 }, \
			{ .device = 0, .sbus_ring = 1, .rx_addr = 0x29, .tx_lane_source = 1, .txinv = 1, .rx_lane_source = 1, .rxinv = 1 }, \
			{ .device = 0, .sbus_ring = 1, .rx_addr = 0x2A, .tx_lane_source = 2, .txinv = 1, .rx_lane_source = 2, .rxinv = 1 }, \
			{ .device = 0, .sbus_ring = 1, .rx_addr = 0x2B, .tx_lane_source = 3, .txinv = 1, .rx_lane_source = 3, .rxinv = 1 }, \
			} \
		} \
	} \
}
#endif /* SBL_SERDES_MAP_INIT_H */
