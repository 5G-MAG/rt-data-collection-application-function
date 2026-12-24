#ifndef _DATA_COLLECTION_UE_ALTITUDE_INFO_H_
#define _DATA_COLLECTION_UE_ALTITUDE_INFO_H_

/**********************************************************************************************************************************
 * UeAltitudeInfo - Public C interface to the UeAltitudeInfo object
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

/** A 3GPP UeAltitudeInfo object reference
 */
typedef struct data_collection_model_ue_altitude_info_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_ue_altitude_info_t;



/** Create a new UeAltitudeInfo.
 * \public \memberof data_collection_model_ue_altitude_info_t
 * @return a new UeAltitudeInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_create();

/** Create a new UeAltitudeInfo reference.
 * \public \memberof data_collection_model_ue_altitude_info_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The UeAltitudeInfo to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_create_ref(const data_collection_model_ue_altitude_info_t *other);

/** Create a new copy of a UeAltitudeInfo object.
 * \public \memberof data_collection_model_ue_altitude_info_t
 * Creates a new copy of the given @a other object
 * @param other The UeAltitudeInfo to copy.
 * @return a new UeAltitudeInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_create_copy(const data_collection_model_ue_altitude_info_t *other);

/** Create a new reference of a UeAltitudeInfo object
 * \public \memberof data_collection_model_ue_altitude_info_t
 * Creates a reference to the same underlying @a other object.
 * @param other The UeAltitudeInfo to create a new reference to.
 * @return a new UeAltitudeInfo object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_create_move(data_collection_model_ue_altitude_info_t *other);

/** Copy the value of another UeAltitudeInfo into this object
 * \public \memberof data_collection_model_ue_altitude_info_t
 * Copies the value of @a other {{classname} object into @a ue_altitude_info.
 * @param ue_altitude_info The UeAltitudeInfo object to copy @a other into.
 * @param other The UeAltitudeInfo to copy the value from.
 * @return @a ue_altitude_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_copy(data_collection_model_ue_altitude_info_t *ue_altitude_info, const data_collection_model_ue_altitude_info_t *other);

/** Move the value of another UeAltitudeInfo into this object
 * \public \memberof data_collection_model_ue_altitude_info_t
 * Discards the current value of @a ue_altitude_info and moves the value of @a other
 * into @a ue_altitude_info. This will leave @a other as an empty reference.
 *
 * @param ue_altitude_info The UeAltitudeInfo object to move @a other into.
 * @param other The UeAltitudeInfo to move the value from.
 *
 * @return @a ue_altitude_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_move(data_collection_model_ue_altitude_info_t *ue_altitude_info, data_collection_model_ue_altitude_info_t *other);

/** Delete a UeAltitudeInfo object
 * \public \memberof data_collection_model_ue_altitude_info_t
 * Destroys the reference to the UeAltitudeInfo object and frees the value of UeAltitudeInfo if this is the last reference.
 *
 * @param ue_altitude_info The UeAltitudeInfo to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_ue_altitude_info_free(data_collection_model_ue_altitude_info_t *ue_altitude_info);

/** Get a cJSON tree representation of a UeAltitudeInfo
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * Create a cJSON tree representation of the UeAltitudeInfo object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param ue_altitude_info The UeAltitudeInfo to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_ue_altitude_info_toJSON(const data_collection_model_ue_altitude_info_t *ue_altitude_info, bool as_request);

/** Parse a cJSON tree into a UeAltitudeInfo object
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * Attempts to interpret a cJSON tree as a UeAltitudeInfo API request or response (dependent on @a as_request value). If successful
 * will return a new referenced UeAltitudeInfo object containing the value represented by the cJSON tree. On failure will return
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
 * @return a new UeAltitudeInfo object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two UeAltitudeInfo objects to see if they are equivalent
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param ue_altitude_info The first UeAltitudeInfo object to compare.
 * @param other_ue_altitude_info The second UeAltitudeInfo object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_ue_altitude_info_is_equal_to(const data_collection_model_ue_altitude_info_t *ue_altitude_info, const data_collection_model_ue_altitude_info_t *other_ue_altitude_info);



/** Get the value of the altitude field of a UeAltitudeInfo object
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * @param ue_altitude_info The UeAltitudeInfo object to examine.
 *
 * @return the value current set for the altitude field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const double data_collection_model_ue_altitude_info_get_altitude(const data_collection_model_ue_altitude_info_t *ue_altitude_info);

/** Set the value of the altitude field in a UeAltitudeInfo object
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * @param ue_altitude_info The UeAltitudeInfo object to set the field in.
 * @param p_altitude The value to copy into the UeAltitudeInfo object.
 *
 * @return @a ue_altitude_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_set_altitude(data_collection_model_ue_altitude_info_t *ue_altitude_info, const double p_altitude);

/** Move a value to the altitude field in a UeAltitudeInfo object
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * @param ue_altitude_info The UeAltitudeInfo object to set the field in.
 * @param p_altitude The value to move into the UeAltitudeInfo object.
 *
 * @return @a ue_altitude_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_set_altitude_move(data_collection_model_ue_altitude_info_t *ue_altitude_info, double p_altitude);

/** Check if the timeStamp field of a UeAltitudeInfo object is set
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * @param ue_altitude_info The UeAltitudeInfo object to examine.
 *
 * @return `true` if the optional timeStamp field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_ue_altitude_info_has_time_stamp(const data_collection_model_ue_altitude_info_t *ue_altitude_info);


/** Get the value of the timeStamp field of a UeAltitudeInfo object
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * @param ue_altitude_info The UeAltitudeInfo object to examine.
 *
 * @return the value current set for the timeStamp field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_ue_altitude_info_get_time_stamp(const data_collection_model_ue_altitude_info_t *ue_altitude_info);

/** Set the value of the timeStamp field in a UeAltitudeInfo object
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * @param ue_altitude_info The UeAltitudeInfo object to set the field in.
 * @param p_time_stamp The value to copy into the UeAltitudeInfo object.
 *
 * @return @a ue_altitude_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_set_time_stamp(data_collection_model_ue_altitude_info_t *ue_altitude_info, const char* p_time_stamp);

/** Move a value to the timeStamp field in a UeAltitudeInfo object
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * @param ue_altitude_info The UeAltitudeInfo object to set the field in.
 * @param p_time_stamp The value to move into the UeAltitudeInfo object.
 *
 * @return @a ue_altitude_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_set_time_stamp_move(data_collection_model_ue_altitude_info_t *ue_altitude_info, char* p_time_stamp);

/** lnode helper for generating ogs_list_t nodes's of type UeAltitudeInfo
 * \public \memberof data_collection_model_ue_altitude_info_t
 *
 * Creates a new data_collection_lnode_t object containing the @a ue_altitude_info object.
 * The @a ue_altitude_info will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param ue_altitude_info The UeAltitudeInfo object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a ue_altitude_info
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_ue_altitude_info_make_lnode(data_collection_model_ue_altitude_info_t *ue_altitude_info);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_UE_ALTITUDE_INFO_H_ */

