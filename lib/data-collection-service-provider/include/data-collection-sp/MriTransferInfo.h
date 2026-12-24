#ifndef _DATA_COLLECTION_MRI_TRANSFER_INFO_H_
#define _DATA_COLLECTION_MRI_TRANSFER_INFO_H_

/**********************************************************************************************************************************
 * MriTransferInfo - Public C interface to the MriTransferInfo object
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

#include "MriTransferMethod.h"

/** \addtogroup dcsp_model
 * @{
 */

#ifdef __cplusplus
extern "C" {
#endif

/** A 3GPP MriTransferInfo object reference
 */
typedef struct data_collection_model_mri_transfer_info_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_mri_transfer_info_t;



/** Create a new MriTransferInfo.
 * \public \memberof data_collection_model_mri_transfer_info_t
 * @return a new MriTransferInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_create();

/** Create a new MriTransferInfo reference.
 * \public \memberof data_collection_model_mri_transfer_info_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The MriTransferInfo to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_create_ref(const data_collection_model_mri_transfer_info_t *other);

/** Create a new copy of a MriTransferInfo object.
 * \public \memberof data_collection_model_mri_transfer_info_t
 * Creates a new copy of the given @a other object
 * @param other The MriTransferInfo to copy.
 * @return a new MriTransferInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_create_copy(const data_collection_model_mri_transfer_info_t *other);

/** Create a new reference of a MriTransferInfo object
 * \public \memberof data_collection_model_mri_transfer_info_t
 * Creates a reference to the same underlying @a other object.
 * @param other The MriTransferInfo to create a new reference to.
 * @return a new MriTransferInfo object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_create_move(data_collection_model_mri_transfer_info_t *other);

/** Copy the value of another MriTransferInfo into this object
 * \public \memberof data_collection_model_mri_transfer_info_t
 * Copies the value of @a other {{classname} object into @a mri_transfer_info.
 * @param mri_transfer_info The MriTransferInfo object to copy @a other into.
 * @param other The MriTransferInfo to copy the value from.
 * @return @a mri_transfer_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_copy(data_collection_model_mri_transfer_info_t *mri_transfer_info, const data_collection_model_mri_transfer_info_t *other);

/** Move the value of another MriTransferInfo into this object
 * \public \memberof data_collection_model_mri_transfer_info_t
 * Discards the current value of @a mri_transfer_info and moves the value of @a other
 * into @a mri_transfer_info. This will leave @a other as an empty reference.
 *
 * @param mri_transfer_info The MriTransferInfo object to move @a other into.
 * @param other The MriTransferInfo to move the value from.
 *
 * @return @a mri_transfer_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_move(data_collection_model_mri_transfer_info_t *mri_transfer_info, data_collection_model_mri_transfer_info_t *other);

/** Delete a MriTransferInfo object
 * \public \memberof data_collection_model_mri_transfer_info_t
 * Destroys the reference to the MriTransferInfo object and frees the value of MriTransferInfo if this is the last reference.
 *
 * @param mri_transfer_info The MriTransferInfo to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_mri_transfer_info_free(data_collection_model_mri_transfer_info_t *mri_transfer_info);

/** Get a cJSON tree representation of a MriTransferInfo
 * \public \memberof data_collection_model_mri_transfer_info_t
 *
 * Create a cJSON tree representation of the MriTransferInfo object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param mri_transfer_info The MriTransferInfo to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_mri_transfer_info_toJSON(const data_collection_model_mri_transfer_info_t *mri_transfer_info, bool as_request);

/** Parse a cJSON tree into a MriTransferInfo object
 * \public \memberof data_collection_model_mri_transfer_info_t
 *
 * Attempts to interpret a cJSON tree as a MriTransferInfo API request or response (dependent on @a as_request value). If successful
 * will return a new referenced MriTransferInfo object containing the value represented by the cJSON tree. On failure will return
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
 * @return a new MriTransferInfo object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two MriTransferInfo objects to see if they are equivalent
 * \public \memberof data_collection_model_mri_transfer_info_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param mri_transfer_info The first MriTransferInfo object to compare.
 * @param other_mri_transfer_info The second MriTransferInfo object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mri_transfer_info_is_equal_to(const data_collection_model_mri_transfer_info_t *mri_transfer_info, const data_collection_model_mri_transfer_info_t *other_mri_transfer_info);


/** Check if the transferMethod field of a MriTransferInfo object is set
 * \public \memberof data_collection_model_mri_transfer_info_t
 *
 * @param mri_transfer_info The MriTransferInfo object to examine.
 *
 * @return `true` if the optional transferMethod field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mri_transfer_info_has_transfer_method(const data_collection_model_mri_transfer_info_t *mri_transfer_info);


/** Get the value of the transferMethod field of a MriTransferInfo object
 * \public \memberof data_collection_model_mri_transfer_info_t
 *
 * @param mri_transfer_info The MriTransferInfo object to examine.
 *
 * @return the value current set for the transferMethod field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_mri_transfer_method_t* data_collection_model_mri_transfer_info_get_transfer_method(const data_collection_model_mri_transfer_info_t *mri_transfer_info);

/** Set the value of the transferMethod field in a MriTransferInfo object
 * \public \memberof data_collection_model_mri_transfer_info_t
 *
 * @param mri_transfer_info The MriTransferInfo object to set the field in.
 * @param p_transfer_method The value to copy into the MriTransferInfo object.
 *
 * @return @a mri_transfer_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_set_transfer_method(data_collection_model_mri_transfer_info_t *mri_transfer_info, const data_collection_model_mri_transfer_method_t* p_transfer_method);

/** Move a value to the transferMethod field in a MriTransferInfo object
 * \public \memberof data_collection_model_mri_transfer_info_t
 *
 * @param mri_transfer_info The MriTransferInfo object to set the field in.
 * @param p_transfer_method The value to move into the MriTransferInfo object.
 *
 * @return @a mri_transfer_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_set_transfer_method_move(data_collection_model_mri_transfer_info_t *mri_transfer_info, data_collection_model_mri_transfer_method_t* p_transfer_method);

/** lnode helper for generating ogs_list_t nodes's of type MriTransferInfo
 * \public \memberof data_collection_model_mri_transfer_info_t
 *
 * Creates a new data_collection_lnode_t object containing the @a mri_transfer_info object.
 * The @a mri_transfer_info will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param mri_transfer_info The MriTransferInfo object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a mri_transfer_info
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_mri_transfer_info_make_lnode(data_collection_model_mri_transfer_info_t *mri_transfer_info);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_MRI_TRANSFER_INFO_H_ */

