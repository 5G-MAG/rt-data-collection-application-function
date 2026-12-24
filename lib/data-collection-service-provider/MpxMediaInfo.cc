/**********************************************************************************************************************************
 * MpxMediaInfo - C interface to the MpxMediaInfo object
 **********************************************************************************************************************************
 * License: 5G-MAG Public License (v1.0)
 * Authors: David Waring <david.waring2@bbc.co.uk>
 * Copyright: (C) 2024 British Broadcasting Corporation
 *
 * For full license terms please see the LICENSE file distributed with this
 * program. If this file is missing then the license can be retrieved from
 * https://drive.google.com/file/d/1cinCiA778IErENZ3JN52VFW-1ffHpx7Z/view
 **********************************************************************************************************************************/

#include <memory>
#include <type_traits>

#include "ogs-memory-helper.h"
#include "utilities.h"
#include "openapi/model/ModelException.hh"
#include "data-collection-sp/data-collection.h"

/*#include "MpxMediaInfo.h" already included by data-collection-sp/data-collection.h */
#include "MpxMediaInfo-internal.h"
#include "openapi/model/MpxMediaInfo.h"

using namespace reftools::data_collection_sp;

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_create(




)
{
    return reinterpret_cast<data_collection_model_mpx_media_info_t*>(new std::shared_ptr<MpxMediaInfo>(new MpxMediaInfo(




)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_create_ref(const data_collection_model_mpx_media_info_t *other)
{
    return reinterpret_cast<data_collection_model_mpx_media_info_t*>(new std::shared_ptr<MpxMediaInfo>(*reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(other)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_create_copy(const data_collection_model_mpx_media_info_t *other)
{
    if (!other) return NULL;
    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(other);
    if (!obj) return NULL;
    return reinterpret_cast<data_collection_model_mpx_media_info_t*>(new std::shared_ptr<MpxMediaInfo >(new MpxMediaInfo(*obj)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_create_move(data_collection_model_mpx_media_info_t *other)
{
    if (!other) return NULL;

    std::shared_ptr<MpxMediaInfo > *obj = reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(other);
    if (!*obj) {
        delete obj;
        return NULL;
    }

    return other;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_copy(data_collection_model_mpx_media_info_t *mpx_media_info, const data_collection_model_mpx_media_info_t *other)
{
    if (mpx_media_info) {
        std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(mpx_media_info);
        if (obj) {
            if (other) {
                const std::shared_ptr<MpxMediaInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(other);
                if (other_obj) {
                    *obj = *other_obj;
                } else {
                    obj.reset();
                }
            } else {
                obj.reset();
            }
        } else {
            if (other) {
                const std::shared_ptr<MpxMediaInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(other);
                if (other_obj) {
                    obj.reset(new MpxMediaInfo(*other_obj));
                } /* else already null shared pointer */
            } /* else already null shared pointer */
        }
    } else {
        mpx_media_info = data_collection_model_mpx_media_info_create_copy(other);
    }
    return mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_move(data_collection_model_mpx_media_info_t *mpx_media_info, data_collection_model_mpx_media_info_t *other)
{
    std::shared_ptr<MpxMediaInfo > *other_ptr = reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(other);

    if (mpx_media_info) {
        std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(mpx_media_info);
        if (other_ptr) {
            obj = std::move(*other_ptr);
            delete other_ptr;
        } else {
            obj.reset();
        }
    } else {
        if (other_ptr) {
            if (*other_ptr) {
                mpx_media_info = other;
            } else {
                delete other_ptr;
            }
        }
    }
    return mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_mpx_media_info_free(data_collection_model_mpx_media_info_t *mpx_media_info)
{
    if (!mpx_media_info) return;
    delete reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(mpx_media_info);
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_mpx_media_info_toJSON(const data_collection_model_mpx_media_info_t *mpx_media_info, bool as_request)
{
    if (!mpx_media_info) return NULL;
    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(mpx_media_info);
    if (obj) {
        try {
            fiveg_mag_reftools::CJson json(obj->toJSON(as_request));
            return json.exportCJSON();
        } catch (const fiveg_mag_reftools::ModelException &err) {
            ogs_error("Failed to convert data_collection_model_mpx_media_info_t to cJSON [%s.%s]: %s", err.classname.c_str(), err.parameter.c_str(), err.what());
        }
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter)
{
    fiveg_mag_reftools::CJson objjson(json, false);
    try {
        return reinterpret_cast<data_collection_model_mpx_media_info_t*>(new std::shared_ptr<MpxMediaInfo >(new MpxMediaInfo(objjson, as_request)));
    } catch (const fiveg_mag_reftools::ModelException &ex) {
        if (error_reason) *error_reason = data_collection_strdup(ex.what());
        if (error_class) *error_class = data_collection_strdup(ex.classname.c_str());
        if (error_parameter) *error_parameter = data_collection_strdup(ex.parameter.c_str());
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_is_equal_to(const data_collection_model_mpx_media_info_t *first, const data_collection_model_mpx_media_info_t *second)
{
    /* check pointers first */
    if (first == second) return true;
    const std::shared_ptr<MpxMediaInfo > &obj2 = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(second);
    if (!first) {
        if (!obj2) return true;
        return false;
    }
    const std::shared_ptr<MpxMediaInfo > &obj1 = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(first);
    if (!second) {
        if (!obj1) return true;
        return false;
    }
    
    /* check what std::shared_ptr objects are pointing to */
    if (obj1 == obj2) return true;
    if (!obj1) return false;
    if (!obj2) return false;

    /* different shared_ptr objects pointing to different instances, so compare instances */
    return (*obj1 == *obj2);
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_has_ssrc_id(const data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) return false;

    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return false;

    return obj->getSsrcId().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_mpx_media_info_get_ssrc_id(const data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename MpxMediaInfo::SsrcIdType ResultFromType;
    const ResultFromType &result_from = obj->getSsrcId();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_ssrc_id(data_collection_model_mpx_media_info_t *obj_mpx_media_info, const int32_t p_ssrc_id)
{
    if (!obj_mpx_media_info) return NULL;

    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return NULL;

    const auto &value_from = p_ssrc_id;
    typedef typename MpxMediaInfo::SsrcIdType ValueType;

    ValueType value(value_from);

    if (!obj->setSsrcId(value)) return NULL;

    return obj_mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_ssrc_id_move(data_collection_model_mpx_media_info_t *obj_mpx_media_info, int32_t p_ssrc_id)
{
    if (!obj_mpx_media_info) return NULL;

    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return NULL;

    const auto &value_from = p_ssrc_id;
    typedef typename MpxMediaInfo::SsrcIdType ValueType;

    ValueType value(value_from);

    if (!obj->setSsrcId(std::move(value))) return NULL;

    return obj_mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_has_payload_type(const data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) return false;

    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return false;

    return obj->getPayloadType().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_mpx_media_info_get_payload_type(const data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename MpxMediaInfo::PayloadTypeType ResultFromType;
    const ResultFromType &result_from = obj->getPayloadType();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_payload_type(data_collection_model_mpx_media_info_t *obj_mpx_media_info, const int32_t p_payload_type)
{
    if (!obj_mpx_media_info) return NULL;

    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return NULL;

    const auto &value_from = p_payload_type;
    typedef typename MpxMediaInfo::PayloadTypeType ValueType;

    ValueType value(value_from);

    if (!obj->setPayloadType(value)) return NULL;

    return obj_mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_payload_type_move(data_collection_model_mpx_media_info_t *obj_mpx_media_info, int32_t p_payload_type)
{
    if (!obj_mpx_media_info) return NULL;

    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return NULL;

    const auto &value_from = p_payload_type;
    typedef typename MpxMediaInfo::PayloadTypeType ValueType;

    ValueType value(value_from);

    if (!obj->setPayloadType(std::move(value))) return NULL;

    return obj_mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_has_identification_tag(const data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) return false;

    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return false;

    return obj->getIdentificationTag().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_mpx_media_info_get_identification_tag(const data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) {
        const char *result = NULL;
        return result;
    }

    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) {
        const char *result = NULL;
        return result;
    }

    typedef typename MpxMediaInfo::IdentificationTagType ResultFromType;
    const ResultFromType &result_from = obj->getIdentificationTag();
    const char *result = result_from.has_value()?result_from.value().c_str():nullptr;
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_identification_tag(data_collection_model_mpx_media_info_t *obj_mpx_media_info, const char* p_identification_tag)
{
    if (!obj_mpx_media_info) return NULL;

    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return NULL;

    const auto &value_from = p_identification_tag;
    typedef typename MpxMediaInfo::IdentificationTagType ValueType;

    ValueType value(value_from);

    if (!obj->setIdentificationTag(value)) return NULL;

    return obj_mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_identification_tag_move(data_collection_model_mpx_media_info_t *obj_mpx_media_info, char* p_identification_tag)
{
    if (!obj_mpx_media_info) return NULL;

    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return NULL;

    const auto &value_from = p_identification_tag;
    typedef typename MpxMediaInfo::IdentificationTagType ValueType;

    ValueType value(value_from);

    if (!obj->setIdentificationTag(std::move(value))) return NULL;
    ogs_free
(p_identification_tag);

    return obj_mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_has_rtp_sdes_hdr_ext_id(const data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) return false;

    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return false;

    return obj->getRtpSdesHdrExtId().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_mpx_media_info_get_rtp_sdes_hdr_ext_id(const data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename MpxMediaInfo::RtpSdesHdrExtIdType ResultFromType;
    const ResultFromType &result_from = obj->getRtpSdesHdrExtId();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_rtp_sdes_hdr_ext_id(data_collection_model_mpx_media_info_t *obj_mpx_media_info, const int32_t p_rtp_sdes_hdr_ext_id)
{
    if (!obj_mpx_media_info) return NULL;

    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return NULL;

    const auto &value_from = p_rtp_sdes_hdr_ext_id;
    typedef typename MpxMediaInfo::RtpSdesHdrExtIdType ValueType;

    ValueType value(value_from);

    if (!obj->setRtpSdesHdrExtId(value)) return NULL;

    return obj_mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_rtp_sdes_hdr_ext_id_move(data_collection_model_mpx_media_info_t *obj_mpx_media_info, int32_t p_rtp_sdes_hdr_ext_id)
{
    if (!obj_mpx_media_info) return NULL;

    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return NULL;

    const auto &value_from = p_rtp_sdes_hdr_ext_id;
    typedef typename MpxMediaInfo::RtpSdesHdrExtIdType ValueType;

    ValueType value(value_from);

    if (!obj->setRtpSdesHdrExtId(std::move(value))) return NULL;

    return obj_mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mpx_media_info_has_rtcp_packet_type(const data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) return false;

    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return false;

    return obj->getRtcpPacketType().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_mpx_media_info_get_rtcp_packet_type(const data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<const std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename MpxMediaInfo::RtcpPacketTypeType ResultFromType;
    const ResultFromType &result_from = obj->getRtcpPacketType();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_rtcp_packet_type(data_collection_model_mpx_media_info_t *obj_mpx_media_info, const int32_t p_rtcp_packet_type)
{
    if (!obj_mpx_media_info) return NULL;

    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return NULL;

    const auto &value_from = p_rtcp_packet_type;
    typedef typename MpxMediaInfo::RtcpPacketTypeType ValueType;

    ValueType value(value_from);

    if (!obj->setRtcpPacketType(value)) return NULL;

    return obj_mpx_media_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mpx_media_info_t *data_collection_model_mpx_media_info_set_rtcp_packet_type_move(data_collection_model_mpx_media_info_t *obj_mpx_media_info, int32_t p_rtcp_packet_type)
{
    if (!obj_mpx_media_info) return NULL;

    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    if (!obj) return NULL;

    const auto &value_from = p_rtcp_packet_type;
    typedef typename MpxMediaInfo::RtcpPacketTypeType ValueType;

    ValueType value(value_from);

    if (!obj->setRtcpPacketType(std::move(value))) return NULL;

    return obj_mpx_media_info;
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_mpx_media_info_make_lnode(data_collection_model_mpx_media_info_t *p_mpx_media_info)
{
    return data_collection_lnode_create(p_mpx_media_info, reinterpret_cast<void(*)(void*)>(data_collection_model_mpx_media_info_free));
}

/***** Internal library protected functions *****/

extern "C" long _model_mpx_media_info_refcount(data_collection_model_mpx_media_info_t *obj_mpx_media_info)
{
    if (!obj_mpx_media_info) return 0l;
    std::shared_ptr<MpxMediaInfo > &obj = *reinterpret_cast<std::shared_ptr<MpxMediaInfo >*>(obj_mpx_media_info);
    return obj.use_count();
}

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

