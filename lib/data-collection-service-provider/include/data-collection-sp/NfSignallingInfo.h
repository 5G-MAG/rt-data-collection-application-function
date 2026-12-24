#ifndef _DATA_COLLECTION_NF_SIGNALLING_INFO_H_
#define _DATA_COLLECTION_NF_SIGNALLING_INFO_H_

/**********************************************************************************************************************************
 * NfSignallingInfo - Public C interface to the NfSignallingInfo object
 **********************************************************************************************************************************
 * License: 5G-MAG Public License (v1.0)
 * Authors: David Waring <david.waring2@bbc.co.uk>
 * Copyright: (C) 2024 British Broadcasting Corporation
 *
 * For full license terms please see the LICENSE file distributed with this
 * program. If this file is missing then the license can be retrieved from
 * https://drive.google.com/file/d/1cinCiA778IErENZ3JN52VFW-1ffHpx7Z/view
 **********************************************************************************************************************************/

#ifndef INCLUDED_FROM_DATA_COLLECTION_H
#error "This file can only be included from data-collection.h"
#endif

#include "NfSignallingInfoPerTimeWindow.h"
#include "NfHeartbeatInfo.h"

/** \addtogroup dcsp_model
 * @{
 */

#ifdef __cplusplus
extern "C" {
#endif

/** A 3GPP NfSignallingInfo object reference
 */
typedef struct data_collection_model_nf_signalling_info_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_nf_signalling_info_t;



/** Create a new NfSignallingInfo.
 * \public \memberof data_collection_model_nf_signalling_info_t
 * @return a new NfSignallingInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_create();

/** Create a new NfSignallingInfo reference.
 * \public \memberof data_collection_model_nf_signalling_info_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The NfSignallingInfo to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_create_ref(const data_collection_model_nf_signalling_info_t *other);

/** Create a new copy of a NfSignallingInfo object.
 * \public \memberof data_collection_model_nf_signalling_info_t
 * Creates a new copy of the given @a other object
 * @param other The NfSignallingInfo to copy.
 * @return a new NfSignallingInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_create_copy(const data_collection_model_nf_signalling_info_t *other);

/** Create a new reference of a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 * Creates a reference to the same underlying @a other object.
 * @param other The NfSignallingInfo to create a new reference to.
 * @return a new NfSignallingInfo object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_create_move(data_collection_model_nf_signalling_info_t *other);

/** Copy the value of another NfSignallingInfo into this object
 * \public \memberof data_collection_model_nf_signalling_info_t
 * Copies the value of @a other {{classname} object into @a nf_signalling_info.
 * @param nf_signalling_info The NfSignallingInfo object to copy @a other into.
 * @param other The NfSignallingInfo to copy the value from.
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_copy(data_collection_model_nf_signalling_info_t *nf_signalling_info, const data_collection_model_nf_signalling_info_t *other);

/** Move the value of another NfSignallingInfo into this object
 * \public \memberof data_collection_model_nf_signalling_info_t
 * Discards the current value of @a nf_signalling_info and moves the value of @a other
 * into @a nf_signalling_info. This will leave @a other as an empty reference.
 *
 * @param nf_signalling_info The NfSignallingInfo object to move @a other into.
 * @param other The NfSignallingInfo to move the value from.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_move(data_collection_model_nf_signalling_info_t *nf_signalling_info, data_collection_model_nf_signalling_info_t *other);

/** Delete a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 * Destroys the reference to the NfSignallingInfo object and frees the value of NfSignallingInfo if this is the last reference.
 *
 * @param nf_signalling_info The NfSignallingInfo to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_nf_signalling_info_free(data_collection_model_nf_signalling_info_t *nf_signalling_info);

/** Get a cJSON tree representation of a NfSignallingInfo
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * Create a cJSON tree representation of the NfSignallingInfo object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param nf_signalling_info The NfSignallingInfo to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_nf_signalling_info_toJSON(const data_collection_model_nf_signalling_info_t *nf_signalling_info, bool as_request);

/** Parse a cJSON tree into a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * Attempts to interpret a cJSON tree as a NfSignallingInfo API request or response (dependent on @a as_request value). If successful
 * will return a new referenced NfSignallingInfo object containing the value represented by the cJSON tree. On failure will return
 * `NULL` and will set @a error_reason, @a error_class and @a error_parameter output parameters to indicate the reason for the
 * failure. The @a error_reason, @a error_class and @a error_parameter strings must be freed using ogs_free().
 *
 * @param json The cJSON tree object to interpret.
 * @param as_request `true` to interpret the @a json as an API request or `false` for interpretation as an API response.
 * @param[out] error_reason On failure will be set to a new nul terminated string indicating the reason for the failure.
 * @param[out] error_class On failure will be set to the class name of the object where the failure happened if available or `NULL`.
 * @param[out] error_parameter On failure will be set to the JSON path of the field where the failure happened if available or
                               `NULL`.
 *
 * @return a new NfSignallingInfo object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two NfSignallingInfo objects to see if they are equivalent
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param nf_signalling_info The first NfSignallingInfo object to compare.
 * @param other_nf_signalling_info The second NfSignallingInfo object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_is_equal_to(const data_collection_model_nf_signalling_info_t *nf_signalling_info, const data_collection_model_nf_signalling_info_t *other_nf_signalling_info);



/** Get the value of the nfInstanceId field of a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to examine.
 *
 * @return the value current set for the nfInstanceId field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_nf_signalling_info_get_nf_instance_id(const data_collection_model_nf_signalling_info_t *nf_signalling_info);

/** Set the value of the nfInstanceId field in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to set the field in.
 * @param p_nf_instance_id The value to copy into the NfSignallingInfo object.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_instance_id(data_collection_model_nf_signalling_info_t *nf_signalling_info, const char* p_nf_instance_id);

/** Move a value to the nfInstanceId field in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to set the field in.
 * @param p_nf_instance_id The value to move into the NfSignallingInfo object.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_instance_id_move(data_collection_model_nf_signalling_info_t *nf_signalling_info, char* p_nf_instance_id);

/** Check if the nfSigInfoPerWndw field of a NfSignallingInfo object is set
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to examine.
 *
 * @return `true` if the optional nfSigInfoPerWndw field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_has_nf_sig_info_per_wndw(const data_collection_model_nf_signalling_info_t *nf_signalling_info);


/** Get the value of the nfSigInfoPerWndw field of a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to examine.
 *
 * @return the value current set for the nfSigInfoPerWndw field.
 */
DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_nf_signalling_info_get_nf_sig_info_per_wndw(const data_collection_model_nf_signalling_info_t *nf_signalling_info);

/** Set the value of the nfSigInfoPerWndw field in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to set the field in.
 * @param p_nf_sig_info_per_wndw The value to copy into the NfSignallingInfo object.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_sig_info_per_wndw(data_collection_model_nf_signalling_info_t *nf_signalling_info, const ogs_list_t* p_nf_sig_info_per_wndw);

/** Move a value to the nfSigInfoPerWndw field in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to set the field in.
 * @param p_nf_sig_info_per_wndw The value to move into the NfSignallingInfo object.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_sig_info_per_wndw_move(data_collection_model_nf_signalling_info_t *nf_signalling_info, ogs_list_t* p_nf_sig_info_per_wndw);

/** Add a new item to the nfSigInfoPerWndw array in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to add the array item to.
 * @param nf_sig_info_per_wndw The value to add.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_add_nf_sig_info_per_wndw(data_collection_model_nf_signalling_info_t *nf_signalling_info, data_collection_model_nf_signalling_info_per_time_window_t* nf_sig_info_per_wndw);

/** Remove an item from the nfSigInfoPerWndw array in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to remove the array value from.
 * @param nf_sig_info_per_wndw The value to remove.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_remove_nf_sig_info_per_wndw(data_collection_model_nf_signalling_info_t *nf_signalling_info, const data_collection_model_nf_signalling_info_per_time_window_t* nf_sig_info_per_wndw);

/** Get an item from the nfSigInfoPerWndw array in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to examine.
 * @param idx The index of the value to retrieve.
 *
 * @return The value found at the @a idx entry.
 */
DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_nf_signalling_info_per_time_window_t* data_collection_model_nf_signalling_info_get_entry_nf_sig_info_per_wndw(const data_collection_model_nf_signalling_info_t *nf_signalling_info, size_t idx);

/** Remove all entries from the nfSigInfoPerWndw array in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to empty nfSigInfoPerWndw for.
 *
 * @return @a nf_signalling_info
 */ 
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_clear_nf_sig_info_per_wndw(data_collection_model_nf_signalling_info_t *nf_signalling_info);

/** Check if the nfHeartbeatInfo field of a NfSignallingInfo object is set
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to examine.
 *
 * @return `true` if the optional nfHeartbeatInfo field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_has_nf_heartbeat_info(const data_collection_model_nf_signalling_info_t *nf_signalling_info);


/** Get the value of the nfHeartbeatInfo field of a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to examine.
 *
 * @return the value current set for the nfHeartbeatInfo field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_nf_heartbeat_info_t* data_collection_model_nf_signalling_info_get_nf_heartbeat_info(const data_collection_model_nf_signalling_info_t *nf_signalling_info);

/** Set the value of the nfHeartbeatInfo field in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to set the field in.
 * @param p_nf_heartbeat_info The value to copy into the NfSignallingInfo object.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_heartbeat_info(data_collection_model_nf_signalling_info_t *nf_signalling_info, const data_collection_model_nf_heartbeat_info_t* p_nf_heartbeat_info);

/** Move a value to the nfHeartbeatInfo field in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to set the field in.
 * @param p_nf_heartbeat_info The value to move into the NfSignallingInfo object.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_heartbeat_info_move(data_collection_model_nf_signalling_info_t *nf_signalling_info, data_collection_model_nf_heartbeat_info_t* p_nf_heartbeat_info);

/** Check if the unexpStatusInd field of a NfSignallingInfo object is set
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to examine.
 *
 * @return `true` if the optional unexpStatusInd field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_has_unexp_status_ind(const data_collection_model_nf_signalling_info_t *nf_signalling_info);


/** Get the value of the unexpStatusInd field of a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to examine.
 *
 * @return the value current set for the unexpStatusInd field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const bool data_collection_model_nf_signalling_info_is_unexp_status_ind(const data_collection_model_nf_signalling_info_t *nf_signalling_info);

/** Set the value of the unexpStatusInd field in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to set the field in.
 * @param p_unexp_status_ind The value to copy into the NfSignallingInfo object.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_unexp_status_ind(data_collection_model_nf_signalling_info_t *nf_signalling_info, const bool p_unexp_status_ind);

/** Move a value to the unexpStatusInd field in a NfSignallingInfo object
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * @param nf_signalling_info The NfSignallingInfo object to set the field in.
 * @param p_unexp_status_ind The value to move into the NfSignallingInfo object.
 *
 * @return @a nf_signalling_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_unexp_status_ind_move(data_collection_model_nf_signalling_info_t *nf_signalling_info, bool p_unexp_status_ind);

/** lnode helper for generating ogs_list_t nodes's of type NfSignallingInfo
 * \public \memberof data_collection_model_nf_signalling_info_t
 *
 * Creates a new data_collection_lnode_t object containing the @a nf_signalling_info object.
 * The @a nf_signalling_info will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param nf_signalling_info The NfSignallingInfo object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a nf_signalling_info
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_nf_signalling_info_make_lnode(data_collection_model_nf_signalling_info_t *nf_signalling_info);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_NF_SIGNALLING_INFO_H_ */

