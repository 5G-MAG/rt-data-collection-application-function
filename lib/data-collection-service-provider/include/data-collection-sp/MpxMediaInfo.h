#ifndef _DATA_COLLECTION_MPX_MEDIA_INFO_H_
#define _DATA_COLLECTION_MPX_MEDIA_INFO_H_

/**********************************************************************************************************************************
 * MpxMediaInfo - Public C interface to the MpxMediaInfo object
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

/** A 3GPP MpxMediaInfo object reference
 */
typedef struct data_collection_model_mpx_media_info_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_mpx_media_info_t;



/** Create a new MpxMediaInfo.
 * \public \memberof data_collection_model_mpx_media_info_t
 * @return a new MpxMediaInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_create();

/** Create a new MpxMediaInfo reference.
 * \public \memberof data_collection_model_mpx_media_info_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The MpxMediaInfo to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_create_ref(const data_collection_model_mpx_media_info_t *other);

/** Create a new copy of a MpxMediaInfo object.
 * \public \memberof data_collection_model_mpx_media_info_t
 * Creates a new copy of the given @a other object
 * @param other The MpxMediaInfo to copy.
 * @return a new MpxMediaInfo object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_create_copy(const data_collection_model_mpx_media_info_t *other);

/** Create a new reference of a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 * Creates a reference to the same underlying @a other object.
 * @param other The MpxMediaInfo to create a new reference to.
 * @return a new MpxMediaInfo object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_create_move(data_collection_model_mpx_media_info_t *other);

/** Copy the value of another MpxMediaInfo into this object
 * \public \memberof data_collection_model_mpx_media_info_t
 * Copies the value of @a other {{classname} object into @a mpx_media_info.
 * @param mpx_media_info The MpxMediaInfo object to copy @a other into.
 * @param other The MpxMediaInfo to copy the value from.
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_copy(data_collection_model_mpx_media_info_t *mpx_media_info, const data_collection_model_mpx_media_info_t *other);

/** Move the value of another MpxMediaInfo into this object
 * \public \memberof data_collection_model_mpx_media_info_t
 * Discards the current value of @a mpx_media_info and moves the value of @a other
 * into @a mpx_media_info. This will leave @a other as an empty reference.
 *
 * @param mpx_media_info The MpxMediaInfo object to move @a other into.
 * @param other The MpxMediaInfo to move the value from.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_move(data_collection_model_mpx_media_info_t *mpx_media_info, data_collection_model_mpx_media_info_t *other);

/** Delete a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 * Destroys the reference to the MpxMediaInfo object and frees the value of MpxMediaInfo if this is the last reference.
 *
 * @param mpx_media_info The MpxMediaInfo to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_mpx_media_info_free(data_collection_model_mpx_media_info_t *mpx_media_info);

/** Get a cJSON tree representation of a MpxMediaInfo
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * Create a cJSON tree representation of the MpxMediaInfo object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param mpx_media_info The MpxMediaInfo to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_mpx_media_info_toJSON(const data_collection_model_mpx_media_info_t *mpx_media_info, bool as_request);

/** Parse a cJSON tree into a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * Attempts to interpret a cJSON tree as a MpxMediaInfo API request or response (dependent on @a as_request value). If successful
 * will return a new referenced MpxMediaInfo object containing the value represented by the cJSON tree. On failure will return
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
 * @return a new MpxMediaInfo object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two MpxMediaInfo objects to see if they are equivalent
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param mpx_media_info The first MpxMediaInfo object to compare.
 * @param other_mpx_media_info The second MpxMediaInfo object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_is_equal_to(const data_collection_model_mpx_media_info_t *mpx_media_info, const data_collection_model_mpx_media_info_t *other_mpx_media_info);


/** Check if the ssrcId field of a MpxMediaInfo object is set
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to examine.
 *
 * @return `true` if the optional ssrcId field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_has_ssrc_id(const data_collection_model_mpx_media_info_t *mpx_media_info);


/** Get the value of the ssrcId field of a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to examine.
 *
 * @return the value current set for the ssrcId field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_mpx_media_info_get_ssrc_id(const data_collection_model_mpx_media_info_t *mpx_media_info);

/** Set the value of the ssrcId field in a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to set the field in.
 * @param p_ssrc_id The value to copy into the MpxMediaInfo object.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_ssrc_id(data_collection_model_mpx_media_info_t *mpx_media_info, const int32_t p_ssrc_id);

/** Move a value to the ssrcId field in a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to set the field in.
 * @param p_ssrc_id The value to move into the MpxMediaInfo object.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_ssrc_id_move(data_collection_model_mpx_media_info_t *mpx_media_info, int32_t p_ssrc_id);

/** Check if the payloadType field of a MpxMediaInfo object is set
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to examine.
 *
 * @return `true` if the optional payloadType field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_has_payload_type(const data_collection_model_mpx_media_info_t *mpx_media_info);


/** Get the value of the payloadType field of a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to examine.
 *
 * @return the value current set for the payloadType field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_mpx_media_info_get_payload_type(const data_collection_model_mpx_media_info_t *mpx_media_info);

/** Set the value of the payloadType field in a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to set the field in.
 * @param p_payload_type The value to copy into the MpxMediaInfo object.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_payload_type(data_collection_model_mpx_media_info_t *mpx_media_info, const int32_t p_payload_type);

/** Move a value to the payloadType field in a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to set the field in.
 * @param p_payload_type The value to move into the MpxMediaInfo object.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_payload_type_move(data_collection_model_mpx_media_info_t *mpx_media_info, int32_t p_payload_type);

/** Check if the identificationTag field of a MpxMediaInfo object is set
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to examine.
 *
 * @return `true` if the optional identificationTag field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_has_identification_tag(const data_collection_model_mpx_media_info_t *mpx_media_info);


/** Get the value of the identificationTag field of a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to examine.
 *
 * @return the value current set for the identificationTag field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_mpx_media_info_get_identification_tag(const data_collection_model_mpx_media_info_t *mpx_media_info);

/** Set the value of the identificationTag field in a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to set the field in.
 * @param p_identification_tag The value to copy into the MpxMediaInfo object.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_identification_tag(data_collection_model_mpx_media_info_t *mpx_media_info, const char* p_identification_tag);

/** Move a value to the identificationTag field in a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to set the field in.
 * @param p_identification_tag The value to move into the MpxMediaInfo object.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_identification_tag_move(data_collection_model_mpx_media_info_t *mpx_media_info, char* p_identification_tag);

/** Check if the rtpSdesHdrExtId field of a MpxMediaInfo object is set
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to examine.
 *
 * @return `true` if the optional rtpSdesHdrExtId field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_has_rtp_sdes_hdr_ext_id(const data_collection_model_mpx_media_info_t *mpx_media_info);


/** Get the value of the rtpSdesHdrExtId field of a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to examine.
 *
 * @return the value current set for the rtpSdesHdrExtId field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_mpx_media_info_get_rtp_sdes_hdr_ext_id(const data_collection_model_mpx_media_info_t *mpx_media_info);

/** Set the value of the rtpSdesHdrExtId field in a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to set the field in.
 * @param p_rtp_sdes_hdr_ext_id The value to copy into the MpxMediaInfo object.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_rtp_sdes_hdr_ext_id(data_collection_model_mpx_media_info_t *mpx_media_info, const int32_t p_rtp_sdes_hdr_ext_id);

/** Move a value to the rtpSdesHdrExtId field in a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to set the field in.
 * @param p_rtp_sdes_hdr_ext_id The value to move into the MpxMediaInfo object.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_rtp_sdes_hdr_ext_id_move(data_collection_model_mpx_media_info_t *mpx_media_info, int32_t p_rtp_sdes_hdr_ext_id);

/** Check if the rtcpPacketType field of a MpxMediaInfo object is set
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to examine.
 *
 * @return `true` if the optional rtcpPacketType field is set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_has_rtcp_packet_type(const data_collection_model_mpx_media_info_t *mpx_media_info);


/** Get the value of the rtcpPacketType field of a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to examine.
 *
 * @return the value current set for the rtcpPacketType field.
 */
DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_mpx_media_info_get_rtcp_packet_type(const data_collection_model_mpx_media_info_t *mpx_media_info);

/** Set the value of the rtcpPacketType field in a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to set the field in.
 * @param p_rtcp_packet_type The value to copy into the MpxMediaInfo object.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_rtcp_packet_type(data_collection_model_mpx_media_info_t *mpx_media_info, const int32_t p_rtcp_packet_type);

/** Move a value to the rtcpPacketType field in a MpxMediaInfo object
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * @param mpx_media_info The MpxMediaInfo object to set the field in.
 * @param p_rtcp_packet_type The value to move into the MpxMediaInfo object.
 *
 * @return @a mpx_media_info.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_rtcp_packet_type_move(data_collection_model_mpx_media_info_t *mpx_media_info, int32_t p_rtcp_packet_type);

/** lnode helper for generating ogs_list_t nodes's of type MpxMediaInfo
 * \public \memberof data_collection_model_mpx_media_info_t
 *
 * Creates a new data_collection_lnode_t object containing the @a mpx_media_info object.
 * The @a mpx_media_info will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param mpx_media_info The MpxMediaInfo object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a mpx_media_info
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_mpx_media_info_make_lnode(data_collection_model_mpx_media_info_t *mpx_media_info);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_MPX_MEDIA_INFO_H_ */

