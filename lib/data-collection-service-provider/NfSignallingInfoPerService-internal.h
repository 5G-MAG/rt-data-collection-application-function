#ifndef _NF_SIGNALLING_INFO_PER_SERVICE_INTERNAL_H_
#define _NF_SIGNALLING_INFO_PER_SERVICE_INTERNAL_H_

/**********************************************************************************************************************************
 * NfSignallingInfoPerService - C internal library interface to the NfSignallingInfoPerService object
 **********************************************************************************************************************************
 * License: 5G-MAG Public License (v1.0)
 * Authors: David Waring <david.waring2@bbc.co.uk>
 * Copyright: (C) 2024 British Broadcasting Corporation
 *
 * For full license terms please see the LICENSE file distributed with this
 * program. If this file is missing then the license can be retrieved from
 * https://drive.google.com/file/d/1cinCiA778IErENZ3JN52VFW-1ffHpx7Z/view
 **********************************************************************************************************************************/

// #include "ServiceName.h"

#include "data-collection-sp/data-collection.h"

#ifdef __cplusplus
extern "C" {
#endif

/***** Internal library protected functions *****/

extern long _model_nf_signalling_info_per_service_refcount(data_collection_model_nf_signalling_info_per_service_t *NfSignallingInfoPerService);

#ifdef __cplusplus
}
#endif

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _NF_SIGNALLING_INFO_PER_SERVICE_INTERNAL_H_ */

