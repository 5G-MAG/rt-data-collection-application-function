/**********************************************************************************************************************************
 * UeAltitudeInfo - C interface to the UeAltitudeInfo object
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

/*#include "UeAltitudeInfo.h" already included by data-collection-sp/data-collection.h */
#include "UeAltitudeInfo-internal.h"
#include "openapi/model/UeAltitudeInfo.h"

using namespace reftools::data_collection_sp;

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_create(

)
{
    return reinterpret_cast<data_collection_model_ue_altitude_info_t*>(new std::shared_ptr<UeAltitudeInfo>(new UeAltitudeInfo(

)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_create_ref(const data_collection_model_ue_altitude_info_t *other)
{
    return reinterpret_cast<data_collection_model_ue_altitude_info_t*>(new std::shared_ptr<UeAltitudeInfo>(*reinterpret_cast<const std::shared_ptr<UeAltitudeInfo >*>(other)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_create_copy(const data_collection_model_ue_altitude_info_t *other)
{
    if (!other) return NULL;
    const std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<const std::shared_ptr<UeAltitudeInfo >*>(other);
    if (!obj) return NULL;
    return reinterpret_cast<data_collection_model_ue_altitude_info_t*>(new std::shared_ptr<UeAltitudeInfo >(new UeAltitudeInfo(*obj)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_create_move(data_collection_model_ue_altitude_info_t *other)
{
    if (!other) return NULL;

    std::shared_ptr<UeAltitudeInfo > *obj = reinterpret_cast<std::shared_ptr<UeAltitudeInfo >*>(other);
    if (!*obj) {
        delete obj;
        return NULL;
    }

    return other;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_copy(data_collection_model_ue_altitude_info_t *ue_altitude_info, const data_collection_model_ue_altitude_info_t *other)
{
    if (ue_altitude_info) {
        std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<std::shared_ptr<UeAltitudeInfo >*>(ue_altitude_info);
        if (obj) {
            if (other) {
                const std::shared_ptr<UeAltitudeInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<UeAltitudeInfo >*>(other);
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
                const std::shared_ptr<UeAltitudeInfo > &other_obj = *reinterpret_cast<const std::shared_ptr<UeAltitudeInfo >*>(other);
                if (other_obj) {
                    obj.reset(new UeAltitudeInfo(*other_obj));
                } /* else already null shared pointer */
            } /* else already null shared pointer */
        }
    } else {
        ue_altitude_info = data_collection_model_ue_altitude_info_create_copy(other);
    }
    return ue_altitude_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_move(data_collection_model_ue_altitude_info_t *ue_altitude_info, data_collection_model_ue_altitude_info_t *other)
{
    std::shared_ptr<UeAltitudeInfo > *other_ptr = reinterpret_cast<std::shared_ptr<UeAltitudeInfo >*>(other);

    if (ue_altitude_info) {
        std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<std::shared_ptr<UeAltitudeInfo >*>(ue_altitude_info);
        if (other_ptr) {
            obj = std::move(*other_ptr);
            delete other_ptr;
        } else {
            obj.reset();
        }
    } else {
        if (other_ptr) {
            if (*other_ptr) {
                ue_altitude_info = other;
            } else {
                delete other_ptr;
            }
        }
    }
    return ue_altitude_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_ue_altitude_info_free(data_collection_model_ue_altitude_info_t *ue_altitude_info)
{
    if (!ue_altitude_info) return;
    delete reinterpret_cast<std::shared_ptr<UeAltitudeInfo >*>(ue_altitude_info);
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_ue_altitude_info_toJSON(const data_collection_model_ue_altitude_info_t *ue_altitude_info, bool as_request)
{
    if (!ue_altitude_info) return NULL;
    const std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<const std::shared_ptr<UeAltitudeInfo >*>(ue_altitude_info);
    if (obj) {
        try {
            fiveg_mag_reftools::CJson json(obj->toJSON(as_request));
            return json.exportCJSON();
        } catch (const fiveg_mag_reftools::ModelException &err) {
            ogs_error("Failed to convert data_collection_model_ue_altitude_info_t to cJSON [%s.%s]: %s", err.classname.c_str(), err.parameter.c_str(), err.what());
        }
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter)
{
    fiveg_mag_reftools::CJson objjson(json, false);
    try {
        return reinterpret_cast<data_collection_model_ue_altitude_info_t*>(new std::shared_ptr<UeAltitudeInfo >(new UeAltitudeInfo(objjson, as_request)));
    } catch (const fiveg_mag_reftools::ModelException &ex) {
        if (error_reason) *error_reason = data_collection_strdup(ex.what());
        if (error_class) *error_class = data_collection_strdup(ex.classname.c_str());
        if (error_parameter) *error_parameter = data_collection_strdup(ex.parameter.c_str());
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_ue_altitude_info_is_equal_to(const data_collection_model_ue_altitude_info_t *first, const data_collection_model_ue_altitude_info_t *second)
{
    /* check pointers first */
    if (first == second) return true;
    const std::shared_ptr<UeAltitudeInfo > &obj2 = *reinterpret_cast<const std::shared_ptr<UeAltitudeInfo >*>(second);
    if (!first) {
        if (!obj2) return true;
        return false;
    }
    const std::shared_ptr<UeAltitudeInfo > &obj1 = *reinterpret_cast<const std::shared_ptr<UeAltitudeInfo >*>(first);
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



extern "C" DATA_COLLECTION_SVC_PRODUCER_API const double data_collection_model_ue_altitude_info_get_altitude(const data_collection_model_ue_altitude_info_t *obj_ue_altitude_info)
{
    if (!obj_ue_altitude_info) {
        const double result = 0;
        return result;
    }

    const std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<const std::shared_ptr<UeAltitudeInfo >*>(obj_ue_altitude_info);
    if (!obj) {
        const double result = 0;
        return result;
    }

    typedef typename UeAltitudeInfo::AltitudeType ResultFromType;
    const ResultFromType &result_from = obj->getAltitude();
    const ResultFromType result = result_from;
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_set_altitude(data_collection_model_ue_altitude_info_t *obj_ue_altitude_info, const double p_altitude)
{
    if (!obj_ue_altitude_info) return NULL;

    std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<std::shared_ptr<UeAltitudeInfo >*>(obj_ue_altitude_info);
    if (!obj) return NULL;

    const auto &value_from = p_altitude;
    typedef typename UeAltitudeInfo::AltitudeType ValueType;

    ValueType value(value_from);

    if (!obj->setAltitude(value)) return NULL;

    return obj_ue_altitude_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_set_altitude_move(data_collection_model_ue_altitude_info_t *obj_ue_altitude_info, double p_altitude)
{
    if (!obj_ue_altitude_info) return NULL;

    std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<std::shared_ptr<UeAltitudeInfo >*>(obj_ue_altitude_info);
    if (!obj) return NULL;

    const auto &value_from = p_altitude;
    typedef typename UeAltitudeInfo::AltitudeType ValueType;

    ValueType value(value_from);

    if (!obj->setAltitude(std::move(value))) return NULL;

    return obj_ue_altitude_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_ue_altitude_info_has_time_stamp(const data_collection_model_ue_altitude_info_t *obj_ue_altitude_info)
{
    if (!obj_ue_altitude_info) return false;

    const std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<const std::shared_ptr<UeAltitudeInfo >*>(obj_ue_altitude_info);
    if (!obj) return false;

    return obj->getTimeStamp().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_ue_altitude_info_get_time_stamp(const data_collection_model_ue_altitude_info_t *obj_ue_altitude_info)
{
    if (!obj_ue_altitude_info) {
        const char *result = NULL;
        return result;
    }

    const std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<const std::shared_ptr<UeAltitudeInfo >*>(obj_ue_altitude_info);
    if (!obj) {
        const char *result = NULL;
        return result;
    }

    typedef typename UeAltitudeInfo::TimeStampType ResultFromType;
    const ResultFromType &result_from = obj->getTimeStamp();
    const char *result = result_from.has_value()?result_from.value().c_str():nullptr;
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_set_time_stamp(data_collection_model_ue_altitude_info_t *obj_ue_altitude_info, const char* p_time_stamp)
{
    if (!obj_ue_altitude_info) return NULL;

    std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<std::shared_ptr<UeAltitudeInfo >*>(obj_ue_altitude_info);
    if (!obj) return NULL;

    const auto &value_from = p_time_stamp;
    typedef typename UeAltitudeInfo::TimeStampType ValueType;

    ValueType value(value_from);

    if (!obj->setTimeStamp(value)) return NULL;

    return obj_ue_altitude_info;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_ue_altitude_info_t *data_collection_model_ue_altitude_info_set_time_stamp_move(data_collection_model_ue_altitude_info_t *obj_ue_altitude_info, char* p_time_stamp)
{
    if (!obj_ue_altitude_info) return NULL;

    std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<std::shared_ptr<UeAltitudeInfo >*>(obj_ue_altitude_info);
    if (!obj) return NULL;

    const auto &value_from = p_time_stamp;
    typedef typename UeAltitudeInfo::TimeStampType ValueType;

    ValueType value(value_from);

    if (!obj->setTimeStamp(std::move(value))) return NULL;
    ogs_free
(p_time_stamp);

    return obj_ue_altitude_info;
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_ue_altitude_info_make_lnode(data_collection_model_ue_altitude_info_t *p_ue_altitude_info)
{
    return data_collection_lnode_create(p_ue_altitude_info, reinterpret_cast<void(*)(void*)>(data_collection_model_ue_altitude_info_free));
}

/***** Internal library protected functions *****/

extern "C" long _model_ue_altitude_info_refcount(data_collection_model_ue_altitude_info_t *obj_ue_altitude_info)
{
    if (!obj_ue_altitude_info) return 0l;
    std::shared_ptr<UeAltitudeInfo > &obj = *reinterpret_cast<std::shared_ptr<UeAltitudeInfo >*>(obj_ue_altitude_info);
    return obj.use_count();
}

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

