/**********************************************************************************************************************************
 * NfHeartbeatInfo - C interface to the NfHeartbeatInfo object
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

/*#include "NfHeartbeatInfo.h" already included by data-collection-sp/data-collection.h */
#include "NfHeartbeatInfo-internal.h"
#include "openapi/model/NfHeartbeatInfo.h"

using namespace reftools::data_collection_sp;

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_create(

)
{
    return reinterpret_cast<data_collection_model_nf_heartbeat_info_t*>(new std::shared_ptr<NfHeartbeatInfo>(new NfHeartbeatInfo(

)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_create_ref(const data_collection_model_nf_heartbeat_info_t *other)
{
    return reinterpret_cast<data_collection_model_nf_heartbeat_info_t*>(new std::shared_ptr<NfHeartbeatInfo>(*reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(other)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_create_copy(const data_collection_model_nf_heartbeat_info_t *other)
{
    if (!other) return NULL;
    const std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(other);
    if (!obj) return NULL;
    return reinterpret_cast<data_collection_model_nf_heartbeat_info_t*>(new std::shared_ptr<NfHeartbeatInfo >(new NfHeartbeatInfo(*obj)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_create_move(data_collection_model_nf_heartbeat_info_t *other)
{
    if (!other) return NULL;

    std::shared_ptr<NfHeartbeatInfo > *obj = reinterpret_cast<std::shared_ptr<NfHeartbeatInfo >*>(other);
    if (!*obj) {
        delete obj;
        return NULL;
    }

    return other;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_copy(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, const data_collection_model_nf_heartbeat_info_t *other)
{
    if (nf_heartbeat_info) {
        std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<std::shared_ptr<NfHeartbeatInfo >*>(nf_heartbeat_info);
        if (obj) {
            if (other) {
                const std::shared_ptr<NfHeartbeatInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(other);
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
                const std::shared_ptr<NfHeartbeatInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(other);
                if (other_obj) {
                    obj.reset(new NfHeartbeatInfo(*other_obj));
                } /* else already null shared pointer */
            } /* else already null shared pointer */
        }
    } else {
        nf_heartbeat_info = data_collection_model_nf_heartbeat_info_create_copy(other);
    }
    return nf_heartbeat_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_move(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, data_collection_model_nf_heartbeat_info_t *other)
{
    std::shared_ptr<NfHeartbeatInfo > *other_ptr = reinterpret_cast<std::shared_ptr<NfHeartbeatInfo >*>(other);

    if (nf_heartbeat_info) {
        std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<std::shared_ptr<NfHeartbeatInfo >*>(nf_heartbeat_info);
        if (other_ptr) {
            obj = std::move(*other_ptr);
            delete other_ptr;
        } else {
            obj.reset();
        }
    } else {
        if (other_ptr) {
            if (*other_ptr) {
                nf_heartbeat_info = other;
            } else {
                delete other_ptr;
            }
        }
    }
    return nf_heartbeat_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_nf_heartbeat_info_free(data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info)
{
    if (!nf_heartbeat_info) return;
    delete reinterpret_cast<std::shared_ptr<NfHeartbeatInfo >*>(nf_heartbeat_info);
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_nf_heartbeat_info_toJSON(const data_collection_model_nf_heartbeat_info_t *nf_heartbeat_info, bool as_request)
{
    if (!nf_heartbeat_info) return NULL;
    const std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(nf_heartbeat_info);
    if (obj) {
        try {
            fiveg_mag_reftools::CJson json(obj->toJSON(as_request));
            return json.exportCJSON();
        } catch (const fiveg_mag_reftools::ModelException &err) {
            ogs_error("Failed to convert data_collection_model_nf_heartbeat_info_t to cJSON [%s.%s]: %s", err.classname.c_str(), err.parameter.c_str(), err.what());
        }
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter)
{
    fiveg_mag_reftools::CJson objjson(json, false);
    try {
        return reinterpret_cast<data_collection_model_nf_heartbeat_info_t*>(new std::shared_ptr<NfHeartbeatInfo >(new NfHeartbeatInfo(objjson, as_request)));
    } catch (const fiveg_mag_reftools::ModelException &ex) {
        if (error_reason) *error_reason = data_collection_strdup(ex.what());
        if (error_class) *error_class = data_collection_strdup(ex.classname.c_str());
        if (error_parameter) *error_parameter = data_collection_strdup(ex.parameter.c_str());
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_heartbeat_info_is_equal_to(const data_collection_model_nf_heartbeat_info_t *first, const data_collection_model_nf_heartbeat_info_t *second)
{
    /* check pointers first */
    if (first == second) return true;
    const std::shared_ptr<NfHeartbeatInfo > &obj2 = *reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(second);
    if (!first) {
        if (!obj2) return true;
        return false;
    }
    const std::shared_ptr<NfHeartbeatInfo > &obj1 = *reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(first);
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


extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_heartbeat_info_has_num_of_retrans(const data_collection_model_nf_heartbeat_info_t *obj_nf_heartbeat_info)
{
    if (!obj_nf_heartbeat_info) return false;

    const std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(obj_nf_heartbeat_info);
    if (!obj) return false;

    return obj->getNumOfRetrans().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_heartbeat_info_get_num_of_retrans(const data_collection_model_nf_heartbeat_info_t *obj_nf_heartbeat_info)
{
    if (!obj_nf_heartbeat_info) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(obj_nf_heartbeat_info);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename NfHeartbeatInfo::NumOfRetransType ResultFromType;
    const ResultFromType &result_from = obj->getNumOfRetrans();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_set_num_of_retrans(data_collection_model_nf_heartbeat_info_t *obj_nf_heartbeat_info, const int32_t p_num_of_retrans)
{
    if (!obj_nf_heartbeat_info) return NULL;

    std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<std::shared_ptr<NfHeartbeatInfo >*>(obj_nf_heartbeat_info);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_retrans;
    typedef typename NfHeartbeatInfo::NumOfRetransType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfRetrans(value)) return NULL;

    return obj_nf_heartbeat_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_set_num_of_retrans_move(data_collection_model_nf_heartbeat_info_t *obj_nf_heartbeat_info, int32_t p_num_of_retrans)
{
    if (!obj_nf_heartbeat_info) return NULL;

    std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<std::shared_ptr<NfHeartbeatInfo >*>(obj_nf_heartbeat_info);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_retrans;
    typedef typename NfHeartbeatInfo::NumOfRetransType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfRetrans(std::move(value))) return NULL;

    return obj_nf_heartbeat_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_heartbeat_info_has_hb_intvl(const data_collection_model_nf_heartbeat_info_t *obj_nf_heartbeat_info)
{
    if (!obj_nf_heartbeat_info) return false;

    const std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(obj_nf_heartbeat_info);
    if (!obj) return false;

    return obj->getHbIntvl().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_heartbeat_info_get_hb_intvl(const data_collection_model_nf_heartbeat_info_t *obj_nf_heartbeat_info)
{
    if (!obj_nf_heartbeat_info) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfHeartbeatInfo >*>(obj_nf_heartbeat_info);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename NfHeartbeatInfo::HbIntvlType ResultFromType;
    const ResultFromType &result_from = obj->getHbIntvl();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_set_hb_intvl(data_collection_model_nf_heartbeat_info_t *obj_nf_heartbeat_info, const int32_t p_hb_intvl)
{
    if (!obj_nf_heartbeat_info) return NULL;

    std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<std::shared_ptr<NfHeartbeatInfo >*>(obj_nf_heartbeat_info);
    if (!obj) return NULL;

    const auto &value_from = p_hb_intvl;
    typedef typename NfHeartbeatInfo::HbIntvlType ValueType;

    ValueType value(value_from);

    if (!obj->setHbIntvl(value)) return NULL;

    return obj_nf_heartbeat_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_heartbeat_info_t *data_collection_model_nf_heartbeat_info_set_hb_intvl_move(data_collection_model_nf_heartbeat_info_t *obj_nf_heartbeat_info, int32_t p_hb_intvl)
{
    if (!obj_nf_heartbeat_info) return NULL;

    std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<std::shared_ptr<NfHeartbeatInfo >*>(obj_nf_heartbeat_info);
    if (!obj) return NULL;

    const auto &value_from = p_hb_intvl;
    typedef typename NfHeartbeatInfo::HbIntvlType ValueType;

    ValueType value(value_from);

    if (!obj->setHbIntvl(std::move(value))) return NULL;

    return obj_nf_heartbeat_info;
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_nf_heartbeat_info_make_lnode(data_collection_model_nf_heartbeat_info_t *p_nf_heartbeat_info)
{
    return data_collection_lnode_create(p_nf_heartbeat_info, reinterpret_cast<void(*)(void*)>(data_collection_model_nf_heartbeat_info_free));
}

/***** Internal library protected functions *****/

extern "C" long _model_nf_heartbeat_info_refcount(data_collection_model_nf_heartbeat_info_t *obj_nf_heartbeat_info)
{
    if (!obj_nf_heartbeat_info) return 0l;
    std::shared_ptr<NfHeartbeatInfo > &obj = *reinterpret_cast<std::shared_ptr<NfHeartbeatInfo >*>(obj_nf_heartbeat_info);
    return obj.use_count();
}

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

