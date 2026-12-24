/**********************************************************************************************************************************
 * MriTransferInfo - C interface to the MriTransferInfo object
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

/*#include "MriTransferInfo.h" already included by data-collection-sp/data-collection.h */
#include "MriTransferInfo-internal.h"
#include "openapi/model/MriTransferInfo.h"

using namespace reftools::data_collection_sp;

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_create(
)
{
    return reinterpret_cast<data_collection_model_mri_transfer_info_t*>(new std::shared_ptr<MriTransferInfo>(new MriTransferInfo(
)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_create_ref(const data_collection_model_mri_transfer_info_t *other)
{
    return reinterpret_cast<data_collection_model_mri_transfer_info_t*>(new std::shared_ptr<MriTransferInfo>(*reinterpret_cast<const std::shared_ptr<MriTransferInfo >*>(other)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_create_copy(const data_collection_model_mri_transfer_info_t *other)
{
    if (!other) return NULL;
    const std::shared_ptr<MriTransferInfo > &obj = *reinterpret_cast<const std::shared_ptr<MriTransferInfo >*>(other);
    if (!obj) return NULL;
    return reinterpret_cast<data_collection_model_mri_transfer_info_t*>(new std::shared_ptr<MriTransferInfo >(new MriTransferInfo(*obj)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_create_move(data_collection_model_mri_transfer_info_t *other)
{
    if (!other) return NULL;

    std::shared_ptr<MriTransferInfo > *obj = reinterpret_cast<std::shared_ptr<MriTransferInfo >*>(other);
    if (!*obj) {
        delete obj;
        return NULL;
    }

    return other;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_copy(data_collection_model_mri_transfer_info_t *mri_transfer_info, const data_collection_model_mri_transfer_info_t *other)
{
    if (mri_transfer_info) {
        std::shared_ptr<MriTransferInfo > &obj = *reinterpret_cast<std::shared_ptr<MriTransferInfo >*>(mri_transfer_info);
        if (obj) {
            if (other) {
                const std::shared_ptr<MriTransferInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<MriTransferInfo >*>(other);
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
                const std::shared_ptr<MriTransferInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<MriTransferInfo >*>(other);
                if (other_obj) {
                    obj.reset(new MriTransferInfo(*other_obj));
                } /* else already null shared pointer */
            } /* else already null shared pointer */
        }
    } else {
        mri_transfer_info = data_collection_model_mri_transfer_info_create_copy(other);
    }
    return mri_transfer_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_move(data_collection_model_mri_transfer_info_t *mri_transfer_info, data_collection_model_mri_transfer_info_t *other)
{
    std::shared_ptr<MriTransferInfo > *other_ptr = reinterpret_cast<std::shared_ptr<MriTransferInfo >*>(other);

    if (mri_transfer_info) {
        std::shared_ptr<MriTransferInfo > &obj = *reinterpret_cast<std::shared_ptr<MriTransferInfo >*>(mri_transfer_info);
        if (other_ptr) {
            obj = std::move(*other_ptr);
            delete other_ptr;
        } else {
            obj.reset();
        }
    } else {
        if (other_ptr) {
            if (*other_ptr) {
                mri_transfer_info = other;
            } else {
                delete other_ptr;
            }
        }
    }
    return mri_transfer_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_mri_transfer_info_free(data_collection_model_mri_transfer_info_t *mri_transfer_info)
{
    if (!mri_transfer_info) return;
    delete reinterpret_cast<std::shared_ptr<MriTransferInfo >*>(mri_transfer_info);
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_mri_transfer_info_toJSON(const data_collection_model_mri_transfer_info_t *mri_transfer_info, bool as_request)
{
    if (!mri_transfer_info) return NULL;
    const std::shared_ptr<MriTransferInfo > &obj = *reinterpret_cast<const std::shared_ptr<MriTransferInfo >*>(mri_transfer_info);
    if (obj) {
        try {
            fiveg_mag_reftools::CJson json(obj->toJSON(as_request));
            return json.exportCJSON();
        } catch (const fiveg_mag_reftools::ModelException &err) {
            ogs_error("Failed to convert data_collection_model_mri_transfer_info_t to cJSON [%s.%s]: %s", err.classname.c_str(), err.parameter.c_str(), err.what());
        }
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter)
{
    fiveg_mag_reftools::CJson objjson(json, false);
    try {
        return reinterpret_cast<data_collection_model_mri_transfer_info_t*>(new std::shared_ptr<MriTransferInfo >(new MriTransferInfo(objjson, as_request)));
    } catch (const fiveg_mag_reftools::ModelException &ex) {
        if (error_reason) *error_reason = data_collection_strdup(ex.what());
        if (error_class) *error_class = data_collection_strdup(ex.classname.c_str());
        if (error_parameter) *error_parameter = data_collection_strdup(ex.parameter.c_str());
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mri_transfer_info_is_equal_to(const data_collection_model_mri_transfer_info_t *first, const data_collection_model_mri_transfer_info_t *second)
{
    /* check pointers first */
    if (first == second) return true;
    const std::shared_ptr<MriTransferInfo > &obj2 = *reinterpret_cast<const std::shared_ptr<MriTransferInfo >*>(second);
    if (!first) {
        if (!obj2) return true;
        return false;
    }
    const std::shared_ptr<MriTransferInfo > &obj1 = *reinterpret_cast<const std::shared_ptr<MriTransferInfo >*>(first);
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


extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_mri_transfer_info_has_transfer_method(const data_collection_model_mri_transfer_info_t *obj_mri_transfer_info)
{
    if (!obj_mri_transfer_info) return false;

    const std::shared_ptr<MriTransferInfo > &obj = *reinterpret_cast<const std::shared_ptr<MriTransferInfo >*>(obj_mri_transfer_info);
    if (!obj) return false;

    return obj->getTransferMethod().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_mri_transfer_method_t* data_collection_model_mri_transfer_info_get_transfer_method(const data_collection_model_mri_transfer_info_t *obj_mri_transfer_info)
{
    if (!obj_mri_transfer_info) {
        const data_collection_model_mri_transfer_method_t *result = NULL;
        return result;
    }

    const std::shared_ptr<MriTransferInfo > &obj = *reinterpret_cast<const std::shared_ptr<MriTransferInfo >*>(obj_mri_transfer_info);
    if (!obj) {
        const data_collection_model_mri_transfer_method_t *result = NULL;
        return result;
    }

    typedef typename MriTransferInfo::TransferMethodType ResultFromType;
    const ResultFromType &result_from = obj->getTransferMethod();
    const data_collection_model_mri_transfer_method_t *result = reinterpret_cast<const data_collection_model_mri_transfer_method_t*>(result_from.has_value()?&result_from.value():nullptr);
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_set_transfer_method(data_collection_model_mri_transfer_info_t *obj_mri_transfer_info, const data_collection_model_mri_transfer_method_t* p_transfer_method)
{
    if (!obj_mri_transfer_info) return NULL;

    std::shared_ptr<MriTransferInfo > &obj = *reinterpret_cast<std::shared_ptr<MriTransferInfo >*>(obj_mri_transfer_info);
    if (!obj) return NULL;

    const auto &value_from = p_transfer_method;
    typedef typename MriTransferInfo::TransferMethodType ValueType;

    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    if (!obj->setTransferMethod(value)) return NULL;

    return obj_mri_transfer_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_mri_transfer_info_t *data_collection_model_mri_transfer_info_set_transfer_method_move(data_collection_model_mri_transfer_info_t *obj_mri_transfer_info, data_collection_model_mri_transfer_method_t* p_transfer_method)
{
    if (!obj_mri_transfer_info) return NULL;

    std::shared_ptr<MriTransferInfo > &obj = *reinterpret_cast<std::shared_ptr<MriTransferInfo >*>(obj_mri_transfer_info);
    if (!obj) return NULL;

    const auto &value_from = p_transfer_method;
    typedef typename MriTransferInfo::TransferMethodType ValueType;

    ValueType value(*reinterpret_cast<const ValueType::value_type*>(value_from));

    if (!obj->setTransferMethod(std::move(value))) return NULL;
    data_collection_model_mri_transfer_method_free
(p_transfer_method);

    return obj_mri_transfer_info;
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_mri_transfer_info_make_lnode(data_collection_model_mri_transfer_info_t *p_mri_transfer_info)
{
    return data_collection_lnode_create(p_mri_transfer_info, reinterpret_cast<void(*)(void*)>(data_collection_model_mri_transfer_info_free));
}

/***** Internal library protected functions *****/

extern "C" long _model_mri_transfer_info_refcount(data_collection_model_mri_transfer_info_t *obj_mri_transfer_info)
{
    if (!obj_mri_transfer_info) return 0l;
    std::shared_ptr<MriTransferInfo > &obj = *reinterpret_cast<std::shared_ptr<MriTransferInfo >*>(obj_mri_transfer_info);
    return obj.use_count();
}

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

