#ifndef _DATA_COLLECTION_NF_HEARTBEAT_INFO_H_
#define _DATA_COLLECTION_NF_HEARTBEAT_INFO_H_

/**********************************************************************************************************************************
 * NfHeartbeatInfo - Public C interface to the NfHeartbeatInfo object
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


/** \addtogroup dcsp_model
 * @{
 */

#ifdef __cplusplus
extern "C" {
#endif

/** A 3GPP NfHeartbeatInfo object reference
 */
typedef struct data_collection_model_nf_heartbeat_info_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_nf_heartbeat_info_t;



/** Create a new NfHeartbeatInfo.
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 * @return a new NfHeartbeatInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_create();

/** Create a new NfHeartbeatInfo reference.
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The NfHeartbeatInfo to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_create_ref(const data_collection_model_nf_heartbeat_info_t *other);

/** Create a new copy of a NfHeartbeatInfo object.
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 * Creates a new copy of the given @a other object
 * @param other The NfHeartbeatInfo to copy.
 * @return a new NfHeartbeatInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_create_copy(const data_collection_model_nf_heartbeat_info_t *other);

/** Create a new reference of a NfHeartbeatInfo object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 * Creates a reference to the same underlying @a other object.
 * @param other The NfHeartbeatInfo to create a new reference to.
 * @return a new NfHeartbeatInfo object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_create_move(data_collection_model_nf_heartbeat_info_t *other);

/** Copy the value of another NfHeartbeatInfo into this object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 * Copies the value of @a other {{classname} object into @a nf_heartbeat_info.
 * @param nf_heartbeat_info The NfHeartbeatInfo object to copy @a other into.
 * @param other The NfHeartbeatInfo to copy the value from.
 * @return @a nf_heartbeat_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_copy(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, const data_collection_model_nf_heartbeat_info_t *other);

/** Move the value of another NfHeartbeatInfo into this object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 * Discards the current value of @a nf_heartbeat_info and moves the value of @a other
 * into @a nf_heartbeat_info. This will leave @a other as an empty reference.
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo object to move @a other into.
 * @param other The NfHeartbeatInfo to move the value from.
 *
 * @return @a nf_heartbeat_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_move(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, data_collection_model_nf_heartbeat_info_t *other);

/** Delete a NfHeartbeatInfo object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 * Destroys the reference to the NfHeartbeatInfo object and frees the value of NfHeartbeatInfo if this is the last reference.
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_nf_heartbeat_info_free(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info);

/** Get a cJSON tree representation of a NfHeartbeatInfo
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * Create a cJSON tree representation of the NfHeartbeatInfo object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_nf_heartbeat_info_toJSON(const data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, bool as_request);

/** Parse a cJSON tree into a NfHeartbeatInfo object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * Attempts to interpret a cJSON tree as a NfHeartbeatInfo API request or response (dependent on @a as_request value). If successful
 * will return a new referenced NfHeartbeatInfo object containing the value represented by the cJSON tree. On failure will return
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
 * @return a new NfHeartbeatInfo object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two NfHeartbeatInfo objects to see if they are equivalent
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param nf_heartbeat_info The first NfHeartbeatInfo object to compare.
 * @param other_nf_heartbeat_info The second NfHeartbeatInfo object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_heartbeat_info_is_equal_to(const data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, const data_collection_model_nf_heartbeat_info_t *other_nf_heartbeat_info);


/** Check if the numOfRetrans field of a NfHeartbeatInfo object is set
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo object to examine.
 *
 * @return `true` if the optional numOfRetrans field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_heartbeat_info_has_num_of_retrans(const data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info);


/** Get the value of the numOfRetrans field of a NfHeartbeatInfo object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo object to examine.
 *
 * @return the value current set for the numOfRetrans field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_heartbeat_info_get_num_of_retrans(const data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info);

/** Set the value of the numOfRetrans field in a NfHeartbeatInfo object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo object to set the field in.
 * @param p_num_of_retrans The value to copy into the NfHeartbeatInfo object.
 *
 * @return @a nf_heartbeat_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_set_num_of_retrans(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, const int32_t p_num_of_retrans);

/** Move a value to the numOfRetrans field in a NfHeartbeatInfo object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo object to set the field in.
 * @param p_num_of_retrans The value to move into the NfHeartbeatInfo object.
 *
 * @return @a nf_heartbeat_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_set_num_of_retrans_move(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, int32_t p_num_of_retrans);

/** Check if the hbIntvl field of a NfHeartbeatInfo object is set
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo object to examine.
 *
 * @return `true` if the optional hbIntvl field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_heartbeat_info_has_hb_intvl(const data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info);


/** Get the value of the hbIntvl field of a NfHeartbeatInfo object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo object to examine.
 *
 * @return the value current set for the hbIntvl field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_heartbeat_info_get_hb_intvl(const data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info);

/** Set the value of the hbIntvl field in a NfHeartbeatInfo object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo object to set the field in.
 * @param p_hb_intvl The value to copy into the NfHeartbeatInfo object.
 *
 * @return @a nf_heartbeat_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_set_hb_intvl(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, const int32_t p_hb_intvl);

/** Move a value to the hbIntvl field in a NfHeartbeatInfo object
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo object to set the field in.
 * @param p_hb_intvl The value to move into the NfHeartbeatInfo object.
 *
 * @return @a nf_heartbeat_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_set_hb_intvl_move(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, int32_t p_hb_intvl);

/** lnode helper for generating ogs_list_t nodes's of type NfHeartbeatInfo
 * \public \memberof data_collection_model_nf_heartbeat_info_t
 *
 * Creates a new data_collection_lnode_t object containing the @a nf_heartbeat_info object.
 * The @a nf_heartbeat_info will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param nf_heartbeat_info The NfHeartbeatInfo object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a nf_heartbeat_info
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_nf_heartbeat_info_make_lnode(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_NF_HEARTBEAT_INFO_H_ */

