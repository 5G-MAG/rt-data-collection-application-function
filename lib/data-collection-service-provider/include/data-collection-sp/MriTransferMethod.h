#ifndef _DATA_COLLECTION_MRI_TRANSFER_METHOD_H_
#define _DATA_COLLECTION_MRI_TRANSFER_METHOD_H_

/**********************************************************************************************************************************
 * MriTransferMethod - Public C interface to the MriTransferMethod object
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

#include "MriTransferMethod_anyOf.h"

/** \addtogroup dcsp_model
 * @{
 */

#ifdef __cplusplus
extern "C" {
#endif

/** A 3GPP MriTransferMethod object reference
 */
typedef struct data_collection_model_mri_transfer_method_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_mri_transfer_method_t;


/** MriTransferMethod enumerated values */
typedef enum {
    DCM_MRI_TRANSFER_METHOD_NO_VAL, /**< No value */
    DCM_MRI_TRANSFER_METHOD_VAL_UDP_OPTION, /**< UDP_OPTION */
    DCM_MRI_TRANSFER_METHOD_OTHER  /**< Custom value (future expansion) */
} data_collection_model_mri_transfer_method_e;


/** Create a new MriTransferMethod.
 * \public \memberof data_collection_model_mri_transfer_method_t
 * @return a new MriTransferMethod object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_method_t *data_collection_model_mri_transfer_method_create();

/** Create a new MriTransferMethod reference.
 * \public \memberof data_collection_model_mri_transfer_method_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The MriTransferMethod to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_method_t *data_collection_model_mri_transfer_method_create_ref(const data_collection_model_mri_transfer_method_t *other);

/** Create a new copy of a MriTransferMethod object.
 * \public \memberof data_collection_model_mri_transfer_method_t
 * Creates a new copy of the given @a other object
 * @param other The MriTransferMethod to copy.
 * @return a new MriTransferMethod object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_method_t *data_collection_model_mri_transfer_method_create_copy(const data_collection_model_mri_transfer_method_t *other);

/** Create a new reference of a MriTransferMethod object
 * \public \memberof data_collection_model_mri_transfer_method_t
 * Creates a reference to the same underlying @a other object.
 * @param other The MriTransferMethod to create a new reference to.
 * @return a new MriTransferMethod object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_method_t *data_collection_model_mri_transfer_method_create_move(data_collection_model_mri_transfer_method_t *other);

/** Copy the value of another MriTransferMethod into this object
 * \public \memberof data_collection_model_mri_transfer_method_t
 * Copies the value of @a other {{classname} object into @a mri_transfer_method.
 * @param mri_transfer_method The MriTransferMethod object to copy @a other into.
 * @param other The MriTransferMethod to copy the value from.
 * @return @a mri_transfer_method.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_method_t *data_collection_model_mri_transfer_method_copy(data_collection_model_mri_transfer_method_t *mri_transfer_method, const data_collection_model_mri_transfer_method_t *other);

/** Move the value of another MriTransferMethod into this object
 * \public \memberof data_collection_model_mri_transfer_method_t
 * Discards the current value of @a mri_transfer_method and moves the value of @a other
 * into @a mri_transfer_method. This will leave @a other as an empty reference.
 *
 * @param mri_transfer_method The MriTransferMethod object to move @a other into.
 * @param other The MriTransferMethod to move the value from.
 *
 * @return @a mri_transfer_method.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_method_t *data_collection_model_mri_transfer_method_move(data_collection_model_mri_transfer_method_t *mri_transfer_method, data_collection_model_mri_transfer_method_t *other);

/** Delete a MriTransferMethod object
 * \public \memberof data_collection_model_mri_transfer_method_t
 * Destroys the reference to the MriTransferMethod object and frees the value of MriTransferMethod if this is the last reference.
 *
 * @param mri_transfer_method The MriTransferMethod to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_mri_transfer_method_free(data_collection_model_mri_transfer_method_t *mri_transfer_method);

/** Get a cJSON tree representation of a MriTransferMethod
 * \public \memberof data_collection_model_mri_transfer_method_t
 *
 * Create a cJSON tree representation of the MriTransferMethod object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param mri_transfer_method The MriTransferMethod to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_mri_transfer_method_toJSON(const data_collection_model_mri_transfer_method_t *mri_transfer_method, bool as_request);

/** Parse a cJSON tree into a MriTransferMethod object
 * \public \memberof data_collection_model_mri_transfer_method_t
 *
 * Attempts to interpret a cJSON tree as a MriTransferMethod API request or response (dependent on @a as_request value). If successful
 * will return a new referenced MriTransferMethod object containing the value represented by the cJSON tree. On failure will return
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
 * @return a new MriTransferMethod object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_method_t *data_collection_model_mri_transfer_method_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two MriTransferMethod objects to see if they are equivalent
 * \public \memberof data_collection_model_mri_transfer_method_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param mri_transfer_method The first MriTransferMethod object to compare.
 * @param other_mri_transfer_method The second MriTransferMethod object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mri_transfer_method_is_equal_to(const data_collection_model_mri_transfer_method_t *mri_transfer_method, const data_collection_model_mri_transfer_method_t *other_mri_transfer_method);


/** Check if the MriTransferMethod enumeration object has a value set
 * \public \memberof data_collection_model_mri_transfer_method_t
 *
 * @param mri_transfer_method The MriTransferMethod enumeration object to check.
 * @return `true` if the enumeration object has no value set (i.e. is equivalent to `NULL`)
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mri_transfer_method_is_not_set(const data_collection_model_mri_transfer_method_t *mri_transfer_method);

/** Check if the MriTransferMethod enumeration object has a custom value set
 * \public \memberof data_collection_model_mri_transfer_method_t
 *
 * @param mri_transfer_method The MriTransferMethod enumeration object to check.
 * @return `true` if the enumeration object has an unknown string value set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mri_transfer_method_is_non_standard(const data_collection_model_mri_transfer_method_t *mri_transfer_method);

/** Get the enumeration value for a MriTransferMethod object
 * \public \memberof data_collection_model_mri_transfer_method_t
 *
 * @param mri_transfer_method The MriTransferMethod object to extract the enumeration value from.
 *
 * @return the data_collection_model_mri_transfer_method_e value represented by the MriTransferMethod object.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_method_e data_collection_model_mri_transfer_method_get_enum(const data_collection_model_mri_transfer_method_t *mri_transfer_method);

/** Get the string representation of the enumeration value for a MriTransferMethod object
 * \public \memberof data_collection_model_mri_transfer_method_t
 *
 * @param mri_transfer_method The MriTransferMethod object to extract the enumeration value from.
 *
 * @return the API string for the enumeration or `NULL` if no value set.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char *data_collection_model_mri_transfer_method_get_string(const data_collection_model_mri_transfer_method_t *mri_transfer_method);

/** Set the enumeration value for a MriTransferMethod object
 * \public \memberof data_collection_model_mri_transfer_method_t
 *
 * @param mri_transfer_method The MriTransferMethod object to set the enumeration value for.
 * @param value The value to set.
 *
 * @return `true` if the value was set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mri_transfer_method_set_enum(data_collection_model_mri_transfer_method_t *mri_transfer_method, data_collection_model_mri_transfer_method_e value);

/** Set the enumeration value as a string for a MriTransferMethod object
 * \public \memberof data_collection_model_mri_transfer_method_t
 *
 * Sets the enumeration value from the string given. If the string is a non-standard, custom value then the
 * data_collection_model_mri_transfer_method_get_enum
 * function will return DCM_MRI_TRANSFER_METHOD_OTHER
 * while this value is set to indicate that this is a custom value.
 *
 * @param mri_transfer_method The MriTransferMethod object to set the enumeration value for.
 * @param value The value to set.
 *
 * @return `true` to indicate that the value was set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mri_transfer_method_set_string(data_collection_model_mri_transfer_method_t *mri_transfer_method, const char *value);


/** lnode helper for generating ogs_list_t nodes's of type MriTransferMethod
 * \public \memberof data_collection_model_mri_transfer_method_t
 *
 * Creates a new data_collection_lnode_t object containing the @a mri_transfer_method object.
 * The @a mri_transfer_method will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param mri_transfer_method The MriTransferMethod object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a mri_transfer_method
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_mri_transfer_method_make_lnode(data_collection_model_mri_transfer_method_t *mri_transfer_method);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_MRI_TRANSFER_METHOD_H_ */

