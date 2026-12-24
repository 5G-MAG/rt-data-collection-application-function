/**********************************************************************************************************************************
 * NfSignallingInfoPerTimeWindow - C interface to the NfSignallingInfoPerTimeWindow object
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

/*#include "NfSignallingInfoPerTimeWindow.h" already included by data-collection-sp/data-collection.h */
#include "NfSignallingInfoPerTimeWindow-internal.h"
#include "openapi/model/NfSignallingInfoPerTimeWindow.h"

using namespace reftools::data_collection_sp;

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_create(

)
{
    return reinterpret_cast<data_collection_model_nf_signalling_info_per_time_window_t*>(new std::shared_ptr<NfSignallingInfoPerTimeWindow>(new NfSignallingInfoPerTimeWindow(

)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_create_ref(const data_collection_model_nf_signalling_info_per_time_window_t *other)
{
    return reinterpret_cast<data_collection_model_nf_signalling_info_per_time_window_t*>(new std::shared_ptr<NfSignallingInfoPerTimeWindow>(*reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(other)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_create_copy(const data_collection_model_nf_signalling_info_per_time_window_t *other)
{
    if (!other) return NULL;
    const std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(other);
    if (!obj) return NULL;
    return reinterpret_cast<data_collection_model_nf_signalling_info_per_time_window_t*>(new std::shared_ptr<NfSignallingInfoPerTimeWindow >(new NfSignallingInfoPerTimeWindow(*obj)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_create_move(data_collection_model_nf_signalling_info_per_time_window_t *other)
{
    if (!other) return NULL;

    std::shared_ptr<NfSignallingInfoPerTimeWindow > *obj = reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(other);
    if (!*obj) {
        delete obj;
        return NULL;
    }

    return other;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_copy(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, const data_collection_model_nf_signalling_info_per_time_window_t *other)
{
    if (nf_signalling_info_per_time_window) {
        std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(nf_signalling_info_per_time_window);
        if (obj) {
            if (other) {
                const std::shared_ptr<NfSignallingInfoPerTimeWindow > &other_obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(other);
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
                const std::shared_ptr<NfSignallingInfoPerTimeWindow > &other_obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(other);
                if (other_obj) {
                    obj.reset(new NfSignallingInfoPerTimeWindow(*other_obj));
                } /* else already null shared pointer */
            } /* else already null shared pointer */
        }
    } else {
        nf_signalling_info_per_time_window = data_collection_model_nf_signalling_info_per_time_window_create_copy(other);
    }
    return nf_signalling_info_per_time_window;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_move(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, data_collection_model_nf_signalling_info_per_time_window_t *other)
{
    std::shared_ptr<NfSignallingInfoPerTimeWindow > *other_ptr = reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(other);

    if (nf_signalling_info_per_time_window) {
        std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(nf_signalling_info_per_time_window);
        if (other_ptr) {
            obj = std::move(*other_ptr);
            delete other_ptr;
        } else {
            obj.reset();
        }
    } else {
        if (other_ptr) {
            if (*other_ptr) {
                nf_signalling_info_per_time_window = other;
            } else {
                delete other_ptr;
            }
        }
    }
    return nf_signalling_info_per_time_window;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_nf_signalling_info_per_time_window_free(data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window)
{
    if (!nf_signalling_info_per_time_window) return;
    delete reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(nf_signalling_info_per_time_window);
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_nf_signalling_info_per_time_window_toJSON(const data_collection_model_nf_signalling_info_per_time_window_t *nf_signalling_info_per_time_window, bool as_request)
{
    if (!nf_signalling_info_per_time_window) return NULL;
    const std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(nf_signalling_info_per_time_window);
    if (obj) {
        try {
            fiveg_mag_reftools::CJson json(obj->toJSON(as_request));
            return json.exportCJSON();
        } catch (const fiveg_mag_reftools::ModelException &err) {
            ogs_error("Failed to convert data_collection_model_nf_signalling_info_per_time_window_t to cJSON [%s.%s]: %s", err.classname.c_str(), err.parameter.c_str(), err.what());
        }
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter)
{
    fiveg_mag_reftools::CJson objjson(json, false);
    try {
        return reinterpret_cast<data_collection_model_nf_signalling_info_per_time_window_t*>(new std::shared_ptr<NfSignallingInfoPerTimeWindow >(new NfSignallingInfoPerTimeWindow(objjson, as_request)));
    } catch (const fiveg_mag_reftools::ModelException &ex) {
        if (error_reason) *error_reason = data_collection_strdup(ex.what());
        if (error_class) *error_class = data_collection_strdup(ex.classname.c_str());
        if (error_parameter) *error_parameter = data_collection_strdup(ex.parameter.c_str());
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_time_window_is_equal_to(const data_collection_model_nf_signalling_info_per_time_window_t *first, const data_collection_model_nf_signalling_info_per_time_window_t *second)
{
    /* check pointers first */
    if (first == second) return true;
    const std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj2 = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(second);
    if (!first) {
        if (!obj2) return true;
        return false;
    }
    const std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj1 = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(first);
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



extern "C" DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_time_window_t* data_collection_model_nf_signalling_info_per_time_window_get_tw(const data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window)
{
    if (!obj_nf_signalling_info_per_time_window) {
        const data_collection_model_time_window_t *result = NULL;
        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    if (!obj) {
        const data_collection_model_time_window_t *result = NULL;
        return result;
    }

    typedef typename NfSignallingInfoPerTimeWindow::TwType ResultFromType;
    const ResultFromType &result_from = obj->getTw();
    const data_collection_model_time_window_t *result = reinterpret_cast<const data_collection_model_time_window_t*>(&result_from);
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_set_tw(data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window, const data_collection_model_time_window_t* p_tw)
{
    if (!obj_nf_signalling_info_per_time_window) return NULL;

    std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    if (!obj) return NULL;

    const auto &value_from = p_tw;
    typedef typename NfSignallingInfoPerTimeWindow::TwType ValueType;

    ValueType value(*reinterpret_cast<const ValueType*>(value_from));

    if (!obj->setTw(value)) return NULL;

    return obj_nf_signalling_info_per_time_window;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_set_tw_move(data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window, data_collection_model_time_window_t* p_tw)
{
    if (!obj_nf_signalling_info_per_time_window) return NULL;

    std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    if (!obj) return NULL;

    const auto &value_from = p_tw;
    typedef typename NfSignallingInfoPerTimeWindow::TwType ValueType;

    ValueType value(*reinterpret_cast<const ValueType*>(value_from));

    if (!obj->setTw(std::move(value))) return NULL;
    data_collection_model_time_window_free
(p_tw);

    return obj_nf_signalling_info_per_time_window;
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API ogs_list_t* data_collection_model_nf_signalling_info_per_time_window_get_nf_sig_info_per_service(const data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window)
{
    if (!obj_nf_signalling_info_per_time_window) {
        ogs_list_t *result = NULL;
        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    if (!obj) {
        ogs_list_t *result = NULL;
        return result;
    }

    typedef typename NfSignallingInfoPerTimeWindow::NfSigInfoPerServiceType ResultFromType;
    const ResultFromType &result_from = obj->getNfSigInfoPerService();
    ogs_list_t *result = reinterpret_cast<ogs_list_t*>(ogs_calloc(1, sizeof(*result)));
    
    typedef typename ResultFromType::value_type ItemType;
    for (const ItemType &item : result_from) {
        data_collection_lnode_t *node = nullptr;
        data_collection_model_nf_signalling_info_per_service_t *item_obj = reinterpret_cast<data_collection_model_nf_signalling_info_per_service_t*>(item.has_value()?new std::shared_ptr<NfSignallingInfoPerService >(item.value()):nullptr);
        if (item_obj) {
    	node = data_collection_model_nf_signalling_info_per_service_make_lnode(item_obj);
        }
        
        if (node) ogs_list_add(result, node);
    }
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_set_nf_sig_info_per_service(data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window, const ogs_list_t* p_nf_sig_info_per_service)
{
    if (!obj_nf_signalling_info_per_time_window) return NULL;

    std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    if (!obj) return NULL;

    const auto &value_from = p_nf_sig_info_per_service;
    typedef typename NfSignallingInfoPerTimeWindow::NfSigInfoPerServiceType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type ItemType;
        
        auto &container(value);
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(*reinterpret_cast<const ItemType::value_type*>(lnode->object))));
    	
        }
    }

    if (!obj->setNfSigInfoPerService(value)) return NULL;

    return obj_nf_signalling_info_per_time_window;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_set_nf_sig_info_per_service_move(data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window, ogs_list_t* p_nf_sig_info_per_service)
{
    if (!obj_nf_signalling_info_per_time_window) return NULL;

    std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    if (!obj) return NULL;

    const auto &value_from = p_nf_sig_info_per_service;
    typedef typename NfSignallingInfoPerTimeWindow::NfSigInfoPerServiceType ValueType;

    ValueType value;
    if (value_from) {
        data_collection_lnode_t *lnode;
        typedef typename ValueType::value_type ItemType;
        
        auto &container(value);
        ogs_list_for_each(value_from, lnode) {
    	container.push_back(ItemType(std::move(*reinterpret_cast<const ItemType::value_type*>(lnode->object))));
    	
        }
    }

    if (!obj->setNfSigInfoPerService(std::move(value))) return NULL;
    data_collection_list_free
(p_nf_sig_info_per_service);

    return obj_nf_signalling_info_per_time_window;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_add_nf_sig_info_per_service(data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window, data_collection_model_nf_signalling_info_per_service_t* p_nf_sig_info_per_service)
{
    if (!obj_nf_signalling_info_per_time_window) return NULL;

    std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    if (!obj) return NULL;

    typedef typename NfSignallingInfoPerTimeWindow::NfSigInfoPerServiceType ContainerType;
    typedef typename ContainerType::value_type ValueType;
    const auto &value_from = p_nf_sig_info_per_service;

    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    data_collection_model_nf_signalling_info_per_service_free
(p_nf_sig_info_per_service);
    obj->addNfSigInfoPerService(value);
    return obj_nf_signalling_info_per_time_window;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_remove_nf_sig_info_per_service(data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window, const data_collection_model_nf_signalling_info_per_service_t* p_nf_sig_info_per_service)
{
    if (!obj_nf_signalling_info_per_time_window) return NULL;

    std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    if (!obj) return NULL;

    typedef typename NfSignallingInfoPerTimeWindow::NfSigInfoPerServiceType ContainerType;
    typedef typename ContainerType::value_type ValueType;
    auto &value_from = p_nf_sig_info_per_service;
    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    obj->removeNfSigInfoPerService(value);
    return obj_nf_signalling_info_per_time_window;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_nf_signalling_info_per_service_t* data_collection_model_nf_signalling_info_per_time_window_get_entry_nf_sig_info_per_service(const data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window, size_t idx)
{
    if (!obj_nf_signalling_info_per_time_window) {
        const data_collection_model_nf_signalling_info_per_service_t *result = NULL;

        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    if (!obj) {
        const data_collection_model_nf_signalling_info_per_service_t *result = NULL;

        return result;
    }

    const NfSignallingInfoPerTimeWindow::NfSigInfoPerServiceType &container = obj->getNfSigInfoPerService();
    

    auto itr = container.cbegin();
    while (idx > 0 && itr != container.cend()) {
        ++itr;
        --idx;
    }
    if (itr == container.cend()) {
        const data_collection_model_nf_signalling_info_per_service_t *result = NULL;

        return result;
    }
    typedef typename NfSignallingInfoPerTimeWindow::NfSigInfoPerServiceItemType ResultFromType;
    const ResultFromType &result_from = *itr;
    const data_collection_model_nf_signalling_info_per_service_t *result = reinterpret_cast<const data_collection_model_nf_signalling_info_per_service_t*>(result_from.has_value()?&result_from.value():nullptr);

    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_time_window_t *data_collection_model_nf_signalling_info_per_time_window_clear_nf_sig_info_per_service(data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window)
{
    if (!obj_nf_signalling_info_per_time_window) return NULL;

    std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    if (!obj) return NULL;

    obj->clearNfSigInfoPerService();
    return obj_nf_signalling_info_per_time_window;
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_nf_signalling_info_per_time_window_make_lnode(data_collection_model_nf_signalling_info_per_time_window_t *p_nf_signalling_info_per_time_window)
{
    return data_collection_lnode_create(p_nf_signalling_info_per_time_window, reinterpret_cast<void(*)(void*)>(data_collection_model_nf_signalling_info_per_time_window_free));
}

/***** Internal library protected functions *****/

extern "C" long _model_nf_signalling_info_per_time_window_refcount(data_collection_model_nf_signalling_info_per_time_window_t *obj_nf_signalling_info_per_time_window)
{
    if (!obj_nf_signalling_info_per_time_window) return 0l;
    std::shared_ptr<NfSignallingInfoPerTimeWindow > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerTimeWindow >*>(obj_nf_signalling_info_per_time_window);
    return obj.use_count();
}

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

