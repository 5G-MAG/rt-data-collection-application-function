#ifndef _DATA_COLLECTION_NF_SIGNALLING_INFO_PER_TIME_WINDOW_H_
#define _DATA_COLLECTION_NF_SIGNALLING_INFO_PER_TIME_WINDOW_H_

/**********************************************************************************************************************************
 * NfSignallingInfoPerTimeWindow - Public C interface to the NfSignallingInfoPerTimeWindow object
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

#include "NfSignallingInfoPerService.h"
#include "TimeWindow.h"

/** \addtogroup dcsp_model
 * @{
 */

#ifdef __cplusplus
extern "C" {
#endif

/** A 3GPP NfSignallingInfoPerTimeWindow object reference
 */
typedef struct data_collection_model_nf_signalling_info_per_time_window_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_nf_signalling_info_per_time_window_t;



/** Create a new NfSignallingInfoPerTimeWindow.
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 * @return a new NfSignallingInfoPerTimeWindow object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_create();

/** Create a new NfSignallingInfoPerTimeWindow reference.
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The NfSignallingInfoPerTimeWindow to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_create_ref(const data_collection_model_nf_signalling_info_per_time_window_t *other);

/** Create a new copy of a NfSignallingInfoPerTimeWindow object.
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 * Creates a new copy of the given @a other object
 * @param other The NfSignallingInfoPerTimeWindow to copy.
 * @return a new NfSignallingInfoPerTimeWindow object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_create_copy(const data_collection_model_nf_signalling_info_per_time_window_t *other);

/** Create a new reference of a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 * Creates a reference to the same underlying @a other object.
 * @param other The NfSignallingInfoPerTimeWindow to create a new reference to.
 * @return a new NfSignallingInfoPerTimeWindow object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_create_move(data_collection_model_nf_signalling_info_per_time_window_t *other);

/** Copy the value of another NfSignallingInfoPerTimeWindow into this object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 * Copies the value of @a other {{classname} object into @a nf_signalling_info_per_time_window.
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to copy @a other into.
 * @param other The NfSignallingInfoPerTimeWindow to copy the value from.
 * @return @a nf_signalling_info_per_time_window.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_copy(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, const data_collection_model_nf_signalling_info_per_time_window_t *other);

/** Move the value of another NfSignallingInfoPerTimeWindow into this object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 * Discards the current value of @a nf_signalling_info_per_time_window and moves the value of @a other
 * into @a nf_signalling_info_per_time_window. This will leave @a other as an empty reference.
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to move @a other into.
 * @param other The NfSignallingInfoPerTimeWindow to move the value from.
 *
 * @return @a nf_signalling_info_per_time_window.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_move(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, data_collection_model_nf_signalling_info_per_time_window_t *other);

/** Delete a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 * Destroys the reference to the NfSignallingInfoPerTimeWindow object and frees the value of NfSignallingInfoPerTimeWindow if this is the last reference.
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_nf_signalling_info_per_time_window_free(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window);

/** Get a cJSON tree representation of a NfSignallingInfoPerTimeWindow
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * Create a cJSON tree representation of the NfSignallingInfoPerTimeWindow object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_nf_signalling_info_per_time_window_toJSON(const data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, bool as_request);

/** Parse a cJSON tree into a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * Attempts to interpret a cJSON tree as a NfSignallingInfoPerTimeWindow API request or response (dependent on @a as_request value). If successful
 * will return a new referenced NfSignallingInfoPerTimeWindow object containing the value represented by the cJSON tree. On failure will return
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
 * @return a new NfSignallingInfoPerTimeWindow object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two NfSignallingInfoPerTimeWindow objects to see if they are equivalent
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param nf_signalling_info_per_time_window The first NfSignallingInfoPerTimeWindow object to compare.
 * @param other_nf_signalling_info_per_time_window The second NfSignallingInfoPerTimeWindow object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_time_window_is_equal_to(const data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, const data_collection_model_nf_signalling_info_per_time_window_t *other_nf_signalling_info_per_time_window);



/** Get the value of the tw field of a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to examine.
 *
 * @return the value current set for the tw field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_time_window_t* data_collection_model_nf_signalling_info_per_time_window_get_tw(const data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window);

/** Set the value of the tw field in a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to set the field in.
 * @param p_tw The value to copy into the NfSignallingInfoPerTimeWindow object.
 *
 * @return @a nf_signalling_info_per_time_window.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_set_tw(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, const data_collection_model_time_window_t* p_tw);

/** Move a value to the tw field in a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to set the field in.
 * @param p_tw The value to move into the NfSignallingInfoPerTimeWindow object.
 *
 * @return @a nf_signalling_info_per_time_window.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_set_tw_move(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, data_collection_model_time_window_t* p_tw);


/** Get the value of the nfSigInfoPerService field of a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to examine.
 *
 * @return the value current set for the nfSigInfoPerService field.
 */
DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_nf_signalling_info_per_time_window_get_nf_sig_info_per_service(const data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window);

/** Set the value of the nfSigInfoPerService field in a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to set the field in.
 * @param p_nf_sig_info_per_service The value to copy into the NfSignallingInfoPerTimeWindow object.
 *
 * @return @a nf_signalling_info_per_time_window.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_set_nf_sig_info_per_service(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, const ogs_list_t* p_nf_sig_info_per_service);

/** Move a value to the nfSigInfoPerService field in a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to set the field in.
 * @param p_nf_sig_info_per_service The value to move into the NfSignallingInfoPerTimeWindow object.
 *
 * @return @a nf_signalling_info_per_time_window.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_set_nf_sig_info_per_service_move(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, ogs_list_t* p_nf_sig_info_per_service);

/** Add a new item to the nfSigInfoPerService array in a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to add the array item to.
 * @param nf_sig_info_per_service The value to add.
 *
 * @return @a nf_signalling_info_per_time_window.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_add_nf_sig_info_per_service(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, data_collection_model_nf_signalling_info_per_service_t* nf_sig_info_per_service);

/** Remove an item from the nfSigInfoPerService array in a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to remove the array value from.
 * @param nf_sig_info_per_service The value to remove.
 *
 * @return @a nf_signalling_info_per_time_window.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_remove_nf_sig_info_per_service(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, const data_collection_model_nf_signalling_info_per_service_t* nf_sig_info_per_service);

/** Get an item from the nfSigInfoPerService array in a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to examine.
 * @param idx The index of the value to retrieve.
 *
 * @return The value found at the @a idx entry.
 */
DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_nf_signalling_info_per_service_t* data_collection_model_nf_signalling_info_per_time_window_get_entry_nf_sig_info_per_service(const data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, size_t idx);

/** Remove all entries from the nfSigInfoPerService array in a NfSignallingInfoPerTimeWindow object
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to empty nfSigInfoPerService for.
 *
 * @return @a nf_signalling_info_per_time_window
 */ 
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_clear_nf_sig_info_per_service(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window);

/** lnode helper for generating ogs_list_t nodes's of type NfSignallingInfoPerTimeWindow
 * \public \memberof data_collection_model_nf_signalling_info_per_time_window_t
 *
 * Creates a new data_collection_lnode_t object containing the @a nf_signalling_info_per_time_window object.
 * The @a nf_signalling_info_per_time_window will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param nf_signalling_info_per_time_window The NfSignallingInfoPerTimeWindow object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a nf_signalling_info_per_time_window
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_nf_signalling_info_per_time_window_make_lnode(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_NF_SIGNALLING_INFO_PER_TIME_WINDOW_H_ */

