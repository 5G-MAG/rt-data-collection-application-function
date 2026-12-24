#ifndef _DATA_COLLECTION_APP_ACTIVE_TIME_INFO_H_
#define _DATA_COLLECTION_APP_ACTIVE_TIME_INFO_H_

/**********************************************************************************************************************************
 * AppActiveTimeInfo - Public C interface to the AppActiveTimeInfo object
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

#include "ActiveTimeInfo.h"

/** \addtogroup dcsp_model
 * @{
 */

#ifdef __cplusplus
extern "C" {
#endif

/** A 3GPP AppActiveTimeInfo object reference
 */
typedef struct data_collection_model_app_active_time_info_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_app_active_time_info_t;



/** Create a new AppActiveTimeInfo.
 * \public \memberof data_collection_model_app_active_time_info_t
 * @return a new AppActiveTimeInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_create();

/** Create a new AppActiveTimeInfo reference.
 * \public \memberof data_collection_model_app_active_time_info_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The AppActiveTimeInfo to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_create_ref(const data_collection_model_app_active_time_info_t *other);

/** Create a new copy of a AppActiveTimeInfo object.
 * \public \memberof data_collection_model_app_active_time_info_t
 * Creates a new copy of the given @a other object
 * @param other The AppActiveTimeInfo to copy.
 * @return a new AppActiveTimeInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_create_copy(const data_collection_model_app_active_time_info_t *other);

/** Create a new reference of a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 * Creates a reference to the same underlying @a other object.
 * @param other The AppActiveTimeInfo to create a new reference to.
 * @return a new AppActiveTimeInfo object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_create_move(data_collection_model_app_active_time_info_t *other);

/** Copy the value of another AppActiveTimeInfo into this object
 * \public \memberof data_collection_model_app_active_time_info_t
 * Copies the value of @a other {{classname} object into @a app_active_time_info.
 * @param app_active_time_info The AppActiveTimeInfo object to copy @a other into.
 * @param other The AppActiveTimeInfo to copy the value from.
 * @return @a app_active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_copy(data_collection_model_app_active_time_info_t *app_active_time_info, const data_collection_model_app_active_time_info_t *other);

/** Move the value of another AppActiveTimeInfo into this object
 * \public \memberof data_collection_model_app_active_time_info_t
 * Discards the current value of @a app_active_time_info and moves the value of @a other
 * into @a app_active_time_info. This will leave @a other as an empty reference.
 *
 * @param app_active_time_info The AppActiveTimeInfo object to move @a other into.
 * @param other The AppActiveTimeInfo to move the value from.
 *
 * @return @a app_active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_move(data_collection_model_app_active_time_info_t *app_active_time_info, data_collection_model_app_active_time_info_t *other);

/** Delete a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 * Destroys the reference to the AppActiveTimeInfo object and frees the value of AppActiveTimeInfo if this is the last reference.
 *
 * @param app_active_time_info The AppActiveTimeInfo to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_app_active_time_info_free(data_collection_model_app_active_time_info_t *app_active_time_info);

/** Get a cJSON tree representation of a AppActiveTimeInfo
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * Create a cJSON tree representation of the AppActiveTimeInfo object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param app_active_time_info The AppActiveTimeInfo to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_app_active_time_info_toJSON(const data_collection_model_app_active_time_info_t *app_active_time_info, bool as_request);

/** Parse a cJSON tree into a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * Attempts to interpret a cJSON tree as a AppActiveTimeInfo API request or response (dependent on @a as_request value). If successful
 * will return a new referenced AppActiveTimeInfo object containing the value represented by the cJSON tree. On failure will return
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
 * @return a new AppActiveTimeInfo object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two AppActiveTimeInfo objects to see if they are equivalent
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param app_active_time_info The first AppActiveTimeInfo object to compare.
 * @param other_app_active_time_info The second AppActiveTimeInfo object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_app_active_time_info_is_equal_to(const data_collection_model_app_active_time_info_t *app_active_time_info, const data_collection_model_app_active_time_info_t *other_app_active_time_info);



/** Get the value of the appId field of a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * @param app_active_time_info The AppActiveTimeInfo object to examine.
 *
 * @return the value current set for the appId field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_app_active_time_info_get_app_id(const data_collection_model_app_active_time_info_t *app_active_time_info);

/** Set the value of the appId field in a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * @param app_active_time_info The AppActiveTimeInfo object to set the field in.
 * @param p_app_id The value to copy into the AppActiveTimeInfo object.
 *
 * @return @a app_active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_set_app_id(data_collection_model_app_active_time_info_t *app_active_time_info, const char* p_app_id);

/** Move a value to the appId field in a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * @param app_active_time_info The AppActiveTimeInfo object to set the field in.
 * @param p_app_id The value to move into the AppActiveTimeInfo object.
 *
 * @return @a app_active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_set_app_id_move(data_collection_model_app_active_time_info_t *app_active_time_info, char* p_app_id);


/** Get the value of the activeTimeInfos field of a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * @param app_active_time_info The AppActiveTimeInfo object to examine.
 *
 * @return the value current set for the activeTimeInfos field.
 */
DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_app_active_time_info_get_active_time_infos(const data_collection_model_app_active_time_info_t *app_active_time_info);

/** Set the value of the activeTimeInfos field in a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * @param app_active_time_info The AppActiveTimeInfo object to set the field in.
 * @param p_active_time_infos The value to copy into the AppActiveTimeInfo object.
 *
 * @return @a app_active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_set_active_time_infos(data_collection_model_app_active_time_info_t *app_active_time_info, const ogs_list_t* p_active_time_infos);

/** Move a value to the activeTimeInfos field in a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * @param app_active_time_info The AppActiveTimeInfo object to set the field in.
 * @param p_active_time_infos The value to move into the AppActiveTimeInfo object.
 *
 * @return @a app_active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_set_active_time_infos_move(data_collection_model_app_active_time_info_t *app_active_time_info, ogs_list_t* p_active_time_infos);

/** Add a new item to the activeTimeInfos array in a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * @param app_active_time_info The AppActiveTimeInfo object to add the array item to.
 * @param active_time_infos The value to add.
 *
 * @return @a app_active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_add_active_time_infos(data_collection_model_app_active_time_info_t *app_active_time_info, data_collection_model_active_time_info_t* active_time_infos);

/** Remove an item from the activeTimeInfos array in a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * @param app_active_time_info The AppActiveTimeInfo object to remove the array value from.
 * @param active_time_infos The value to remove.
 *
 * @return @a app_active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_remove_active_time_infos(data_collection_model_app_active_time_info_t *app_active_time_info, const data_collection_model_active_time_info_t* active_time_infos);

/** Get an item from the activeTimeInfos array in a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * @param app_active_time_info The AppActiveTimeInfo object to examine.
 * @param idx The index of the value to retrieve.
 *
 * @return The value found at the @a idx entry.
 */
DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_active_time_info_t* data_collection_model_app_active_time_info_get_entry_active_time_infos(const data_collection_model_app_active_time_info_t *app_active_time_info, size_t idx);

/** Remove all entries from the activeTimeInfos array in a AppActiveTimeInfo object
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * @param app_active_time_info The AppActiveTimeInfo object to empty activeTimeInfos for.
 *
 * @return @a app_active_time_info
 */ 
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_app_active_time_info_t *data_collection_model_app_active_time_info_clear_active_time_infos(data_collection_model_app_active_time_info_t *app_active_time_info);

/** lnode helper for generating ogs_list_t nodes's of type AppActiveTimeInfo
 * \public \memberof data_collection_model_app_active_time_info_t
 *
 * Creates a new data_collection_lnode_t object containing the @a app_active_time_info object.
 * The @a app_active_time_info will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param app_active_time_info The AppActiveTimeInfo object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a app_active_time_info
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_app_active_time_info_make_lnode(data_collection_model_app_active_time_info_t *app_active_time_info);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_APP_ACTIVE_TIME_INFO_H_ */

