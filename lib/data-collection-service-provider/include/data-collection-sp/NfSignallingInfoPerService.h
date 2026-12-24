#ifndef _DATA_COLLECTION_NF_SIGNALLING_INFO_PER_SERVICE_H_
#define _DATA_COLLECTION_NF_SIGNALLING_INFO_PER_SERVICE_H_

/**********************************************************************************************************************************
 * NfSignallingInfoPerService - Public C interface to the NfSignallingInfoPerService object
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

#include "ServiceName.h"

/** \addtogroup dcsp_model
 * @{
 */

#ifdef __cplusplus
extern "C" {
#endif

/** A 3GPP NfSignallingInfoPerService object reference
 */
typedef struct data_collection_model_nf_signalling_info_per_service_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_nf_signalling_info_per_service_t;



/** Create a new NfSignallingInfoPerService.
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 * @return a new NfSignallingInfoPerService object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_create();

/** Create a new NfSignallingInfoPerService reference.
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The NfSignallingInfoPerService to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_create_ref(const data_collection_model_nf_signalling_info_per_service_t *other);

/** Create a new copy of a NfSignallingInfoPerService object.
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 * Creates a new copy of the given @a other object
 * @param other The NfSignallingInfoPerService to copy.
 * @return a new NfSignallingInfoPerService object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_create_copy(const data_collection_model_nf_signalling_info_per_service_t *other);

/** Create a new reference of a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 * Creates a reference to the same underlying @a other object.
 * @param other The NfSignallingInfoPerService to create a new reference to.
 * @return a new NfSignallingInfoPerService object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_create_move(data_collection_model_nf_signalling_info_per_service_t *other);

/** Copy the value of another NfSignallingInfoPerService into this object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 * Copies the value of @a other {{classname} object into @a nf_signalling_info_per_service.
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to copy @a other into.
 * @param other The NfSignallingInfoPerService to copy the value from.
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_copy(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const data_collection_model_nf_signalling_info_per_service_t *other);

/** Move the value of another NfSignallingInfoPerService into this object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 * Discards the current value of @a nf_signalling_info_per_service and moves the value of @a other
 * into @a nf_signalling_info_per_service. This will leave @a other as an empty reference.
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to move @a other into.
 * @param other The NfSignallingInfoPerService to move the value from.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_move(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, data_collection_model_nf_signalling_info_per_service_t *other);

/** Delete a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 * Destroys the reference to the NfSignallingInfoPerService object and frees the value of NfSignallingInfoPerService if this is the last reference.
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_nf_signalling_info_per_service_free(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);

/** Get a cJSON tree representation of a NfSignallingInfoPerService
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * Create a cJSON tree representation of the NfSignallingInfoPerService object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_nf_signalling_info_per_service_toJSON(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, bool as_request);

/** Parse a cJSON tree into a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * Attempts to interpret a cJSON tree as a NfSignallingInfoPerService API request or response (dependent on @a as_request value). If successful
 * will return a new referenced NfSignallingInfoPerService object containing the value represented by the cJSON tree. On failure will return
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
 * @return a new NfSignallingInfoPerService object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two NfSignallingInfoPerService objects to see if they are equivalent
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param nf_signalling_info_per_service The first NfSignallingInfoPerService object to compare.
 * @param other_nf_signalling_info_per_service The second NfSignallingInfoPerService object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_is_equal_to(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const data_collection_model_nf_signalling_info_per_service_t *other_nf_signalling_info_per_service);



/** Get the value of the nfServiceInstanceId field of a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return the value current set for the nfServiceInstanceId field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_nf_signalling_info_per_service_get_nf_service_instance_id(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);

/** Set the value of the nfServiceInstanceId field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_nf_service_instance_id The value to copy into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_nf_service_instance_id(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const char* p_nf_service_instance_id);

/** Move a value to the nfServiceInstanceId field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_nf_service_instance_id The value to move into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_nf_service_instance_id_move(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, char* p_nf_service_instance_id);


/** Get the value of the serviceName field of a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return the value current set for the serviceName field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_service_name_t* data_collection_model_nf_signalling_info_per_service_get_service_name(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);

/** Set the value of the serviceName field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_service_name The value to copy into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_service_name(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const data_collection_model_service_name_t* p_service_name);

/** Move a value to the serviceName field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_service_name The value to move into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_service_name_move(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, data_collection_model_service_name_t* p_service_name);

/** Check if the avgProcTime field of a NfSignallingInfoPerService object is set
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return `true` if the optional avgProcTime field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_avg_proc_time(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);


/** Get the value of the avgProcTime field of a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return the value current set for the avgProcTime field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const float data_collection_model_nf_signalling_info_per_service_get_avg_proc_time(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);

/** Set the value of the avgProcTime field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_avg_proc_time The value to copy into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_avg_proc_time(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const float p_avg_proc_time);

/** Move a value to the avgProcTime field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_avg_proc_time The value to move into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_avg_proc_time_move(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, float p_avg_proc_time);

/** Check if the numOfReq field of a NfSignallingInfoPerService object is set
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return `true` if the optional numOfReq field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_num_of_req(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);


/** Get the value of the numOfReq field of a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return the value current set for the numOfReq field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_signalling_info_per_service_get_num_of_req(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);

/** Set the value of the numOfReq field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_num_of_req The value to copy into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const int32_t p_num_of_req);

/** Move a value to the numOfReq field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_num_of_req The value to move into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req_move(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, int32_t p_num_of_req);

/** Check if the numOfReqUnresp field of a NfSignallingInfoPerService object is set
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return `true` if the optional numOfReqUnresp field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_num_of_req_unresp(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);


/** Get the value of the numOfReqUnresp field of a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return the value current set for the numOfReqUnresp field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_signalling_info_per_service_get_num_of_req_unresp(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);

/** Set the value of the numOfReqUnresp field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_num_of_req_unresp The value to copy into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req_unresp(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const int32_t p_num_of_req_unresp);

/** Move a value to the numOfReqUnresp field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_num_of_req_unresp The value to move into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req_unresp_move(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, int32_t p_num_of_req_unresp);

/** Check if the numOfReqReject field of a NfSignallingInfoPerService object is set
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return `true` if the optional numOfReqReject field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_num_of_req_reject(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);


/** Get the value of the numOfReqReject field of a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return the value current set for the numOfReqReject field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_signalling_info_per_service_get_num_of_req_reject(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);

/** Set the value of the numOfReqReject field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_num_of_req_reject The value to copy into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req_reject(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const int32_t p_num_of_req_reject);

/** Move a value to the numOfReqReject field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_num_of_req_reject The value to move into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req_reject_move(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, int32_t p_num_of_req_reject);

/** Check if the numOfRedMessages field of a NfSignallingInfoPerService object is set
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return `true` if the optional numOfRedMessages field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_num_of_red_messages(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);


/** Get the value of the numOfRedMessages field of a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return the value current set for the numOfRedMessages field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_signalling_info_per_service_get_num_of_red_messages(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);

/** Set the value of the numOfRedMessages field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_num_of_red_messages The value to copy into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_red_messages(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const int32_t p_num_of_red_messages);

/** Move a value to the numOfRedMessages field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_num_of_red_messages The value to move into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_red_messages_move(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, int32_t p_num_of_red_messages);

/** Check if the numOfPosteriorReq field of a NfSignallingInfoPerService object is set
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return `true` if the optional numOfPosteriorReq field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_num_of_posterior_req(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);


/** Get the value of the numOfPosteriorReq field of a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to examine.
 *
 * @return the value current set for the numOfPosteriorReq field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_signalling_info_per_service_get_num_of_posterior_req(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);

/** Set the value of the numOfPosteriorReq field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_num_of_posterior_req The value to copy into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_posterior_req(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const int32_t p_num_of_posterior_req);

/** Move a value to the numOfPosteriorReq field in a NfSignallingInfoPerService object
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to set the field in.
 * @param p_num_of_posterior_req The value to move into the NfSignallingInfoPerService object.
 *
 * @return @a nf_signalling_info_per_service.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_posterior_req_move(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, int32_t p_num_of_posterior_req);

/** lnode helper for generating ogs_list_t nodes's of type NfSignallingInfoPerService
 * \public \memberof data_collection_model_nf_signalling_info_per_service_t
 *
 * Creates a new data_collection_lnode_t object containing the @a nf_signalling_info_per_service object.
 * The @a nf_signalling_info_per_service will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param nf_signalling_info_per_service The NfSignallingInfoPerService object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a nf_signalling_info_per_service
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_nf_signalling_info_per_service_make_lnode(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_NF_SIGNALLING_INFO_PER_SERVICE_H_ */

