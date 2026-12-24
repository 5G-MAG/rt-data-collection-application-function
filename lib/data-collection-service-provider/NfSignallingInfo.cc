/**********************************************************************************************************************************
 * NfSignallingInfo - C interface to the NfSignallingInfo object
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

/*#include "NfSignallingInfo.h" already included by data-collection-sp/data-collection.h */
#include "NfSignallingInfo-internal.h"
#include "openapi/model/NfSignallingInfo.h"

using namespace reftools::data_collection_sp;

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_create(



)
{
    return reinterpret_cast<data_collection_model_nf_signalling_info_t*>(new std::shared_ptr<NfSignallingInfo>(new NfSignallingInfo(



)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_create_ref(const data_collection_model_nf_signalling_info_t *other)
{
    return reinterpret_cast<data_collection_model_nf_signalling_info_t*>(new std::shared_ptr<NfSignallingInfo>(*reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(other)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_create_copy(const data_collection_model_nf_signalling_info_t *other)
{
    if (!other) return NULL;
    const std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(other);
    if (!obj) return NULL;
    return reinterpret_cast<data_collection_model_nf_signalling_info_t*>(new std::shared_ptr<NfSignallingInfo >(new NfSignallingInfo(*obj)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_create_move(data_collection_model_nf_signalling_info_t *other)
{
    if (!other) return NULL;

    std::shared_ptr<NfSignallingInfo > *obj = reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(other);
    if (!*obj) {
        delete obj;
        return NULL;
    }

    return other;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_copy(data_collection_model_nf_signalling_info_t *nf_signalling_info, const data_collection_model_nf_signalling_info_t *other)
{
    if (nf_signalling_info) {
        std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(nf_signalling_info);
        if (obj) {
            if (other) {
                const std::shared_ptr<NfSignallingInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(other);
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
                const std::shared_ptr<NfSignallingInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(other);
                if (other_obj) {
                    obj.reset(new NfSignallingInfo(*other_obj));
                } /* else already null shared pointer */
            } /* else already null shared pointer */
        }
    } else {
        nf_signalling_info = data_collection_model_nf_signalling_info_create_copy(other);
    }
    return nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_move(data_collection_model_nf_signalling_info_t *nf_signalling_info, data_collection_model_nf_signalling_info_t *other)
{
    std::shared_ptr<NfSignallingInfo > *other_ptr = reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(other);

    if (nf_signalling_info) {
        std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(nf_signalling_info);
        if (other_ptr) {
            obj = std::move(*other_ptr);
            delete other_ptr;
        } else {
            obj.reset();
        }
    } else {
        if (other_ptr) {
            if (*other_ptr) {
                nf_signalling_info = other;
            } else {
                delete other_ptr;
            }
        }
    }
    return nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_nf_signalling_info_free(data_collection_model_nf_signalling_info_t *nf_signalling_info)
{
    if (!nf_signalling_info) return;
    delete reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(nf_signalling_info);
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_nf_signalling_info_toJSON(const data_collection_model_nf_signalling_info_t *nf_signalling_info, bool as_request)
{
    if (!nf_signalling_info) return NULL;
    const std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(nf_signalling_info);
    if (obj) {
        try {
            fiveg_mag_reftools::CJson json(obj->toJSON(as_request));
            return json.exportCJSON();
        } catch (const fiveg_mag_reftools::ModelException &err) {
            ogs_error("Failed to convert data_collection_model_nf_signalling_info_t to cJSON [%s.%s]: %s", err.classname.c_str(), err.parameter.c_str(), err.what());
        }
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter)
{
    fiveg_mag_reftools::CJson objjson(json, false);
    try {
        return reinterpret_cast<data_collection_model_nf_signalling_info_t*>(new std::shared_ptr<NfSignallingInfo >(new NfSignallingInfo(objjson, as_request)));
    } catch (const fiveg_mag_reftools::ModelException &ex) {
        if (error_reason) *error_reason = data_collection_strdup(ex.what());
        if (error_class) *error_class = data_collection_strdup(ex.classname.c_str());
        if (error_parameter) *error_parameter = data_collection_strdup(ex.parameter.c_str());
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_is_equal_to(const data_collection_model_nf_signalling_info_t *first, const data_collection_model_nf_signalling_info_t *second)
{
    /* check pointers first */
    if (first == second) return true;
    const std::shared_ptr<NfSignallingInfo > &obj2 = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(second);
    if (!first) {
        if (!obj2) return true;
        return false;
    }
    const std::shared_ptr<NfSignallingInfo > &obj1 = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(first);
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



extern "C" DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_nf_signalling_info_get_nf_instance_id(const data_collection_model_nf_signalling_info_t *obj_nf_signalling_info)
{
    if (!obj_nf_signalling_info) {
        const char *result = NULL;
        return result;
    }

    const std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) {
        const char *result = NULL;
        return result;
    }

    typedef typename NfSignallingInfo::NfInstanceIdType ResultFromType;
    const ResultFromType &result_from = obj->getNfInstanceId();
    const char *result = result_from.c_str();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_instance_id(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, const char* p_nf_instance_id)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    const auto &value_from = p_nf_instance_id;
    typedef typename NfSignallingInfo::NfInstanceIdType ValueType;

    ValueType value(value_from);

    if (!obj->setNfInstanceId(value)) return NULL;

    return obj_nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_instance_id_move(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, char* p_nf_instance_id)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    const auto &value_from = p_nf_instance_id;
    typedef typename NfSignallingInfo::NfInstanceIdType ValueType;

    ValueType value(value_from);

    if (!obj->setNfInstanceId(std::move(value))) return NULL;
    ogs_free
(p_nf_instance_id);

    return obj_nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_has_nf_sig_info_per_wndw(const data_collection_model_nf_signalling_info_t *obj_nf_signalling_info)
{
    if (!obj_nf_signalling_info) return false;

    const std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return false;

    return obj->getNfSigInfoPerWndw().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_nf_signalling_info_get_nf_sig_info_per_wndw(const data_collection_model_nf_signalling_info_t *obj_nf_signalling_info)
{
    if (!obj_nf_signalling_info) {
        ogs_list_t *result = NULL;
        return result;
    }

    const std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) {
        ogs_list_t *result = NULL;
        return result;
    }

    typedef typename NfSignallingInfo::NfSigInfoPerWndwType ResultFromType;
    const ResultFromType &result_from = obj->getNfSigInfoPerWndw();
    ogs_list_t *result = reinterpret_cast<ogs_list_t*>(result_from.has_value()?ogs_calloc(1, sizeof(*result)):nullptr);
    if (result_from.has_value()) {

    typedef typename ResultFromType::value_type::value_type ItemType;
    for (const ItemType &item : result_from.value()) {
        data_collection_lnode_t *node = nullptr;
        data_collection_model_nf_signalling_info_per_time_window_t *item_obj = reinterpret_cast<data_collection_model_nf_signalling_info_per_time_window_t*>(item.has_value()?new std::shared_ptr<NfSignallingInfoPerTimeWindow >(item.value()):nullptr);
        if (item_obj) {
    	node = data_collection_model_nf_signalling_info_per_time_window_make_lnode(item_obj);
        }
        
        if (node) ogs_list_add(result, node);
    }}
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_sig_info_per_wndw(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, const ogs_list_t* p_nf_sig_info_per_wndw)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    const auto &value_from = p_nf_sig_info_per_wndw;
    typedef typename NfSignallingInfo::NfSigInfoPerWndwType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type::value_type ItemType;
        value = std::move(typename ValueType::value_type());
        auto &container(value.value());
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(*reinterpret_cast<const ItemType::value_type*>(lnode->object))));
    	
        }
    }

    if (!obj->setNfSigInfoPerWndw(value)) return NULL;

    return obj_nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_sig_info_per_wndw_move(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, ogs_list_t* p_nf_sig_info_per_wndw)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    const auto &value_from = p_nf_sig_info_per_wndw;
    typedef typename NfSignallingInfo::NfSigInfoPerWndwType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type::value_type ItemType;
        value = std::move(typename ValueType::value_type());
        auto &container(value.value());
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(*reinterpret_cast<const ItemType::value_type*>(lnode->object))));
    	
        }
    }

    if (!obj->setNfSigInfoPerWndw(std::move(value))) return NULL;
    data_collection_list_free
(p_nf_sig_info_per_wndw);

    return obj_nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_add_nf_sig_info_per_wndw(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, data_collection_model_nf_signalling_info_per_time_window_t* p_nf_sig_info_per_wndw)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    typedef typename NfSignallingInfo::NfSigInfoPerWndwType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    const auto &value_from = p_nf_sig_info_per_wndw;

    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    data_collection_model_nf_signalling_info_per_time_window_free
(p_nf_sig_info_per_wndw);
    if (value) obj->addNfSigInfoPerWndw(value.value());
    return obj_nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_remove_nf_sig_info_per_wndw(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, const data_collection_model_nf_signalling_info_per_time_window_t* p_nf_sig_info_per_wndw)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    typedef typename NfSignallingInfo::NfSigInfoPerWndwType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    auto &value_from = p_nf_sig_info_per_wndw;
    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    obj->removeNfSigInfoPerWndw(value);
    return obj_nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_nf_signalling_info_per_time_window_t* data_collection_model_nf_signalling_info_get_entry_nf_sig_info_per_wndw(const data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, size_t idx)
{
    if (!obj_nf_signalling_info) {
        const data_collection_model_nf_signalling_info_per_time_window_t *result = NULL;

        return result;
    }

    const std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) {
        const data_collection_model_nf_signalling_info_per_time_window_t *result = NULL;

        return result;
    }

    const NfSignallingInfo::NfSigInfoPerWndwType &container = obj->getNfSigInfoPerWndw();
    if (!container.has_value()) {
        const data_collection_model_nf_signalling_info_per_time_window_t *result = NULL;

        return result;
    }

    auto itr = container.value().cbegin();
    while (idx > 0 && itr != container.value().cend()) {
        ++itr;
        --idx;
    }
    if (itr == container.value().cend()) {
        const data_collection_model_nf_signalling_info_per_time_window_t *result = NULL;

        return result;
    }
    typedef typename NfSignallingInfo::NfSigInfoPerWndwItemType ResultFromType;
    const ResultFromType &result_from = *itr;
    const data_collection_model_nf_signalling_info_per_time_window_t *result = reinterpret_cast<const data_collection_model_nf_signalling_info_per_time_window_t*>(result_from.has_value()?&result_from.value():nullptr);

    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_clear_nf_sig_info_per_wndw(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    obj->clearNfSigInfoPerWndw();
    return obj_nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_has_nf_heartbeat_info(const data_collection_model_nf_signalling_info_t *obj_nf_signalling_info)
{
    if (!obj_nf_signalling_info) return false;

    const std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return false;

    return obj->getNfHeartbeatInfo().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_nf_heartbeat_info_t* data_collection_model_nf_signalling_info_get_nf_heartbeat_info(const data_collection_model_nf_signalling_info_t *obj_nf_signalling_info)
{
    if (!obj_nf_signalling_info) {
        const data_collection_model_nf_heartbeat_info_t *result = NULL;
        return result;
    }

    const std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) {
        const data_collection_model_nf_heartbeat_info_t *result = NULL;
        return result;
    }

    typedef typename NfSignallingInfo::NfHeartbeatInfoType ResultFromType;
    const ResultFromType &result_from = obj->getNfHeartbeatInfo();
    const data_collection_model_nf_heartbeat_info_t *result = reinterpret_cast<const data_collection_model_nf_heartbeat_info_t*>(result_from.has_value()?&result_from.value():nullptr);
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_heartbeat_info(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, const data_collection_model_nf_heartbeat_info_t* p_nf_heartbeat_info)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    const auto &value_from = p_nf_heartbeat_info;
    typedef typename NfSignallingInfo::NfHeartbeatInfoType ValueType;

    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    if (!obj->setNfHeartbeatInfo(value)) return NULL;

    return obj_nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_nf_heartbeat_info_move(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, data_collection_model_nf_heartbeat_info_t* p_nf_heartbeat_info)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    const auto &value_from = p_nf_heartbeat_info;
    typedef typename NfSignallingInfo::NfHeartbeatInfoType ValueType;

    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    if (!obj->setNfHeartbeatInfo(std::move(value))) return NULL;
    data_collection_model_nf_heartbeat_info_free
(p_nf_heartbeat_info);

    return obj_nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_has_unexp_status_ind(const data_collection_model_nf_signalling_info_t *obj_nf_signalling_info)
{
    if (!obj_nf_signalling_info) return false;

    const std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return false;

    return obj->isUnexpStatusInd().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const bool data_collection_model_nf_signalling_info_is_unexp_status_ind(const data_collection_model_nf_signalling_info_t *obj_nf_signalling_info)
{
    if (!obj_nf_signalling_info) {
        const bool result = 0;
        return result;
    }

    const std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) {
        const bool result = 0;
        return result;
    }

    typedef typename NfSignallingInfo::UnexpStatusIndType ResultFromType;
    const ResultFromType &result_from = obj->isUnexpStatusInd();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_unexp_status_ind(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, const bool p_unexp_status_ind)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    const auto &value_from = p_unexp_status_ind;
    typedef typename NfSignallingInfo::UnexpStatusIndType ValueType;

    ValueType value(value_from);

    if (!obj->setUnexpStatusInd(value)) return NULL;

    return obj_nf_signalling_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_t *data_collection_model_nf_signalling_info_set_unexp_status_ind_move(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info, bool p_unexp_status_ind)
{
    if (!obj_nf_signalling_info) return NULL;

    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    if (!obj) return NULL;

    const auto &value_from = p_unexp_status_ind;
    typedef typename NfSignallingInfo::UnexpStatusIndType ValueType;

    ValueType value(value_from);

    if (!obj->setUnexpStatusInd(std::move(value))) return NULL;

    return obj_nf_signalling_info;
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_nf_signalling_info_make_lnode(data_collection_model_nf_signalling_info_t *p_nf_signalling_info)
{
    return data_collection_lnode_create(p_nf_signalling_info, reinterpret_cast<void(*)(void*)>(data_collection_model_nf_signalling_info_free));
}

/***** Internal library protected functions *****/

extern "C" long _model_nf_signalling_info_refcount(data_collection_model_nf_signalling_info_t *obj_nf_signalling_info)
{
    if (!obj_nf_signalling_info) return 0l;
    std::shared_ptr<NfSignallingInfo > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfo >*>(obj_nf_signalling_info);
    return obj.use_count();
}

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

