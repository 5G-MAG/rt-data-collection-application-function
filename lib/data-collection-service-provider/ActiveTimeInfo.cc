/**********************************************************************************************************************************
 * ActiveTimeInfo - C interface to the ActiveTimeInfo object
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

/*#include "ActiveTimeInfo.h" already included by data-collection-sp/data-collection.h */
#include "ActiveTimeInfo-internal.h"
#include "openapi/model/ActiveTimeInfo.h"

using namespace reftools::data_collection_sp;

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_create(






)
{
    return reinterpret_cast<data_collection_model_active_time_info_t*>(new std::shared_ptr<ActiveTimeInfo>(new ActiveTimeInfo(






)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_create_ref(const data_collection_model_active_time_info_t *other)
{
    return reinterpret_cast<data_collection_model_active_time_info_t*>(new std::shared_ptr<ActiveTimeInfo>(*reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(other)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_create_copy(const data_collection_model_active_time_info_t *other)
{
    if (!other) return NULL;
    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(other);
    if (!obj) return NULL;
    return reinterpret_cast<data_collection_model_active_time_info_t*>(new std::shared_ptr<ActiveTimeInfo >(new ActiveTimeInfo(*obj)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_create_move(data_collection_model_active_time_info_t *other)
{
    if (!other) return NULL;

    std::shared_ptr<ActiveTimeInfo > *obj = reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(other);
    if (!*obj) {
        delete obj;
        return NULL;
    }

    return other;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_copy(data_collection_model_active_time_info_t *active_time_info, const data_collection_model_active_time_info_t *other)
{
    if (active_time_info) {
        std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(active_time_info);
        if (obj) {
            if (other) {
                const std::shared_ptr<ActiveTimeInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(other);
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
                const std::shared_ptr<ActiveTimeInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(other);
                if (other_obj) {
                    obj.reset(new ActiveTimeInfo(*other_obj));
                } /* else already null shared pointer */
            } /* else already null shared pointer */
        }
    } else {
        active_time_info = data_collection_model_active_time_info_create_copy(other);
    }
    return active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_move(data_collection_model_active_time_info_t *active_time_info, data_collection_model_active_time_info_t *other)
{
    std::shared_ptr<ActiveTimeInfo > *other_ptr = reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(other);

    if (active_time_info) {
        std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(active_time_info);
        if (other_ptr) {
            obj = std::move(*other_ptr);
            delete other_ptr;
        } else {
            obj.reset();
        }
    } else {
        if (other_ptr) {
            if (*other_ptr) {
                active_time_info = other;
            } else {
                delete other_ptr;
            }
        }
    }
    return active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_active_time_info_free(data_collection_model_active_time_info_t *active_time_info)
{
    if (!active_time_info) return;
    delete reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(active_time_info);
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_active_time_info_toJSON(const data_collection_model_active_time_info_t *active_time_info, bool as_request)
{
    if (!active_time_info) return NULL;
    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(active_time_info);
    if (obj) {
        try {
            fiveg_mag_reftools::CJson json(obj->toJSON(as_request));
            return json.exportCJSON();
        } catch (const fiveg_mag_reftools::ModelException &err) {
            ogs_error("Failed to convert data_collection_model_active_time_info_t to cJSON [%s.%s]: %s", err.classname.c_str(), err.parameter.c_str(), err.what());
        }
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter)
{
    fiveg_mag_reftools::CJson objjson(json, false);
    try {
        return reinterpret_cast<data_collection_model_active_time_info_t*>(new std::shared_ptr<ActiveTimeInfo >(new ActiveTimeInfo(objjson, as_request)));
    } catch (const fiveg_mag_reftools::ModelException &ex) {
        if (error_reason) *error_reason = data_collection_strdup(ex.what());
        if (error_class) *error_class = data_collection_strdup(ex.classname.c_str());
        if (error_parameter) *error_parameter = data_collection_strdup(ex.parameter.c_str());
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_is_equal_to(const data_collection_model_active_time_info_t *first, const data_collection_model_active_time_info_t *second)
{
    /* check pointers first */
    if (first == second) return true;
    const std::shared_ptr<ActiveTimeInfo > &obj2 = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(second);
    if (!first) {
        if (!obj2) return true;
        return false;
    }
    const std::shared_ptr<ActiveTimeInfo > &obj1 = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(first);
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


extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_ue_num(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return false;

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return false;

    return obj->getUeNum().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_active_time_info_get_ue_num(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename ActiveTimeInfo::UeNumType ResultFromType;
    const ResultFromType &result_from = obj->getUeNum();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_ue_num(data_collection_model_active_time_info_t *obj_active_time_info, const int32_t p_ue_num)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_ue_num;
    typedef typename ActiveTimeInfo::UeNumType ValueType;

    ValueType value(value_from);

    if (!obj->setUeNum(value)) return NULL;

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_ue_num_move(data_collection_model_active_time_info_t *obj_active_time_info, int32_t p_ue_num)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_ue_num;
    typedef typename ActiveTimeInfo::UeNumType ValueType;

    ValueType value(value_from);

    if (!obj->setUeNum(std::move(value))) return NULL;

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_gpsis(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return false;

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return false;

    return obj->getGpsis().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_gpsis(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) {
        ogs_list_t *result = NULL;
        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        ogs_list_t *result = NULL;
        return result;
    }

    typedef typename ActiveTimeInfo::GpsisType ResultFromType;
    const ResultFromType &result_from = obj->getGpsis();
    ogs_list_t *result = reinterpret_cast<ogs_list_t*>(result_from.has_value()?ogs_calloc(1, sizeof(*result)):nullptr);
    if (result_from.has_value()) {

    typedef typename ResultFromType::value_type::value_type ItemType;
    for (const ItemType &item : result_from.value()) {
        data_collection_lnode_t *node = nullptr;
        node = item.has_value()?data_collection_lnode_create(data_collection_strdup(item.value().c_str()), reinterpret_cast<void(*)(void*)>(_ogs_free)):nullptr;
        
        if (node) ogs_list_add(result, node);
    }}
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_gpsis(data_collection_model_active_time_info_t *obj_active_time_info, const ogs_list_t* p_gpsis)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_gpsis;
    typedef typename ActiveTimeInfo::GpsisType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type::value_type ItemType;
        value = std::move(typename ValueType::value_type());
        auto &container(value.value());
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(typename ItemType::value_type((const char *)lnode->object))));
            
        }
    }

    if (!obj->setGpsis(value)) return NULL;

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_gpsis_move(data_collection_model_active_time_info_t *obj_active_time_info, ogs_list_t* p_gpsis)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_gpsis;
    typedef typename ActiveTimeInfo::GpsisType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type::value_type ItemType;
        value = std::move(typename ValueType::value_type());
        auto &container(value.value());
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(typename ItemType::value_type((const char *)lnode->object))));
            
        }
    }

    if (!obj->setGpsis(std::move(value))) return NULL;
    data_collection_list_free
(p_gpsis);

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_gpsis(data_collection_model_active_time_info_t *obj_active_time_info, char* p_gpsis)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::GpsisType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    const auto &value_from = p_gpsis;

    ValueType value(value_from);

    ogs_free
(p_gpsis);
    if (value) obj->addGpsis(value.value());
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_gpsis(data_collection_model_active_time_info_t *obj_active_time_info, const char* p_gpsis)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::GpsisType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    auto &value_from = p_gpsis;
    ValueType value(value_from);

    obj->removeGpsis(value);
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_active_time_info_get_entry_gpsis(const data_collection_model_active_time_info_t *obj_active_time_info, size_t idx)
{
    if (!obj_active_time_info) {
        const char *result = NULL;

        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        const char *result = NULL;

        return result;
    }

    const ActiveTimeInfo::GpsisType &container = obj->getGpsis();
    if (!container.has_value()) {
        const char *result = NULL;

        return result;
    }

    auto itr = container.value().cbegin();
    while (idx > 0 && itr != container.value().cend()) {
        ++itr;
        --idx;
    }
    if (itr == container.value().cend()) {
        const char *result = NULL;

        return result;
    }
    typedef typename ActiveTimeInfo::GpsisItemType ResultFromType;
    const ResultFromType &result_from = *itr;
    const char *result = result_from.has_value()?result_from.value().c_str():nullptr;

    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_gpsis(data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    obj->clearGpsis();
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_supis(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return false;

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return false;

    return obj->getSupis().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_supis(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) {
        ogs_list_t *result = NULL;
        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        ogs_list_t *result = NULL;
        return result;
    }

    typedef typename ActiveTimeInfo::SupisType ResultFromType;
    const ResultFromType &result_from = obj->getSupis();
    ogs_list_t *result = reinterpret_cast<ogs_list_t*>(result_from.has_value()?ogs_calloc(1, sizeof(*result)):nullptr);
    if (result_from.has_value()) {

    typedef typename ResultFromType::value_type::value_type ItemType;
    for (const ItemType &item : result_from.value()) {
        data_collection_lnode_t *node = nullptr;
        node = item.has_value()?data_collection_lnode_create(data_collection_strdup(item.value().c_str()), reinterpret_cast<void(*)(void*)>(_ogs_free)):nullptr;
        
        if (node) ogs_list_add(result, node);
    }}
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_supis(data_collection_model_active_time_info_t *obj_active_time_info, const ogs_list_t* p_supis)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_supis;
    typedef typename ActiveTimeInfo::SupisType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type::value_type ItemType;
        value = std::move(typename ValueType::value_type());
        auto &container(value.value());
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(typename ItemType::value_type((const char *)lnode->object))));
            
        }
    }

    if (!obj->setSupis(value)) return NULL;

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_supis_move(data_collection_model_active_time_info_t *obj_active_time_info, ogs_list_t* p_supis)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_supis;
    typedef typename ActiveTimeInfo::SupisType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type::value_type ItemType;
        value = std::move(typename ValueType::value_type());
        auto &container(value.value());
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(typename ItemType::value_type((const char *)lnode->object))));
            
        }
    }

    if (!obj->setSupis(std::move(value))) return NULL;
    data_collection_list_free
(p_supis);

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_supis(data_collection_model_active_time_info_t *obj_active_time_info, char* p_supis)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::SupisType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    const auto &value_from = p_supis;

    ValueType value(value_from);

    ogs_free
(p_supis);
    if (value) obj->addSupis(value.value());
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_supis(data_collection_model_active_time_info_t *obj_active_time_info, const char* p_supis)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::SupisType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    auto &value_from = p_supis;
    ValueType value(value_from);

    obj->removeSupis(value);
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_active_time_info_get_entry_supis(const data_collection_model_active_time_info_t *obj_active_time_info, size_t idx)
{
    if (!obj_active_time_info) {
        const char *result = NULL;

        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        const char *result = NULL;

        return result;
    }

    const ActiveTimeInfo::SupisType &container = obj->getSupis();
    if (!container.has_value()) {
        const char *result = NULL;

        return result;
    }

    auto itr = container.value().cbegin();
    while (idx > 0 && itr != container.value().cend()) {
        ++itr;
        --idx;
    }
    if (itr == container.value().cend()) {
        const char *result = NULL;

        return result;
    }
    typedef typename ActiveTimeInfo::SupisItemType ResultFromType;
    const ResultFromType &result_from = *itr;
    const char *result = result_from.has_value()?result_from.value().c_str():nullptr;

    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_supis(data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    obj->clearSupis();
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_exter_group_ids(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return false;

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return false;

    return obj->getExterGroupIds().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_exter_group_ids(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) {
        ogs_list_t *result = NULL;
        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        ogs_list_t *result = NULL;
        return result;
    }

    typedef typename ActiveTimeInfo::ExterGroupIdsType ResultFromType;
    const ResultFromType &result_from = obj->getExterGroupIds();
    ogs_list_t *result = reinterpret_cast<ogs_list_t*>(result_from.has_value()?ogs_calloc(1, sizeof(*result)):nullptr);
    if (result_from.has_value()) {

    typedef typename ResultFromType::value_type::value_type ItemType;
    for (const ItemType &item : result_from.value()) {
        data_collection_lnode_t *node = nullptr;
        node = item.has_value()?data_collection_lnode_create(data_collection_strdup(item.value().c_str()), reinterpret_cast<void(*)(void*)>(_ogs_free)):nullptr;
        
        if (node) ogs_list_add(result, node);
    }}
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_exter_group_ids(data_collection_model_active_time_info_t *obj_active_time_info, const ogs_list_t* p_exter_group_ids)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_exter_group_ids;
    typedef typename ActiveTimeInfo::ExterGroupIdsType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type::value_type ItemType;
        value = std::move(typename ValueType::value_type());
        auto &container(value.value());
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(typename ItemType::value_type((const char *)lnode->object))));
            
        }
    }

    if (!obj->setExterGroupIds(value)) return NULL;

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_exter_group_ids_move(data_collection_model_active_time_info_t *obj_active_time_info, ogs_list_t* p_exter_group_ids)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_exter_group_ids;
    typedef typename ActiveTimeInfo::ExterGroupIdsType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type::value_type ItemType;
        value = std::move(typename ValueType::value_type());
        auto &container(value.value());
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(typename ItemType::value_type((const char *)lnode->object))));
            
        }
    }

    if (!obj->setExterGroupIds(std::move(value))) return NULL;
    data_collection_list_free
(p_exter_group_ids);

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_exter_group_ids(data_collection_model_active_time_info_t *obj_active_time_info, char* p_exter_group_ids)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::ExterGroupIdsType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    const auto &value_from = p_exter_group_ids;

    ValueType value(value_from);

    ogs_free
(p_exter_group_ids);
    if (value) obj->addExterGroupIds(value.value());
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_exter_group_ids(data_collection_model_active_time_info_t *obj_active_time_info, const char* p_exter_group_ids)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::ExterGroupIdsType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    auto &value_from = p_exter_group_ids;
    ValueType value(value_from);

    obj->removeExterGroupIds(value);
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_active_time_info_get_entry_exter_group_ids(const data_collection_model_active_time_info_t *obj_active_time_info, size_t idx)
{
    if (!obj_active_time_info) {
        const char *result = NULL;

        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        const char *result = NULL;

        return result;
    }

    const ActiveTimeInfo::ExterGroupIdsType &container = obj->getExterGroupIds();
    if (!container.has_value()) {
        const char *result = NULL;

        return result;
    }

    auto itr = container.value().cbegin();
    while (idx > 0 && itr != container.value().cend()) {
        ++itr;
        --idx;
    }
    if (itr == container.value().cend()) {
        const char *result = NULL;

        return result;
    }
    typedef typename ActiveTimeInfo::ExterGroupIdsItemType ResultFromType;
    const ResultFromType &result_from = *itr;
    const char *result = result_from.has_value()?result_from.value().c_str():nullptr;

    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_exter_group_ids(data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    obj->clearExterGroupIds();
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_inter_group_ids(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return false;

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return false;

    return obj->getInterGroupIds().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_inter_group_ids(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) {
        ogs_list_t *result = NULL;
        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        ogs_list_t *result = NULL;
        return result;
    }

    typedef typename ActiveTimeInfo::InterGroupIdsType ResultFromType;
    const ResultFromType &result_from = obj->getInterGroupIds();
    ogs_list_t *result = reinterpret_cast<ogs_list_t*>(result_from.has_value()?ogs_calloc(1, sizeof(*result)):nullptr);
    if (result_from.has_value()) {

    typedef typename ResultFromType::value_type::value_type ItemType;
    for (const ItemType &item : result_from.value()) {
        data_collection_lnode_t *node = nullptr;
        node = item.has_value()?data_collection_lnode_create(data_collection_strdup(item.value().c_str()), reinterpret_cast<void(*)(void*)>(_ogs_free)):nullptr;
        
        if (node) ogs_list_add(result, node);
    }}
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_inter_group_ids(data_collection_model_active_time_info_t *obj_active_time_info, const ogs_list_t* p_inter_group_ids)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_inter_group_ids;
    typedef typename ActiveTimeInfo::InterGroupIdsType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type::value_type ItemType;
        value = std::move(typename ValueType::value_type());
        auto &container(value.value());
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(typename ItemType::value_type((const char *)lnode->object))));
            
        }
    }

    if (!obj->setInterGroupIds(value)) return NULL;

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_inter_group_ids_move(data_collection_model_active_time_info_t *obj_active_time_info, ogs_list_t* p_inter_group_ids)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_inter_group_ids;
    typedef typename ActiveTimeInfo::InterGroupIdsType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type::value_type ItemType;
        value = std::move(typename ValueType::value_type());
        auto &container(value.value());
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(typename ItemType::value_type((const char *)lnode->object))));
            
        }
    }

    if (!obj->setInterGroupIds(std::move(value))) return NULL;
    data_collection_list_free
