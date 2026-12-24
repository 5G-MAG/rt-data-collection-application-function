#ifndef _DATA_COLLECTION_ACTIVE_TIME_INFO_H_
#define _DATA_COLLECTION_ACTIVE_TIME_INFO_H_

/**********************************************************************************************************************************
 * ActiveTimeInfo - Public C interface to the ActiveTimeInfo object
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

#include "TimeWindow.h"

/** \addtogroup dcsp_model
 * @{
 */

#ifdef __cplusplus
extern "C" {
#endif

/** A 3GPP ActiveTimeInfo object reference
 */
typedef struct data_collection_model_active_time_info_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_active_time_info_t;



/** Create a new ActiveTimeInfo.
 * \public \memberof data_collection_model_active_time_info_t
 * @return a new ActiveTimeInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_create();

/** Create a new ActiveTimeInfo reference.
 * \public \memberof data_collection_model_active_time_info_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The ActiveTimeInfo to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_create_ref(const data_collection_model_active_time_info_t *other);

/** Create a new copy of a ActiveTimeInfo object.
 * \public \memberof data_collection_model_active_time_info_t
 * Creates a new copy of the given @a other object
 * @param other The ActiveTimeInfo to copy.
 * @return a new ActiveTimeInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_create_copy(const data_collection_model_active_time_info_t *other);

/** Create a new reference of a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 * Creates a reference to the same underlying @a other object.
 * @param other The ActiveTimeInfo to create a new reference to.
 * @return a new ActiveTimeInfo object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_create_move(data_collection_model_active_time_info_t *other);

/** Copy the value of another ActiveTimeInfo into this object
 * \public \memberof data_collection_model_active_time_info_t
 * Copies the value of @a other {{classname} object into @a active_time_info.
 * @param active_time_info The ActiveTimeInfo object to copy @a other into.
 * @param other The ActiveTimeInfo to copy the value from.
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_copy(data_collection_model_active_time_info_t *active_time_info, const data_collection_model_active_time_info_t *other);

/** Move the value of another ActiveTimeInfo into this object
 * \public \memberof data_collection_model_active_time_info_t
 * Discards the current value of @a active_time_info and moves the value of @a other
 * into @a active_time_info. This will leave @a other as an empty reference.
 *
 * @param active_time_info The ActiveTimeInfo object to move @a other into.
 * @param other The ActiveTimeInfo to move the value from.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_move(data_collection_model_active_time_info_t *active_time_info, data_collection_model_active_time_info_t *other);

/** Delete a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 * Destroys the reference to the ActiveTimeInfo object and frees the value of ActiveTimeInfo if this is the last reference.
 *
 * @param active_time_info The ActiveTimeInfo to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_active_time_info_free(data_collection_model_active_time_info_t *active_time_info);

/** Get a cJSON tree representation of a ActiveTimeInfo
 * \public \memberof data_collection_model_active_time_info_t
 *
 * Create a cJSON tree representation of the ActiveTimeInfo object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param active_time_info The ActiveTimeInfo to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_active_time_info_toJSON(const data_collection_model_active_time_info_t *active_time_info, bool as_request);

/** Parse a cJSON tree into a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * Attempts to interpret a cJSON tree as a ActiveTimeInfo API request or response (dependent on @a as_request value). If successful
 * will return a new referenced ActiveTimeInfo object containing the value represented by the cJSON tree. On failure will return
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
 * @return a new ActiveTimeInfo object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two ActiveTimeInfo objects to see if they are equivalent
 * \public \memberof data_collection_model_active_time_info_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param active_time_info The first ActiveTimeInfo object to compare.
 * @param other_active_time_info The second ActiveTimeInfo object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_is_equal_to(const data_collection_model_active_time_info_t *active_time_info, const data_collection_model_active_time_info_t *other_active_time_info);


/** Check if the ueNum field of a ActiveTimeInfo object is set
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return `true` if the optional ueNum field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_ue_num(const data_collection_model_active_time_info_t *active_time_info);


/** Get the value of the ueNum field of a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return the value current set for the ueNum field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_active_time_info_get_ue_num(const data_collection_model_active_time_info_t *active_time_info);

/** Set the value of the ueNum field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_ue_num The value to copy into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_ue_num(data_collection_model_active_time_info_t *active_time_info, const int32_t p_ue_num);

/** Move a value to the ueNum field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_ue_num The value to move into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_ue_num_move(data_collection_model_active_time_info_t *active_time_info, int32_t p_ue_num);

/** Check if the gpsis field of a ActiveTimeInfo object is set
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return `true` if the optional gpsis field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_gpsis(const data_collection_model_active_time_info_t *active_time_info);


/** Get the value of the gpsis field of a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return the value current set for the gpsis field.
 */
DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_gpsis(const data_collection_model_active_time_info_t *active_time_info);

/** Set the value of the gpsis field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_gpsis The value to copy into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_gpsis(data_collection_model_active_time_info_t *active_time_info, const ogs_list_t* p_gpsis);

/** Move a value to the gpsis field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_gpsis The value to move into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_gpsis_move(data_collection_model_active_time_info_t *active_time_info, ogs_list_t* p_gpsis);

/** Add a new item to the gpsis array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to add the array item to.
 * @param gpsis The value to add.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_gpsis(data_collection_model_active_time_info_t *active_time_info, char* gpsis);

/** Remove an item from the gpsis array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to remove the array value from.
 * @param gpsis The value to remove.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_gpsis(data_collection_model_active_time_info_t *active_time_info, const char* gpsis);

/** Get an item from the gpsis array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 * @param idx The index of the value to retrieve.
 *
 * @return The value found at the @a idx entry.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_active_time_info_get_entry_gpsis(const data_collection_model_active_time_info_t *active_time_info, size_t idx);

/** Remove all entries from the gpsis array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to empty gpsis for.
 *
 * @return @a active_time_info
 */ 
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_gpsis(data_collection_model_active_time_info_t *active_time_info);

/** Check if the supis field of a ActiveTimeInfo object is set
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return `true` if the optional supis field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_supis(const data_collection_model_active_time_info_t *active_time_info);


/** Get the value of the supis field of a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return the value current set for the supis field.
 */
DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_supis(const data_collection_model_active_time_info_t *active_time_info);

/** Set the value of the supis field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_supis The value to copy into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_supis(data_collection_model_active_time_info_t *active_time_info, const ogs_list_t* p_supis);

/** Move a value to the supis field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_supis The value to move into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_supis_move(data_collection_model_active_time_info_t *active_time_info, ogs_list_t* p_supis);

/** Add a new item to the supis array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to add the array item to.
 * @param supis The value to add.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_supis(data_collection_model_active_time_info_t *active_time_info, char* supis);

/** Remove an item from the supis array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to remove the array value from.
 * @param supis The value to remove.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_supis(data_collection_model_active_time_info_t *active_time_info, const char* supis);

/** Get an item from the supis array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 * @param idx The index of the value to retrieve.
 *
 * @return The value found at the @a idx entry.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_active_time_info_get_entry_supis(const data_collection_model_active_time_info_t *active_time_info, size_t idx);

/** Remove all entries from the supis array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to empty supis for.
 *
 * @return @a active_time_info
 */ 
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_supis(data_collection_model_active_time_info_t *active_time_info);

/** Check if the exterGroupIds field of a ActiveTimeInfo object is set
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return `true` if the optional exterGroupIds field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_exter_group_ids(const data_collection_model_active_time_info_t *active_time_info);


/** Get the value of the exterGroupIds field of a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return the value current set for the exterGroupIds field.
 */
DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_exter_group_ids(const data_collection_model_active_time_info_t *active_time_info);

/** Set the value of the exterGroupIds field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_exter_group_ids The value to copy into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_exter_group_ids(data_collection_model_active_time_info_t *active_time_info, const ogs_list_t* p_exter_group_ids);

/** Move a value to the exterGroupIds field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_exter_group_ids The value to move into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_exter_group_ids_move(data_collection_model_active_time_info_t *active_time_info, ogs_list_t* p_exter_group_ids);

/** Add a new item to the exterGroupIds array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to add the array item to.
 * @param exter_group_ids The value to add.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_exter_group_ids(data_collection_model_active_time_info_t *active_time_info, char* exter_group_ids);

/** Remove an item from the exterGroupIds array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to remove the array value from.
 * @param exter_group_ids The value to remove.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_exter_group_ids(data_collection_model_active_time_info_t *active_time_info, const char* exter_group_ids);

/** Get an item from the exterGroupIds array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 * @param idx The index of the value to retrieve.
 *
 * @return The value found at the @a idx entry.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_active_time_info_get_entry_exter_group_ids(const data_collection_model_active_time_info_t *active_time_info, size_t idx);

/** Remove all entries from the exterGroupIds array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to empty exterGroupIds for.
 *
 * @return @a active_time_info
 */ 
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_exter_group_ids(data_collection_model_active_time_info_t *active_time_info);

/** Check if the interGroupIds field of a ActiveTimeInfo object is set
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return `true` if the optional interGroupIds field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_inter_group_ids(const data_collection_model_active_time_info_t *active_time_info);


/** Get the value of the interGroupIds field of a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return the value current set for the interGroupIds field.
 */
DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_inter_group_ids(const data_collection_model_active_time_info_t *active_time_info);

/** Set the value of the interGroupIds field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_inter_group_ids The value to copy into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_inter_group_ids(data_collection_model_active_time_info_t *active_time_info, const ogs_list_t* p_inter_group_ids);

/** Move a value to the interGroupIds field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_inter_group_ids The value to move into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_inter_group_ids_move(data_collection_model_active_time_info_t *active_time_info, ogs_list_t* p_inter_group_ids);

/** Add a new item to the interGroupIds array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to add the array item to.
 * @param inter_group_ids The value to add.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_inter_group_ids(data_collection_model_active_time_info_t *active_time_info, char* inter_group_ids);

/** Remove an item from the interGroupIds array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to remove the array value from.
 * @param inter_group_ids The value to remove.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_inter_group_ids(data_collection_model_active_time_info_t *active_time_info, const char* inter_group_ids);

/** Get an item from the interGroupIds array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 * @param idx The index of the value to retrieve.
 *
 * @return The value found at the @a idx entry.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_active_time_info_get_entry_inter_group_ids(const data_collection_model_active_time_info_t *active_time_info, size_t idx);

/** Remove all entries from the interGroupIds array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to empty interGroupIds for.
 *
 * @return @a active_time_info
 */ 
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_inter_group_ids(data_collection_model_active_time_info_t *active_time_info);

/** Check if the activeTime field of a ActiveTimeInfo object is set
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return `true` if the optional activeTime field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_active_time(const data_collection_model_active_time_info_t *active_time_info);


/** Get the value of the activeTime field of a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return the value current set for the activeTime field.
 */
DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_active_time(const data_collection_model_active_time_info_t *active_time_info);

/** Set the value of the activeTime field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_active_time The value to copy into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_active_time(data_collection_model_active_time_info_t *active_time_info, const ogs_list_t* p_active_time);

/** Move a value to the activeTime field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_active_time The value to move into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_active_time_move(data_collection_model_active_time_info_t *active_time_info, ogs_list_t* p_active_time);

/** Add a new item to the activeTime array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to add the array item to.
 * @param active_time The value to add.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_active_time(data_collection_model_active_time_info_t *active_time_info, data_collection_model_time_window_t* active_time);

/** Remove an item from the activeTime array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to remove the array value from.
 * @param active_time The value to remove.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_active_time(data_collection_model_active_time_info_t *active_time_info, const data_collection_model_time_window_t* active_time);

/** Get an item from the activeTime array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 * @param idx The index of the value to retrieve.
 *
 * @return The value found at the @a idx entry.
 */
DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_time_window_t* data_collection_model_active_time_info_get_entry_active_time(const data_collection_model_active_time_info_t *active_time_info, size_t idx);

/** Remove all entries from the activeTime array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to empty activeTime for.
 *
 * @return @a active_time_info
 */ 
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_active_time(data_collection_model_active_time_info_t *active_time_info);

/** Check if the inactiveTime field of a ActiveTimeInfo object is set
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return `true` if the optional inactiveTime field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_inactive_time(const data_collection_model_active_time_info_t *active_time_info);


/** Get the value of the inactiveTime field of a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 *
 * @return the value current set for the inactiveTime field.
 */
DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_inactive_time(const data_collection_model_active_time_info_t *active_time_info);

/** Set the value of the inactiveTime field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_inactive_time The value to copy into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_inactive_time(data_collection_model_active_time_info_t *active_time_info, const ogs_list_t* p_inactive_time);

/** Move a value to the inactiveTime field in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to set the field in.
 * @param p_inactive_time The value to move into the ActiveTimeInfo object.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_inactive_time_move(data_collection_model_active_time_info_t *active_time_info, ogs_list_t* p_inactive_time);

/** Add a new item to the inactiveTime array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to add the array item to.
 * @param inactive_time The value to add.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_inactive_time(data_collection_model_active_time_info_t *active_time_info, data_collection_model_time_window_t* inactive_time);

/** Remove an item from the inactiveTime array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to remove the array value from.
 * @param inactive_time The value to remove.
 *
 * @return @a active_time_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_inactive_time(data_collection_model_active_time_info_t *active_time_info, const data_collection_model_time_window_t* inactive_time);

/** Get an item from the inactiveTime array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to examine.
 * @param idx The index of the value to retrieve.
 *
 * @return The value found at the @a idx entry.
 */
DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_time_window_t* data_collection_model_active_time_info_get_entry_inactive_time(const data_collection_model_active_time_info_t *active_time_info, size_t idx);

/** Remove all entries from the inactiveTime array in a ActiveTimeInfo object
 * \public \memberof data_collection_model_active_time_info_t
 *
 * @param active_time_info The ActiveTimeInfo object to empty inactiveTime for.
 *
 * @return @a active_time_info
 */ 
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_inactive_time(data_collection_model_active_time_info_t *active_time_info);

/** lnode helper for generating ogs_list_t nodes's of type ActiveTimeInfo
 * \public \memberof data_collection_model_active_time_info_t
 *
 * Creates a new data_collection_lnode_t object containing the @a active_time_info object.
 * The @a active_time_info will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param active_time_info The ActiveTimeInfo object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a active_time_info
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_active_time_info_make_lnode(data_collection_model_active_time_info_t *active_time_info);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_ACTIVE_TIME_INFO_H_ */

