#ifndef _NF_HEARTBEAT_INFO_INTERNAL_H_
#define _NF_HEARTBEAT_INFO_INTERNAL_H_

/**********************************************************************************************************************************
 * NfHeartbeatInfo - C internal library interface to the NfHeartbeatInfo object
 **********************************************************************************************************************************
 * License: 5G-MAG Public License (v1.0)
 * Authors: David Waring <david.waring2@bbc.co.uk>
 * Copyright: (C) 2024 British Broadcasting Corporation
 *
 * For full license terms please see the LICENSE file distributed with this
 * program. If this file is missing then the license can be retrieved from
 * https://drive.google.com/file/d/1cinCiA778IErENZ3JN52VFW-1ffHpx7Z/view
 **********************************************************************************************************************************/


#include "data-collection-sp/data-collection.h"

#ifdef __cplusplus
extern "C" {
#endif

/***** Internal library protected functions *****/

extern long _model_nf_heartbeat_info_refcount(data_collection_model_nf_heartbeat_info_t *NfHeartbeatInfo);

#ifdef __cplusplus
}
#endif

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _NF_HEARTBEAT_INFO_INTERNAL_H_ */

