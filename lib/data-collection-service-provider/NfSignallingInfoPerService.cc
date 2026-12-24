/**********************************************************************************************************************************
 * NfSignallingInfoPerService - C interface to the NfSignallingInfoPerService object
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

/*#include "NfSignallingInfoPerService.h" already included by data-collection-sp/data-collection.h */
#include "NfSignallingInfoPerService-internal.h"
#include "openapi/model/NfSignallingInfoPerService.h"

using namespace reftools::data_collection_sp;

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_create(







)
{
    return reinterpret_cast<data_collection_model_nf_signalling_info_per_service_t*>(new std::shared_ptr<NfSignallingInfoPerService>(new NfSignallingInfoPerService(







)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_create_ref(const data_collection_model_nf_signalling_info_per_service_t *other)
{
    return reinterpret_cast<data_collection_model_nf_signalling_info_per_service_t*>(new std::shared_ptr<NfSignallingInfoPerService>(*reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(other)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_create_copy(const data_collection_model_nf_signalling_info_per_service_t *other)
{
    if (!other) return NULL;
    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(other);
    if (!obj) return NULL;
    return reinterpret_cast<data_collection_model_nf_signalling_info_per_service_t*>(new std::shared_ptr<NfSignallingInfoPerService >(new NfSignallingInfoPerService(*obj)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_create_move(data_collection_model_nf_signalling_info_per_service_t *other)
{
    if (!other) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > *obj = reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(other);
    if (!*obj) {
        delete obj;
        return NULL;
    }

    return other;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_copy(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, const data_collection_model_nf_signalling_info_per_service_t *other)
{
    if (nf_signalling_info_per_service) {
        std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(nf_signalling_info_per_service);
        if (obj) {
            if (other) {
                const std::shared_ptr<NfSignallingInfoPerService > &other_obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(other);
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
                const std::shared_ptr<NfSignallingInfoPerService > &other_obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(other);
                if (other_obj) {
                    obj.reset(new NfSignallingInfoPerService(*other_obj));
                } /* else already null shared pointer */
            } /* else already null shared pointer */
        }
    } else {
        nf_signalling_info_per_service = data_collection_model_nf_signalling_info_per_service_create_copy(other);
    }
    return nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_move(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, data_collection_model_nf_signalling_info_per_service_t *other)
{
    std::shared_ptr<NfSignallingInfoPerService > *other_ptr = reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(other);

    if (nf_signalling_info_per_service) {
        std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(nf_signalling_info_per_service);
        if (other_ptr) {
            obj = std::move(*other_ptr);
            delete other_ptr;
        } else {
            obj.reset();
        }
    } else {
        if (other_ptr) {
            if (*other_ptr) {
                nf_signalling_info_per_service = other;
            } else {
                delete other_ptr;
            }
        }
    }
    return nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_nf_signalling_info_per_service_free(data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service)
{
    if (!nf_signalling_info_per_service) return;
    delete reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(nf_signalling_info_per_service);
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_nf_signalling_info_per_service_toJSON(const data_collection_model_nf_signalling_info_per_service_t *nf_signalling_info_per_service, bool as_request)
{
    if (!nf_signalling_info_per_service) return NULL;
    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(nf_signalling_info_per_service);
    if (obj) {
        try {
            fiveg_mag_reftools::CJson json(obj->toJSON(as_request));
            return json.exportCJSON();
        } catch (const fiveg_mag_reftools::ModelException &err) {
            ogs_error("Failed to convert data_collection_model_nf_signalling_info_per_service_t to cJSON [%s.%s]: %s", err.classname.c_str(), err.parameter.c_str(), err.what());
        }
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter)
{
    fiveg_mag_reftools::CJson objjson(json, false);
    try {
        return reinterpret_cast<data_collection_model_nf_signalling_info_per_service_t*>(new std::shared_ptr<NfSignallingInfoPerService >(new NfSignallingInfoPerService(objjson, as_request)));
    } catch (const fiveg_mag_reftools::ModelException &ex) {
        if (error_reason) *error_reason = data_collection_strdup(ex.what());
        if (error_class) *error_class = data_collection_strdup(ex.classname.c_str());
        if (error_parameter) *error_parameter = data_collection_strdup(ex.parameter.c_str());
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_is_equal_to(const data_collection_model_nf_signalling_info_per_service_t *first, const data_collection_model_nf_signalling_info_per_service_t *second)
{
    /* check pointers first */
    if (first == second) return true;
    const std::shared_ptr<NfSignallingInfoPerService > &obj2 = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(second);
    if (!first) {
        if (!obj2) return true;
        return false;
    }
    const std::shared_ptr<NfSignallingInfoPerService > &obj1 = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(first);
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



extern "C" DATA_COLLECTION_SVC_PRODUCER_API const char* data_collection_model_nf_signalling_info_per_service_get_nf_service_instance_id(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) {
        const char *result = NULL;
        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) {
        const char *result = NULL;
        return result;
    }

    typedef typename NfSignallingInfoPerService::NfServiceInstanceIdType ResultFromType;
    const ResultFromType &result_from = obj->getNfServiceInstanceId();
    const char *result = result_from.c_str();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_nf_service_instance_id(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, const char* p_nf_service_instance_id)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_nf_service_instance_id;
    typedef typename NfSignallingInfoPerService::NfServiceInstanceIdType ValueType;

    ValueType value(value_from);

    if (!obj->setNfServiceInstanceId(value)) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_nf_service_instance_id_move(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, char* p_nf_service_instance_id)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_nf_service_instance_id;
    typedef typename NfSignallingInfoPerService::NfServiceInstanceIdType ValueType;

    ValueType value(value_from);

    if (!obj->setNfServiceInstanceId(std::move(value))) return NULL;
    ogs_free
(p_nf_service_instance_id);

    return obj_nf_signalling_info_per_service;
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const data_collection_model_service_name_t* data_collection_model_nf_signalling_info_per_service_get_service_name(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) {
        const data_collection_model_service_name_t *result = NULL;
        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) {
        const data_collection_model_service_name_t *result = NULL;
        return result;
    }

    typedef typename NfSignallingInfoPerService::ServiceNameType ResultFromType;
    const ResultFromType &result_from = obj->getServiceName();
    const data_collection_model_service_name_t *result = reinterpret_cast<const data_collection_model_service_name_t*>(&result_from);
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_service_name(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, const data_collection_model_service_name_t* p_service_name)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_service_name;
    typedef typename NfSignallingInfoPerService::ServiceNameType ValueType;

    ValueType value(*reinterpret_cast<const ValueType*>(value_from));

    if (!obj->setServiceName(value)) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_service_name_move(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, data_collection_model_service_name_t* p_service_name)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_service_name;
    typedef typename NfSignallingInfoPerService::ServiceNameType ValueType;

    ValueType value(*reinterpret_cast<const ValueType*>(value_from));

    if (!obj->setServiceName(std::move(value))) return NULL;
    data_collection_model_service_name_free
(p_service_name);

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_avg_proc_time(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) return false;

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return false;

    return obj->getAvgProcTime().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const float data_collection_model_nf_signalling_info_per_service_get_avg_proc_time(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) {
        const float result = 0;
        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) {
        const float result = 0;
        return result;
    }

    typedef typename NfSignallingInfoPerService::AvgProcTimeType ResultFromType;
    const ResultFromType &result_from = obj->getAvgProcTime();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_avg_proc_time(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, const float p_avg_proc_time)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_avg_proc_time;
    typedef typename NfSignallingInfoPerService::AvgProcTimeType ValueType;

    ValueType value(value_from);

    if (!obj->setAvgProcTime(value)) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_avg_proc_time_move(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, float p_avg_proc_time)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_avg_proc_time;
    typedef typename NfSignallingInfoPerService::AvgProcTimeType ValueType;

    ValueType value(value_from);

    if (!obj->setAvgProcTime(std::move(value))) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_num_of_req(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) return false;

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return false;

    return obj->getNumOfReq().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_signalling_info_per_service_get_num_of_req(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename NfSignallingInfoPerService::NumOfReqType ResultFromType;
    const ResultFromType &result_from = obj->getNumOfReq();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, const int32_t p_num_of_req)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_req;
    typedef typename NfSignallingInfoPerService::NumOfReqType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfReq(value)) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req_move(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, int32_t p_num_of_req)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_req;
    typedef typename NfSignallingInfoPerService::NumOfReqType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfReq(std::move(value))) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_num_of_req_unresp(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) return false;

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return false;

    return obj->getNumOfReqUnresp().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_signalling_info_per_service_get_num_of_req_unresp(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename NfSignallingInfoPerService::NumOfReqUnrespType ResultFromType;
    const ResultFromType &result_from = obj->getNumOfReqUnresp();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req_unresp(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, const int32_t p_num_of_req_unresp)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_req_unresp;
    typedef typename NfSignallingInfoPerService::NumOfReqUnrespType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfReqUnresp(value)) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req_unresp_move(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, int32_t p_num_of_req_unresp)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_req_unresp;
    typedef typename NfSignallingInfoPerService::NumOfReqUnrespType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfReqUnresp(std::move(value))) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_num_of_req_reject(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) return false;

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return false;

    return obj->getNumOfReqReject().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_signalling_info_per_service_get_num_of_req_reject(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename NfSignallingInfoPerService::NumOfReqRejectType ResultFromType;
    const ResultFromType &result_from = obj->getNumOfReqReject();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req_reject(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, const int32_t p_num_of_req_reject)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_req_reject;
    typedef typename NfSignallingInfoPerService::NumOfReqRejectType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfReqReject(value)) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_req_reject_move(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, int32_t p_num_of_req_reject)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_req_reject;
    typedef typename NfSignallingInfoPerService::NumOfReqRejectType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfReqReject(std::move(value))) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_num_of_red_messages(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) return false;

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return false;

    return obj->getNumOfRedMessages().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_signalling_info_per_service_get_num_of_red_messages(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename NfSignallingInfoPerService::NumOfRedMessagesType ResultFromType;
    const ResultFromType &result_from = obj->getNumOfRedMessages();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_red_messages(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, const int32_t p_num_of_red_messages)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_red_messages;
    typedef typename NfSignallingInfoPerService::NumOfRedMessagesType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfRedMessages(value)) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_red_messages_move(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, int32_t p_num_of_red_messages)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_red_messages;
    typedef typename NfSignallingInfoPerService::NumOfRedMessagesType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfRedMessages(std::move(value))) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_nf_signalling_info_per_service_has_num_of_posterior_req(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) return false;

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return false;

    return obj->getNumOfPosteriorReq().has_value();
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API const int32_t data_collection_model_nf_signalling_info_per_service_get_num_of_posterior_req(const data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) {
        const int32_t result = 0;
        return result;
    }

    const std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<const std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) {
        const int32_t result = 0;
        return result;
    }

    typedef typename NfSignallingInfoPerService::NumOfPosteriorReqType ResultFromType;
    const ResultFromType &result_from = obj->getNumOfPosteriorReq();
    const ResultFromType::value_type result = result_from.has_value()?result_from.value():ResultFromType::value_type();
    return result;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_posterior_req(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, const int32_t p_num_of_posterior_req)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_posterior_req;
    typedef typename NfSignallingInfoPerService::NumOfPosteriorReqType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfPosteriorReq(value)) return NULL;

    return obj_nf_signalling_info_per_service;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_nf_signalling_info_per_service_t *data_collection_model_nf_signalling_info_per_service_set_num_of_posterior_req_move(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service, int32_t p_num_of_posterior_req)
{
    if (!obj_nf_signalling_info_per_service) return NULL;

    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    if (!obj) return NULL;

    const auto &value_from = p_num_of_posterior_req;
    typedef typename NfSignallingInfoPerService::NumOfPosteriorReqType ValueType;

    ValueType value(value_from);

    if (!obj->setNumOfPosteriorReq(std::move(value))) return NULL;

    return obj_nf_signalling_info_per_service;
}


extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_nf_signalling_info_per_service_make_lnode(data_collection_model_nf_signalling_info_per_service_t *p_nf_signalling_info_per_service)
{
    return data_collection_lnode_create(p_nf_signalling_info_per_service, reinterpret_cast<void(*)(void*)>(data_collection_model_nf_signalling_info_per_service_free));
}

/***** Internal library protected functions *****/

extern "C" long _model_nf_signalling_info_per_service_refcount(data_collection_model_nf_signalling_info_per_service_t *obj_nf_signalling_info_per_service)
{
    if (!obj_nf_signalling_info_per_service) return 0l;
    std::shared_ptr<NfSignallingInfoPerService > &obj = *reinterpret_cast<std::shared_ptr<NfSignallingInfoPerService >*>(obj_nf_signalling_info_per_service);
    return obj.use_count();
}

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