(p_inter_group_ids);

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_inter_group_ids(data_collection_model_active_time_info_t *obj_active_time_info, char* p_inter_group_ids)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::InterGroupIdsType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    const auto &value_from = p_inter_group_ids;

    ValueType value(value_from);

    ogs_free
(p_inter_group_ids);
    if (value) obj->addInterGroupIds(value.value());
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_inter_group_ids(data_collection_model_active_time_info_t *obj_active_time_info, const char* p_inter_group_ids)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::InterGroupIdsType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    auto &value_from = p_inter_group_ids;
    ValueType value(value_from);

    obj->removeInterGroupIds(value);
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_active_time_info_get_entry_inter_group_ids(const data_collection_model_active_time_info_t *obj_active_time_info, size_t idx)
{
    if (!obj_active_time_info) {
        const char *result = NULL;

        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        const char *result = NULL;

        return result;
    }

    const ActiveTimeInfo::InterGroupIdsType &container = obj->getInterGroupIds();
    if (!container.has_value()) {
        const char *result = NULL;

        return result;
    }

    auto itr = container.value().cbegin();
    while (idx > 0 && itr != container.value().cend()) {
        ++itr;
        --idx;
    }
    if (itr == container.value().cend()) {
        const char *result = NULL;

        return result;
    }
    typedef typename ActiveTimeInfo::InterGroupIdsItemType ResultFromType;
    const ResultFromType &result_from = *itr;
    const char *result = result_from.has_value()?result_from.value().c_str():nullptr;

    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_inter_group_ids(data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    obj->clearInterGroupIds();
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_active_time(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return false;

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return false;

    return obj->getActiveTime().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_active_time(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) {
        ogs_list_t *result = NULL;
        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        ogs_list_t *result = NULL;
        return result;
    }

    typedef typename ActiveTimeInfo::ActiveTimeType ResultFromType;
    const ResultFromType &result_from = obj->getActiveTime();
    ogs_list_t *result = reinterpret_cast<ogs_list_t*>(result_from.has_value()?ogs_calloc(1, sizeof(*result)):nullptr);
    if (result_from.has_value()) {

    typedef typename ResultFromType::value_type::value_type ItemType;
    for (const ItemType &item : result_from.value()) {
        data_collection_lnode_t *node = nullptr;
        data_collection_model_time_window_t *item_obj = reinterpret_cast<data_collection_model_time_window_t*>(item.has_value()?new std::shared_ptr<TimeWindow >(item.value()):nullptr);
        if (item_obj) {
    	node = data_collection_model_time_window_make_lnode(item_obj);
        }
        
        if (node) ogs_list_add(result, node);
    }}
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_active_time(data_collection_model_active_time_info_t *obj_active_time_info, const ogs_list_t* p_active_time)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_active_time;
    typedef typename ActiveTimeInfo::ActiveTimeType ValueType;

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

    if (!obj->setActiveTime(value)) return NULL;

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_active_time_move(data_collection_model_active_time_info_t *obj_active_time_info, ogs_list_t* p_active_time)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_active_time;
    typedef typename ActiveTimeInfo::ActiveTimeType ValueType;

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

    if (!obj->setActiveTime(std::move(value))) return NULL;
    data_collection_list_free
(p_active_time);

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_active_time(data_collection_model_active_time_info_t *obj_active_time_info, data_collection_model_time_window_t* p_active_time)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::ActiveTimeType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    const auto &value_from = p_active_time;

    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    data_collection_model_time_window_free
(p_active_time);
    if (value) obj->addActiveTime(value.value());
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_active_time(data_collection_model_active_time_info_t *obj_active_time_info, const data_collection_model_time_window_t* p_active_time)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::ActiveTimeType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    auto &value_from = p_active_time;
    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    obj->removeActiveTime(value);
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_time_window_t* data_collection_model_active_time_info_get_entry_active_time(const data_collection_model_active_time_info_t *obj_active_time_info, size_t idx)
{
    if (!obj_active_time_info) {
        const data_collection_model_time_window_t *result = NULL;

        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        const data_collection_model_time_window_t *result = NULL;

        return result;
    }

    const ActiveTimeInfo::ActiveTimeType &container = obj->getActiveTime();
    if (!container.has_value()) {
        const data_collection_model_time_window_t *result = NULL;

        return result;
    }

    auto itr = container.value().cbegin();
    while (idx > 0 && itr != container.value().cend()) {
        ++itr;
        --idx;
    }
    if (itr == container.value().cend()) {
        const data_collection_model_time_window_t *result = NULL;

        return result;
    }
    typedef typename ActiveTimeInfo::ActiveTimeItemType ResultFromType;
    const ResultFromType &result_from = *itr;
    const data_collection_model_time_window_t *result = reinterpret_cast<const data_collection_model_time_window_t*>(result_from.has_value()?&result_from.value():nullptr);

    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_active_time(data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    obj->clearActiveTime();
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_active_time_info_has_inactive_time(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return false;

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return false;

    return obj->getInactiveTime().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_active_time_info_get_inactive_time(const data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) {
        ogs_list_t *result = NULL;
        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        ogs_list_t *result = NULL;
        return result;
    }

    typedef typename ActiveTimeInfo::InactiveTimeType ResultFromType;
    const ResultFromType &result_from = obj->getInactiveTime();
    ogs_list_t *result = reinterpret_cast<ogs_list_t*>(result_from.has_value()?ogs_calloc(1, sizeof(*result)):nullptr);
    if (result_from.has_value()) {

    typedef typename ResultFromType::value_type::value_type ItemType;
    for (const ItemType &item : result_from.value()) {
        data_collection_lnode_t *node = nullptr;
        data_collection_model_time_window_t *item_obj = reinterpret_cast<data_collection_model_time_window_t*>(item.has_value()?new std::shared_ptr<TimeWindow >(item.value()):nullptr);
        if (item_obj) {
    	node = data_collection_model_time_window_make_lnode(item_obj);
        }
        
        if (node) ogs_list_add(result, node);
    }}
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_inactive_time(data_collection_model_active_time_info_t *obj_active_time_info, const ogs_list_t* p_inactive_time)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_inactive_time;
    typedef typename ActiveTimeInfo::InactiveTimeType ValueType;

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

    if (!obj->setInactiveTime(value)) return NULL;

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_set_inactive_time_move(data_collection_model_active_time_info_t *obj_active_time_info, ogs_list_t* p_inactive_time)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    const auto &value_from = p_inactive_time;
    typedef typename ActiveTimeInfo::InactiveTimeType ValueType;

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

    if (!obj->setInactiveTime(std::move(value))) return NULL;
    data_collection_list_free
(p_inactive_time);

    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_add_inactive_time(data_collection_model_active_time_info_t *obj_active_time_info, data_collection_model_time_window_t* p_inactive_time)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::InactiveTimeType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    const auto &value_from = p_inactive_time;

    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    data_collection_model_time_window_free
(p_inactive_time);
    if (value) obj->addInactiveTime(value.value());
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_remove_inactive_time(data_collection_model_active_time_info_t *obj_active_time_info, const data_collection_model_time_window_t* p_inactive_time)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    typedef typename ActiveTimeInfo::InactiveTimeType::value_type ContainerType;
    typedef typename ContainerType::value_type ValueType;
    auto &value_from = p_inactive_time;
    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    obj->removeInactiveTime(value);
    return obj_active_time_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_time_window_t* data_collection_model_active_time_info_get_entry_inactive_time(const data_collection_model_active_time_info_t *obj_active_time_info, size_t idx)
{
    if (!obj_active_time_info) {
        const data_collection_model_time_window_t *result = NULL;

        return result;
    }

    const std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<const std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) {
        const data_collection_model_time_window_t *result = NULL;

        return result;
    }

    const ActiveTimeInfo::InactiveTimeType &container = obj->getInactiveTime();
    if (!container.has_value()) {
        const data_collection_model_time_window_t *result = NULL;

        return result;
    }

    auto itr = container.value().cbegin();
    while (idx > 0 && itr != container.value().cend()) {
        ++itr;
        --idx;
    }
    if (itr == container.value().cend()) {
        const data_collection_model_time_window_t *result = NULL;

        return result;
    }
    typedef typename ActiveTimeInfo::InactiveTimeItemType ResultFromType;
    const ResultFromType &result_from = *itr;
    const data_collection_model_time_window_t *result = reinterpret_cast<const data_collection_model_time_window_t*>(result_from.has_value()?&result_from.value():nullptr);

    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_active_time_info_t *data_collection_model_active_time_info_clear_inactive_time(data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return NULL;

    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    if (!obj) return NULL;

    obj->clearInactiveTime();
    return obj_active_time_info;
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_active_time_info_make_lnode(data_collection_model_active_time_info_t *p_active_time_info)
{
    return data_collection_lnode_create(p_active_time_info, reinterpret_cast<void(*)(void*)>(data_collection_model_active_time_info_free));
}

/***** Internal library protected functions *****/

extern "C" long _model_active_time_info_refcount(data_collection_model_active_time_info_t *obj_active_time_info)
{
    if (!obj_active_time_info) return 0l;
    std::shared_ptr<ActiveTimeInfo > &obj = *reinterpret_cast<std::shared_ptr<ActiveTimeInfo >*>(obj_active_time_info);
    return obj.use_count();
}

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

