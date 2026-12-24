/**********************************************************************************************************************************
 * ServiceName - C interface to the ServiceName object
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

/*#include "ServiceName.h" already included by data-collection-sp/data-collection.h */
#include "ServiceName-internal.h"
#include "openapi/model/ServiceName.h"

using namespace reftools::data_collection_sp;

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_t *data_collection_model_service_name_create()
{
    return reinterpret_cast<data_collection_model_service_name_t*>(new std::shared_ptr<ServiceName>(new ServiceName()));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_t *data_collection_model_service_name_create_ref(const data_collection_model_service_name_t *other)
{
    return reinterpret_cast<data_collection_model_service_name_t*>(new std::shared_ptr<ServiceName>(*reinterpret_cast<const std::shared_ptr<ServiceName >*>(other)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_t *data_collection_model_service_name_create_copy(const data_collection_model_service_name_t *other)
{
    if (!other) return NULL;
    const std::shared_ptr<ServiceName > &obj = *reinterpret_cast<const std::shared_ptr<ServiceName >*>(other);
    if (!obj) return NULL;
    return reinterpret_cast<data_collection_model_service_name_t*>(new std::shared_ptr<ServiceName >(new ServiceName(*obj)));
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_t *data_collection_model_service_name_create_move(data_collection_model_service_name_t *other)
{
    if (!other) return NULL;

    std::shared_ptr<ServiceName > *obj = reinterpret_cast<std::shared_ptr<ServiceName >*>(other);
    if (!*obj) {
        delete obj;
        return NULL;
    }

    return other;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_t *data_collection_model_service_name_copy(data_collection_model_service_name_t *service_name, const data_collection_model_service_name_t *other)
{
    if (service_name) {
        std::shared_ptr<ServiceName > &obj = *reinterpret_cast<std::shared_ptr<ServiceName >*>(service_name);
        if (obj) {
            if (other) {
                const std::shared_ptr<ServiceName > &other_obj = *reinterpret_cast<const std::shared_ptr<ServiceName >*>(other);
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
                const std::shared_ptr<ServiceName > &other_obj = *reinterpret_cast<const std::shared_ptr<ServiceName >*>(other);
                if (other_obj) {
                    obj.reset(new ServiceName(*other_obj));
                } /* else already null shared pointer */
            } /* else already null shared pointer */
        }
    } else {
        service_name = data_collection_model_service_name_create_copy(other);
    }
    return service_name;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_t *data_collection_model_service_name_move(data_collection_model_service_name_t *service_name, data_collection_model_service_name_t *other)
{
    std::shared_ptr<ServiceName > *other_ptr = reinterpret_cast<std::shared_ptr<ServiceName >*>(other);

    if (service_name) {
        std::shared_ptr<ServiceName > &obj = *reinterpret_cast<std::shared_ptr<ServiceName >*>(service_name);
        if (other_ptr) {
            obj = std::move(*other_ptr);
            delete other_ptr;
        } else {
            obj.reset();
        }
    } else {
        if (other_ptr) {
            if (*other_ptr) {
                service_name = other;
            } else {
                delete other_ptr;
            }
        }
    }
    return service_name;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_service_name_free(data_collection_model_service_name_t *service_name)
{
    if (!service_name) return;
    delete reinterpret_cast<std::shared_ptr<ServiceName >*>(service_name);
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_service_name_toJSON(const data_collection_model_service_name_t *service_name, bool as_request)
{
    if (!service_name) return NULL;
    const std::shared_ptr<ServiceName > &obj = *reinterpret_cast<const std::shared_ptr<ServiceName >*>(service_name);
    if (obj) {
        try {
            fiveg_mag_reftools::CJson json(obj->toJSON(as_request));
            return json.exportCJSON();
        } catch (const fiveg_mag_reftools::ModelException &err) {
            ogs_error("Failed to convert data_collection_model_service_name_t to cJSON [%s.%s]: %s", err.classname.c_str(), err.parameter.c_str(), err.what());
        }
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_t *data_collection_model_service_name_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter)
{
    fiveg_mag_reftools::CJson objjson(json, false);
    try {
        return reinterpret_cast<data_collection_model_service_name_t*>(new std::shared_ptr<ServiceName >(new ServiceName(objjson, as_request)));
    } catch (const fiveg_mag_reftools::ModelException &ex) {
        if (error_reason) *error_reason = data_collection_strdup(ex.what());
        if (error_class) *error_class = data_collection_strdup(ex.classname.c_str());
        if (error_parameter) *error_parameter = data_collection_strdup(ex.parameter.c_str());
    }
    return NULL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_service_name_is_equal_to(const data_collection_model_service_name_t *first, const data_collection_model_service_name_t *second)
{
    /* check pointers first */
    if (first == second) return true;
    const std::shared_ptr<ServiceName > &obj2 = *reinterpret_cast<const std::shared_ptr<ServiceName >*>(second);
    if (!first) {
        if (!obj2) return true;
        return false;
    }
    const std::shared_ptr<ServiceName > &obj1 = *reinterpret_cast<const std::shared_ptr<ServiceName >*>(first);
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


extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_service_name_is_not_set(const data_collection_model_service_name_t *obj_service_name)
{
    if (!obj_service_name) return true;
    const std::shared_ptr<ServiceName > &obj = *reinterpret_cast<const std::shared_ptr<ServiceName >*>(obj_service_name);
    if (!obj) return true;
    return obj->getValue() == ServiceName::Enum::NO_VAL;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_service_name_is_non_standard(const data_collection_model_service_name_t *obj_service_name)
{
    if (!obj_service_name) return false;
    const std::shared_ptr<ServiceName > &obj = *reinterpret_cast<const std::shared_ptr<ServiceName >*>(obj_service_name);
    if (!obj) return false;
    return obj->getValue() == ServiceName::Enum::OTHER;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_e data_collection_model_service_name_get_enum(const data_collection_model_service_name_t *obj_service_name)
{
    if (!obj_service_name)
        return DCM_SERVICE_NAME_NO_VAL;
    const std::shared_ptr<ServiceName > &obj = *reinterpret_cast<const std::shared_ptr<ServiceName >*>(obj_service_name);
    if (!obj) return DCM_SERVICE_NAME_NO_VAL;
    switch (obj->getValue()) {
    case ServiceName::Enum::NO_VAL:
        return DCM_SERVICE_NAME_NO_VAL;
    case ServiceName::Enum::VAL_NNRF_NFM:
        return DCM_SERVICE_NAME_VAL_NNRF_NFM;
    case ServiceName::Enum::VAL_NNRF_DISC:
        return DCM_SERVICE_NAME_VAL_NNRF_DISC;
    case ServiceName::Enum::VAL_NNRF_OAUTH2:
        return DCM_SERVICE_NAME_VAL_NNRF_OAUTH2;
    case ServiceName::Enum::VAL_NUDM_SDM:
        return DCM_SERVICE_NAME_VAL_NUDM_SDM;
    case ServiceName::Enum::VAL_NUDM_UECM:
        return DCM_SERVICE_NAME_VAL_NUDM_UECM;
    case ServiceName::Enum::VAL_NUDM_UEAU:
        return DCM_SERVICE_NAME_VAL_NUDM_UEAU;
    case ServiceName::Enum::VAL_NUDM_EE:
        return DCM_SERVICE_NAME_VAL_NUDM_EE;
    case ServiceName::Enum::VAL_NUDM_PP:
        return DCM_SERVICE_NAME_VAL_NUDM_PP;
    case ServiceName::Enum::VAL_NUDM_NIDDAU:
        return DCM_SERVICE_NAME_VAL_NUDM_NIDDAU;
    case ServiceName::Enum::VAL_NUDM_MT:
        return DCM_SERVICE_NAME_VAL_NUDM_MT;
    case ServiceName::Enum::VAL_NUDM_SSAU:
        return DCM_SERVICE_NAME_VAL_NUDM_SSAU;
    case ServiceName::Enum::VAL_NUDM_RSDS:
        return DCM_SERVICE_NAME_VAL_NUDM_RSDS;
    case ServiceName::Enum::VAL_NUDM_UEID:
        return DCM_SERVICE_NAME_VAL_NUDM_UEID;
    case ServiceName::Enum::VAL_NAMF_COMM:
        return DCM_SERVICE_NAME_VAL_NAMF_COMM;
    case ServiceName::Enum::VAL_NAMF_EVTS:
        return DCM_SERVICE_NAME_VAL_NAMF_EVTS;
    case ServiceName::Enum::VAL_NAMF_MT:
        return DCM_SERVICE_NAME_VAL_NAMF_MT;
    case ServiceName::Enum::VAL_NAMF_LOC:
        return DCM_SERVICE_NAME_VAL_NAMF_LOC;
    case ServiceName::Enum::VAL_NAMF_MBS_COMM:
        return DCM_SERVICE_NAME_VAL_NAMF_MBS_COMM;
    case ServiceName::Enum::VAL_NAMF_MBS_BC:
        return DCM_SERVICE_NAME_VAL_NAMF_MBS_BC;
    case ServiceName::Enum::VAL_NAMF_AIOT:
        return DCM_SERVICE_NAME_VAL_NAMF_AIOT;
    case ServiceName::Enum::VAL_NSMF_PDUSESSION:
        return DCM_SERVICE_NAME_VAL_NSMF_PDUSESSION;
    case ServiceName::Enum::VAL_NSMF_EVENT_EXPOSURE:
        return DCM_SERVICE_NAME_VAL_NSMF_EVENT_EXPOSURE;
    case ServiceName::Enum::VAL_NSMF_NIDD:
        return DCM_SERVICE_NAME_VAL_NSMF_NIDD;
    case ServiceName::Enum::VAL_NAUSF_AUTH:
        return DCM_SERVICE_NAME_VAL_NAUSF_AUTH;
    case ServiceName::Enum::VAL_NAUSF_SORPROTECTION:
        return DCM_SERVICE_NAME_VAL_NAUSF_SORPROTECTION;
    case ServiceName::Enum::VAL_NAUSF_UPUPROTECTION:
        return DCM_SERVICE_NAME_VAL_NAUSF_UPUPROTECTION;
    case ServiceName::Enum::VAL_NNEF_PFDMANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NNEF_PFDMANAGEMENT;
    case ServiceName::Enum::VAL_NNEF_SMCONTEXT:
        return DCM_SERVICE_NAME_VAL_NNEF_SMCONTEXT;
    case ServiceName::Enum::VAL_NNEF_SMSERVICE:
        return DCM_SERVICE_NAME_VAL_NNEF_SMSERVICE;
    case ServiceName::Enum::VAL_NNEF_EVENTEXPOSURE:
        return DCM_SERVICE_NAME_VAL_NNEF_EVENTEXPOSURE;
    case ServiceName::Enum::VAL_NNEF_EAS_DEPLOYMENT:
        return DCM_SERVICE_NAME_VAL_NNEF_EAS_DEPLOYMENT;
    case ServiceName::Enum::VAL_NNEF_DNAI_MAPPING:
        return DCM_SERVICE_NAME_VAL_NNEF_DNAI_MAPPING;
    case ServiceName::Enum::VAL_NNEF_TRAFFIC_INFLUENCE_DATA:
        return DCM_SERVICE_NAME_VAL_NNEF_TRAFFIC_INFLUENCE_DATA;
    case ServiceName::Enum::VAL_NNEF_ECS_ADDR_CFG_INFO:
        return DCM_SERVICE_NAME_VAL_NNEF_ECS_ADDR_CFG_INFO;
    case ServiceName::Enum::VAL_NNEF_UEID:
        return DCM_SERVICE_NAME_VAL_NNEF_UEID;
    case ServiceName::Enum::VAL_NNEF_VFL_INFERENCE:
        return DCM_SERVICE_NAME_VAL_NNEF_VFL_INFERENCE;
    case ServiceName::Enum::VAL_NNEF_INFERENCE:
        return DCM_SERVICE_NAME_VAL_NNEF_INFERENCE;
    case ServiceName::Enum::VAL_NNEF_VFL_TRAINING:
        return DCM_SERVICE_NAME_VAL_NNEF_VFL_TRAINING;
    case ServiceName::Enum::VAL_NNEF_TRAINING:
        return DCM_SERVICE_NAME_VAL_NNEF_TRAINING;
    case ServiceName::Enum::VAL_3GPP_CP_PARAMETER_PROVISIONING:
        return DCM_SERVICE_NAME_VAL_3GPP_CP_PARAMETER_PROVISIONING;
    case ServiceName::Enum::VAL_3GPP_DEVICE_TRIGGERING:
        return DCM_SERVICE_NAME_VAL_3GPP_DEVICE_TRIGGERING;
    case ServiceName::Enum::VAL_3GPP_BDT:
        return DCM_SERVICE_NAME_VAL_3GPP_BDT;
    case ServiceName::Enum::VAL_3GPP_TRAFFIC_INFLUENCE:
        return DCM_SERVICE_NAME_VAL_3GPP_TRAFFIC_INFLUENCE;
    case ServiceName::Enum::VAL_3GPP_CHARGEABLE_PARTY:
        return DCM_SERVICE_NAME_VAL_3GPP_CHARGEABLE_PARTY;
    case ServiceName::Enum::VAL_3GPP_AS_SESSION_WITH_QOS:
        return DCM_SERVICE_NAME_VAL_3GPP_AS_SESSION_WITH_QOS;
    case ServiceName::Enum::VAL_3GPP_MSISDN_LESS_MO_SMS:
        return DCM_SERVICE_NAME_VAL_3GPP_MSISDN_LESS_MO_SMS;
    case ServiceName::Enum::VAL_3GPP_SERVICE_PARAMETER:
        return DCM_SERVICE_NAME_VAL_3GPP_SERVICE_PARAMETER;
    case ServiceName::Enum::VAL_3GPP_MONITORING_EVENT:
        return DCM_SERVICE_NAME_VAL_3GPP_MONITORING_EVENT;
    case ServiceName::Enum::VAL_3GPP_NIDD_CONFIGURATION_TRIGGER:
        return DCM_SERVICE_NAME_VAL_3GPP_NIDD_CONFIGURATION_TRIGGER;
    case ServiceName::Enum::VAL_3GPP_NIDD:
        return DCM_SERVICE_NAME_VAL_3GPP_NIDD;
    case ServiceName::Enum::VAL_3GPP_ANALYTICSEXPOSURE:
        return DCM_SERVICE_NAME_VAL_3GPP_ANALYTICSEXPOSURE;
    case ServiceName::Enum::VAL_3GPP_RACS_PARAMETER_PROVISIONING:
        return DCM_SERVICE_NAME_VAL_3GPP_RACS_PARAMETER_PROVISIONING;
    case ServiceName::Enum::VAL_3GPP_ECR_CONTROL:
        return DCM_SERVICE_NAME_VAL_3GPP_ECR_CONTROL;
    case ServiceName::Enum::VAL_3GPP_APPLYING_BDT_POLICY:
        return DCM_SERVICE_NAME_VAL_3GPP_APPLYING_BDT_POLICY;
    case ServiceName::Enum::VAL_3GPP_MO_LCS_NOTIFY:
        return DCM_SERVICE_NAME_VAL_3GPP_MO_LCS_NOTIFY;
    case ServiceName::Enum::VAL_3GPP_TIME_SYNC:
        return DCM_SERVICE_NAME_VAL_3GPP_TIME_SYNC;
    case ServiceName::Enum::VAL_3GPP_AM_INFLUENCE:
        return DCM_SERVICE_NAME_VAL_3GPP_AM_INFLUENCE;
    case ServiceName::Enum::VAL_3GPP_AM_POLICYAUTHORIZATION:
        return DCM_SERVICE_NAME_VAL_3GPP_AM_POLICYAUTHORIZATION;
    case ServiceName::Enum::VAL_3GPP_AKMA:
        return DCM_SERVICE_NAME_VAL_3GPP_AKMA;
    case ServiceName::Enum::VAL_3GPP_EAS_DEPLOYMENT:
        return DCM_SERVICE_NAME_VAL_3GPP_EAS_DEPLOYMENT;
    case ServiceName::Enum::VAL_3GPP_IPTVCONFIGURATION:
        return DCM_SERVICE_NAME_VAL_3GPP_IPTVCONFIGURATION;
    case ServiceName::Enum::VAL_3GPP_MBS_TMGI:
        return DCM_SERVICE_NAME_VAL_3GPP_MBS_TMGI;
    case ServiceName::Enum::VAL_3GPP_MBS_SESSION:
        return DCM_SERVICE_NAME_VAL_3GPP_MBS_SESSION;
    case ServiceName::Enum::VAL_3GPP_AUTHENTICATION:
        return DCM_SERVICE_NAME_VAL_3GPP_AUTHENTICATION;
    case ServiceName::Enum::VAL_3GPP_ASTI:
        return DCM_SERVICE_NAME_VAL_3GPP_ASTI;
    case ServiceName::Enum::VAL_3GPP_PDTQ_POLICY_NEGOTIATION:
        return DCM_SERVICE_NAME_VAL_3GPP_PDTQ_POLICY_NEGOTIATION;
    case ServiceName::Enum::VAL_3GPP_MUSA:
        return DCM_SERVICE_NAME_VAL_3GPP_MUSA;
    case ServiceName::Enum::VAL_3GPP_5GLAN_PP:
        return DCM_SERVICE_NAME_VAL_3GPP_5GLAN_PP;
    case ServiceName::Enum::VAL_3GPP_LPI_PP:
        return DCM_SERVICE_NAME_VAL_3GPP_LPI_PP;
    case ServiceName::Enum::VAL_3GPP_ACS_PP:
        return DCM_SERVICE_NAME_VAL_3GPP_ACS_PP;
    case ServiceName::Enum::VAL_3GPP_ECS_ADDRESS_PROVISION:
        return DCM_SERVICE_NAME_VAL_3GPP_ECS_ADDRESS_PROVISION;
    case ServiceName::Enum::VAL_3GPP_DATA_REPORTING:
        return DCM_SERVICE_NAME_VAL_3GPP_DATA_REPORTING;
    case ServiceName::Enum::VAL_3GPP_DATA_REPORTING_PROVISIONING:
        return DCM_SERVICE_NAME_VAL_3GPP_DATA_REPORTING_PROVISIONING;
    case ServiceName::Enum::VAL_3GPP_UEID:
        return DCM_SERVICE_NAME_VAL_3GPP_UEID;
    case ServiceName::Enum::VAL_3GPP_MB_US:
        return DCM_SERVICE_NAME_VAL_3GPP_MB_US;
    case ServiceName::Enum::VAL_3GPP_MB_UD_INGEST:
        return DCM_SERVICE_NAME_VAL_3GPP_MB_UD_INGEST;
    case ServiceName::Enum::VAL_3GPP_EVENT_EXPOSURE:
        return DCM_SERVICE_NAME_VAL_3GPP_EVENT_EXPOSURE;
    case ServiceName::Enum::VAL_3GPP_MBS_GROUP_MSG:
        return DCM_SERVICE_NAME_VAL_3GPP_MBS_GROUP_MSG;
    case ServiceName::Enum::VAL_3GPP_DNAI_MAPPING:
        return DCM_SERVICE_NAME_VAL_3GPP_DNAI_MAPPING;
    case ServiceName::Enum::VAL_3GPP_GRP_PP:
        return DCM_SERVICE_NAME_VAL_3GPP_GRP_PP;
    case ServiceName::Enum::VAL_3GPP_SLICE_PP:
        return DCM_SERVICE_NAME_VAL_3GPP_SLICE_PP;
    case ServiceName::Enum::VAL_3GPP_UE_ADDRESS:
        return DCM_SERVICE_NAME_VAL_3GPP_UE_ADDRESS;
    case ServiceName::Enum::VAL_3GPP_ECS_ADDRESS:
        return DCM_SERVICE_NAME_VAL_3GPP_ECS_ADDRESS;
    case ServiceName::Enum::VAL_3GPP_RSLPPI_PP:
        return DCM_SERVICE_NAME_VAL_3GPP_RSLPPI_PP;
    case ServiceName::Enum::VAL_3GPP_GROUP_MESSAGE_DELIVERY_MB2:
        return DCM_SERVICE_NAME_VAL_3GPP_GROUP_MESSAGE_DELIVERY_MB2;
    case ServiceName::Enum::VAL_3GPP_GROUP_MESSAGE_DELIVERY_XMB:
        return DCM_SERVICE_NAME_VAL_3GPP_GROUP_MESSAGE_DELIVERY_XMB;
    case ServiceName::Enum::VAL_3GPP_NETWORK_STATUS_REPORTING:
        return DCM_SERVICE_NAME_VAL_3GPP_NETWORK_STATUS_REPORTING;
    case ServiceName::Enum::VAL_3GPP_PFD_MANAGEMENT:
        return DCM_SERVICE_NAME_VAL_3GPP_PFD_MANAGEMENT;
    case ServiceName::Enum::VAL_3GPP_NETWORK_PARAMETER_CONFIGURATION:
        return DCM_SERVICE_NAME_VAL_3GPP_NETWORK_PARAMETER_CONFIGURATION;
    case ServiceName::Enum::VAL_3GPP_ADDR_PP:
        return DCM_SERVICE_NAME_VAL_3GPP_ADDR_PP;
    case ServiceName::Enum::VAL_3GPP_UAV_FA:
        return DCM_SERVICE_NAME_VAL_3GPP_UAV_FA;
    case ServiceName::Enum::VAL_3GPP_CAGINFO_PP:
        return DCM_SERVICE_NAME_VAL_3GPP_CAGINFO_PP;
    case ServiceName::Enum::VAL_3GPP_RETRIEVE_UAV_FLIGHT:
        return DCM_SERVICE_NAME_VAL_3GPP_RETRIEVE_UAV_FLIGHT;
    case ServiceName::Enum::VAL_3GPP_IMS_SM:
        return DCM_SERVICE_NAME_VAL_3GPP_IMS_SM;
    case ServiceName::Enum::VAL_3GPP_IMS_EE:
        return DCM_SERVICE_NAME_VAL_3GPP_IMS_EE;
    case ServiceName::Enum::VAL_3GPP_IMS_PP:
        return DCM_SERVICE_NAME_VAL_3GPP_IMS_PP;
    case ServiceName::Enum::VAL_3GPP_VFL_TRAINING:
        return DCM_SERVICE_NAME_VAL_3GPP_VFL_TRAINING;
    case ServiceName::Enum::VAL_3GPP_VFL_INFERENCE:
        return DCM_SERVICE_NAME_VAL_3GPP_VFL_INFERENCE;
    case ServiceName::Enum::VAL_3GPP_VFL_NF_DISCOVERY:
        return DCM_SERVICE_NAME_VAL_3GPP_VFL_NF_DISCOVERY;
    case ServiceName::Enum::VAL_3GPP_AIOT:
        return DCM_SERVICE_NAME_VAL_3GPP_AIOT;
    case ServiceName::Enum::VAL_NPCF_AM_POLICY_CONTROL:
        return DCM_SERVICE_NAME_VAL_NPCF_AM_POLICY_CONTROL;
    case ServiceName::Enum::VAL_NPCF_SMPOLICYCONTROL:
        return DCM_SERVICE_NAME_VAL_NPCF_SMPOLICYCONTROL;
    case ServiceName::Enum::VAL_NPCF_POLICYAUTHORIZATION:
        return DCM_SERVICE_NAME_VAL_NPCF_POLICYAUTHORIZATION;
    case ServiceName::Enum::VAL_NPCF_BDTPOLICYCONTROL:
        return DCM_SERVICE_NAME_VAL_NPCF_BDTPOLICYCONTROL;
    case ServiceName::Enum::VAL_NPCF_EVENTEXPOSURE:
        return DCM_SERVICE_NAME_VAL_NPCF_EVENTEXPOSURE;
    case ServiceName::Enum::VAL_NPCF_UE_POLICY_CONTROL:
        return DCM_SERVICE_NAME_VAL_NPCF_UE_POLICY_CONTROL;
    case ServiceName::Enum::VAL_NPCF_AM_POLICYAUTHORIZATION:
        return DCM_SERVICE_NAME_VAL_NPCF_AM_POLICYAUTHORIZATION;
    case ServiceName::Enum::VAL_NPCF_PDTQ_POLICY_CONTROL:
        return DCM_SERVICE_NAME_VAL_NPCF_PDTQ_POLICY_CONTROL;
    case ServiceName::Enum::VAL_NPCF_MBSPOLICYCONTROL:
        return DCM_SERVICE_NAME_VAL_NPCF_MBSPOLICYCONTROL;
    case ServiceName::Enum::VAL_NPCF_MBSPOLICYAUTH:
        return DCM_SERVICE_NAME_VAL_NPCF_MBSPOLICYAUTH;
    case ServiceName::Enum::VAL_NSMSF_SMS:
        return DCM_SERVICE_NAME_VAL_NSMSF_SMS;
    case ServiceName::Enum::VAL_NNSSF_NSSELECTION:
        return DCM_SERVICE_NAME_VAL_NNSSF_NSSELECTION;
    case ServiceName::Enum::VAL_NNSSF_NSSAIAVAILABILITY:
        return DCM_SERVICE_NAME_VAL_NNSSF_NSSAIAVAILABILITY;
    case ServiceName::Enum::VAL_NUDR_DR:
        return DCM_SERVICE_NAME_VAL_NUDR_DR;
    case ServiceName::Enum::VAL_NUDR_GROUP_ID_MAP:
        return DCM_SERVICE_NAME_VAL_NUDR_GROUP_ID_MAP;
    case ServiceName::Enum::VAL_NLMF_LOC:
        return DCM_SERVICE_NAME_VAL_NLMF_LOC;
    case ServiceName::Enum::VAL_NLMF_BROADCAST:
        return DCM_SERVICE_NAME_VAL_NLMF_BROADCAST;
    case ServiceName::Enum::VAL_NLMF_DATAEXPOSURE:
        return DCM_SERVICE_NAME_VAL_NLMF_DATAEXPOSURE;
    case ServiceName::Enum::VAL_N5G_EIR_EIC:
        return DCM_SERVICE_NAME_VAL_N5G_EIR_EIC;
    case ServiceName::Enum::VAL_NBSF_MANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NBSF_MANAGEMENT;
    case ServiceName::Enum::VAL_NCHF_SPENDINGLIMITCONTROL:
        return DCM_SERVICE_NAME_VAL_NCHF_SPENDINGLIMITCONTROL;
    case ServiceName::Enum::VAL_NCHF_CONVERGEDCHARGING:
        return DCM_SERVICE_NAME_VAL_NCHF_CONVERGEDCHARGING;
    case ServiceName::Enum::VAL_NCHF_OFFLINEONLYCHARGING:
        return DCM_SERVICE_NAME_VAL_NCHF_OFFLINEONLYCHARGING;
    case ServiceName::Enum::VAL_NNWDAF_EVENTSSUBSCRIPTION:
        return DCM_SERVICE_NAME_VAL_NNWDAF_EVENTSSUBSCRIPTION;
    case ServiceName::Enum::VAL_NNWDAF_ANALYTICSINFO:
        return DCM_SERVICE_NAME_VAL_NNWDAF_ANALYTICSINFO;
    case ServiceName::Enum::VAL_NNWDAF_DATAMANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NNWDAF_DATAMANAGEMENT;
    case ServiceName::Enum::VAL_NNWDAF_MLMODELPROVISION:
        return DCM_SERVICE_NAME_VAL_NNWDAF_MLMODELPROVISION;
    case ServiceName::Enum::VAL_NNWDAF_MLMODELTRAINING:
        return DCM_SERVICE_NAME_VAL_NNWDAF_MLMODELTRAINING;
    case ServiceName::Enum::VAL_NNWDAF_MLMODELMONITOR:
        return DCM_SERVICE_NAME_VAL_NNWDAF_MLMODELMONITOR;
    case ServiceName::Enum::VAL_NNWDAF_ROAMINGDATA:
        return DCM_SERVICE_NAME_VAL_NNWDAF_ROAMINGDATA;
    case ServiceName::Enum::VAL_NNWDAF_ROAMINGANALYTICS:
        return DCM_SERVICE_NAME_VAL_NNWDAF_ROAMINGANALYTICS;
    case ServiceName::Enum::VAL_NNWDAF_VFLTRAINING:
        return DCM_SERVICE_NAME_VAL_NNWDAF_VFLTRAINING;
    case ServiceName::Enum::VAL_NNWDAF_VFLINFERENCE:
        return DCM_SERVICE_NAME_VAL_NNWDAF_VFLINFERENCE;
    case ServiceName::Enum::VAL_NGMLC_LOC:
        return DCM_SERVICE_NAME_VAL_NGMLC_LOC;
    case ServiceName::Enum::VAL_NUCMF_PROVISIONING:
        return DCM_SERVICE_NAME_VAL_NUCMF_PROVISIONING;
    case ServiceName::Enum::VAL_NUCMF_UECAPABILITYMANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NUCMF_UECAPABILITYMANAGEMENT;
    case ServiceName::Enum::VAL_NHSS_SDM:
        return DCM_SERVICE_NAME_VAL_NHSS_SDM;
    case ServiceName::Enum::VAL_NHSS_UECM:
        return DCM_SERVICE_NAME_VAL_NHSS_UECM;
    case ServiceName::Enum::VAL_NHSS_UEAU:
        return DCM_SERVICE_NAME_VAL_NHSS_UEAU;
    case ServiceName::Enum::VAL_NHSS_EE:
        return DCM_SERVICE_NAME_VAL_NHSS_EE;
    case ServiceName::Enum::VAL_NHSS_PP:
        return DCM_SERVICE_NAME_VAL_NHSS_PP;
    case ServiceName::Enum::VAL_NHSS_IMS_SDM:
        return DCM_SERVICE_NAME_VAL_NHSS_IMS_SDM;
    case ServiceName::Enum::VAL_NHSS_IMS_UECM:
        return DCM_SERVICE_NAME_VAL_NHSS_IMS_UECM;
    case ServiceName::Enum::VAL_NHSS_IMS_UEAU:
        return DCM_SERVICE_NAME_VAL_NHSS_IMS_UEAU;
    case ServiceName::Enum::VAL_NHSS_GBA_SDM:
        return DCM_SERVICE_NAME_VAL_NHSS_GBA_SDM;
    case ServiceName::Enum::VAL_NHSS_GBA_UEAU:
        return DCM_SERVICE_NAME_VAL_NHSS_GBA_UEAU;
    case ServiceName::Enum::VAL_NSEPP_TELESCOPIC:
        return DCM_SERVICE_NAME_VAL_NSEPP_TELESCOPIC;
    case ServiceName::Enum::VAL_NSORAF_SOR:
        return DCM_SERVICE_NAME_VAL_NSORAF_SOR;
    case ServiceName::Enum::VAL_NSPAF_SECURED_PACKET:
        return DCM_SERVICE_NAME_VAL_NSPAF_SECURED_PACKET;
    case ServiceName::Enum::VAL_NUDSF_DR:
        return DCM_SERVICE_NAME_VAL_NUDSF_DR;
    case ServiceName::Enum::VAL_NUDSF_TIMER:
        return DCM_SERVICE_NAME_VAL_NUDSF_TIMER;
    case ServiceName::Enum::VAL_NNSSAAF_NSSAA:
        return DCM_SERVICE_NAME_VAL_NNSSAAF_NSSAA;
    case ServiceName::Enum::VAL_NNSSAAF_AIW:
        return DCM_SERVICE_NAME_VAL_NNSSAAF_AIW;
    case ServiceName::Enum::VAL_NAANF_AKMA:
        return DCM_SERVICE_NAME_VAL_NAANF_AKMA;
    case ServiceName::Enum::VAL_N5GDDNMF_DISCOVERY:
        return DCM_SERVICE_NAME_VAL_N5GDDNMF_DISCOVERY;
    case ServiceName::Enum::VAL_NMFAF_3DADATAMANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NMFAF_3DADATAMANAGEMENT;
    case ServiceName::Enum::VAL_NMFAF_3CADATAMANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NMFAF_3CADATAMANAGEMENT;
    case ServiceName::Enum::VAL_NMFAF_CONTEXTMANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NMFAF_CONTEXTMANAGEMENT;
    case ServiceName::Enum::VAL_NEASDF_DNSCONTEXT:
        return DCM_SERVICE_NAME_VAL_NEASDF_DNSCONTEXT;
    case ServiceName::Enum::VAL_NEASDF_BASELINEDNSPATTERN:
        return DCM_SERVICE_NAME_VAL_NEASDF_BASELINEDNSPATTERN;
    case ServiceName::Enum::VAL_NDCCF_DATAMANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NDCCF_DATAMANAGEMENT;
    case ServiceName::Enum::VAL_NDCCF_CONTEXTMANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NDCCF_CONTEXTMANAGEMENT;
    case ServiceName::Enum::VAL_NNSACF_NSAC:
        return DCM_SERVICE_NAME_VAL_NNSACF_NSAC;
    case ServiceName::Enum::VAL_NNSACF_SLICE_EE:
        return DCM_SERVICE_NAME_VAL_NNSACF_SLICE_EE;
    case ServiceName::Enum::VAL_NMBSMF_TMGI:
        return DCM_SERVICE_NAME_VAL_NMBSMF_TMGI;
    case ServiceName::Enum::VAL_NMBSMF_MBSSESSION:
        return DCM_SERVICE_NAME_VAL_NMBSMF_MBSSESSION;
    case ServiceName::Enum::VAL_NADRF_DATAMANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NADRF_DATAMANAGEMENT;
    case ServiceName::Enum::VAL_NADRF_MLMODELMANAGEMENT:
        return DCM_SERVICE_NAME_VAL_NADRF_MLMODELMANAGEMENT;
    case ServiceName::Enum::VAL_NBSP_GBA:
        return DCM_SERVICE_NAME_VAL_NBSP_GBA;
    case ServiceName::Enum::VAL_NTSCTSF_TIME_SYNC:
        return DCM_SERVICE_NAME_VAL_NTSCTSF_TIME_SYNC;
    case ServiceName::Enum::VAL_NTSCTSF_QOS_TSCAI:
        return DCM_SERVICE_NAME_VAL_NTSCTSF_QOS_TSCAI;
    case ServiceName::Enum::VAL_NTSCTSF_ASTI:
        return DCM_SERVICE_NAME_VAL_NTSCTSF_ASTI;
    case ServiceName::Enum::VAL_NPKMF_KEYREQ:
        return DCM_SERVICE_NAME_VAL_NPKMF_KEYREQ;
    case ServiceName::Enum::VAL_NPKMF_USERID:
        return DCM_SERVICE_NAME_VAL_NPKMF_USERID;
    case ServiceName::Enum::VAL_NPKMF_DISCOVERY:
        return DCM_SERVICE_NAME_VAL_NPKMF_DISCOVERY;
    case ServiceName::Enum::VAL_NMNPF_NPSTATUS:
        return DCM_SERVICE_NAME_VAL_NMNPF_NPSTATUS;
    case ServiceName::Enum::VAL_NIWMSC_SMSERVICE:
        return DCM_SERVICE_NAME_VAL_NIWMSC_SMSERVICE;
    case ServiceName::Enum::VAL_NMBSF_MBS_US:
        return DCM_SERVICE_NAME_VAL_NMBSF_MBS_US;
    case ServiceName::Enum::VAL_NMBSF_MBS_UD_INGEST:
        return DCM_SERVICE_NAME_VAL_NMBSF_MBS_UD_INGEST;
    case ServiceName::Enum::VAL_NMBSTF_DISTSESSION:
        return DCM_SERVICE_NAME_VAL_NMBSTF_DISTSESSION;
    case ServiceName::Enum::VAL_NPANF_PROSEKEY:
        return DCM_SERVICE_NAME_VAL_NPANF_PROSEKEY;
    case ServiceName::Enum::VAL_NPANF_USERID:
        return DCM_SERVICE_NAME_VAL_NPANF_USERID;
    case ServiceName::Enum::VAL_NUPF_EE:
        return DCM_SERVICE_NAME_VAL_NUPF_EE;
    case ServiceName::Enum::VAL_NUPF_GUEIP:
        return DCM_SERVICE_NAME_VAL_NUPF_GUEIP;
    case ServiceName::Enum::VAL_NAF_PROSE:
        return DCM_SERVICE_NAME_VAL_NAF_PROSE;
    case ServiceName::Enum::VAL_NAF_EVENTEXPOSURE:
        return DCM_SERVICE_NAME_VAL_NAF_EVENTEXPOSURE;
    case ServiceName::Enum::VAL_NAF_VFLTRAINING:
        return DCM_SERVICE_NAME_VAL_NAF_VFLTRAINING;
    case ServiceName::Enum::VAL_NAF_VFLINFERENCE:
        return DCM_SERVICE_NAME_VAL_NAF_VFLINFERENCE;
    case ServiceName::Enum::VAL_NAF_TRAINING:
        return DCM_SERVICE_NAME_VAL_NAF_TRAINING;
    case ServiceName::Enum::VAL_NAF_INFERENCE:
        return DCM_SERVICE_NAME_VAL_NAF_INFERENCE;
    case ServiceName::Enum::VAL_NMF_MRM:
        return DCM_SERVICE_NAME_VAL_NMF_MRM;
    case ServiceName::Enum::VAL_NIMSAS_SEC:
        return DCM_SERVICE_NAME_VAL_NIMSAS_SEC;
    case ServiceName::Enum::VAL_NIMSAS_MC:
        return DCM_SERVICE_NAME_VAL_NIMSAS_MC;
    case ServiceName::Enum::VAL_NIMSAS_ISM:
        return DCM_SERVICE_NAME_VAL_NIMSAS_ISM;
    case ServiceName::Enum::VAL_NIMSAS_EE:
        return DCM_SERVICE_NAME_VAL_NIMSAS_EE;
    case ServiceName::Enum::VAL_NSCP_EE:
        return DCM_SERVICE_NAME_VAL_NSCP_EE;
    case ServiceName::Enum::VAL_NEIF_EVENTEXPOSURE:
        return DCM_SERVICE_NAME_VAL_NEIF_EVENTEXPOSURE;
    case ServiceName::Enum::VAL_NAIOTF_AIOT:
        return DCM_SERVICE_NAME_VAL_NAIOTF_AIOT;
    case ServiceName::Enum::VAL_NADM_DM:
        return DCM_SERVICE_NAME_VAL_NADM_DM;
    case ServiceName::Enum::VAL_NADM_SEC:
        return DCM_SERVICE_NAME_VAL_NADM_SEC;
    default:
        break;
    }
    return DCM_SERVICE_NAME_OTHER;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API const char *data_collection_model_service_name_get_string(const data_collection_model_service_name_t *obj_service_name)
{
    if (!obj_service_name) return NULL;
    const std::shared_ptr<ServiceName > &obj = *reinterpret_cast<const std::shared_ptr<ServiceName >*>(obj_service_name);
    if (!obj) return NULL;
    return obj->getString().c_str();
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_service_name_set_enum(data_collection_model_service_name_t *obj_service_name, data_collection_model_service_name_e p_value)
{
    if (!obj_service_name) return false;
    std::shared_ptr<ServiceName > &obj = *reinterpret_cast<std::shared_ptr<ServiceName >*>(obj_service_name);
    if (!obj) return false;
    switch (p_value) {
    case DCM_SERVICE_NAME_NO_VAL:
        *obj = ServiceName::Enum::NO_VAL;
        return true;
    case DCM_SERVICE_NAME_VAL_NNRF_NFM:
        *obj = ServiceName::Enum::VAL_NNRF_NFM;
        return true;
    case DCM_SERVICE_NAME_VAL_NNRF_DISC:
        *obj = ServiceName::Enum::VAL_NNRF_DISC;
        return true;
    case DCM_SERVICE_NAME_VAL_NNRF_OAUTH2:
        *obj = ServiceName::Enum::VAL_NNRF_OAUTH2;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDM_SDM:
        *obj = ServiceName::Enum::VAL_NUDM_SDM;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDM_UECM:
        *obj = ServiceName::Enum::VAL_NUDM_UECM;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDM_UEAU:
        *obj = ServiceName::Enum::VAL_NUDM_UEAU;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDM_EE:
        *obj = ServiceName::Enum::VAL_NUDM_EE;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDM_PP:
        *obj = ServiceName::Enum::VAL_NUDM_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDM_NIDDAU:
        *obj = ServiceName::Enum::VAL_NUDM_NIDDAU;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDM_MT:
        *obj = ServiceName::Enum::VAL_NUDM_MT;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDM_SSAU:
        *obj = ServiceName::Enum::VAL_NUDM_SSAU;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDM_RSDS:
        *obj = ServiceName::Enum::VAL_NUDM_RSDS;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDM_UEID:
        *obj = ServiceName::Enum::VAL_NUDM_UEID;
        return true;
    case DCM_SERVICE_NAME_VAL_NAMF_COMM:
        *obj = ServiceName::Enum::VAL_NAMF_COMM;
        return true;
    case DCM_SERVICE_NAME_VAL_NAMF_EVTS:
        *obj = ServiceName::Enum::VAL_NAMF_EVTS;
        return true;
    case DCM_SERVICE_NAME_VAL_NAMF_MT:
        *obj = ServiceName::Enum::VAL_NAMF_MT;
        return true;
    case DCM_SERVICE_NAME_VAL_NAMF_LOC:
        *obj = ServiceName::Enum::VAL_NAMF_LOC;
        return true;
    case DCM_SERVICE_NAME_VAL_NAMF_MBS_COMM:
        *obj = ServiceName::Enum::VAL_NAMF_MBS_COMM;
        return true;
    case DCM_SERVICE_NAME_VAL_NAMF_MBS_BC:
        *obj = ServiceName::Enum::VAL_NAMF_MBS_BC;
        return true;
    case DCM_SERVICE_NAME_VAL_NAMF_AIOT:
        *obj = ServiceName::Enum::VAL_NAMF_AIOT;
        return true;
    case DCM_SERVICE_NAME_VAL_NSMF_PDUSESSION:
        *obj = ServiceName::Enum::VAL_NSMF_PDUSESSION;
        return true;
    case DCM_SERVICE_NAME_VAL_NSMF_EVENT_EXPOSURE:
        *obj = ServiceName::Enum::VAL_NSMF_EVENT_EXPOSURE;
        return true;
    case DCM_SERVICE_NAME_VAL_NSMF_NIDD:
        *obj = ServiceName::Enum::VAL_NSMF_NIDD;
        return true;
    case DCM_SERVICE_NAME_VAL_NAUSF_AUTH:
        *obj = ServiceName::Enum::VAL_NAUSF_AUTH;
        return true;
    case DCM_SERVICE_NAME_VAL_NAUSF_SORPROTECTION:
        *obj = ServiceName::Enum::VAL_NAUSF_SORPROTECTION;
        return true;
    case DCM_SERVICE_NAME_VAL_NAUSF_UPUPROTECTION:
        *obj = ServiceName::Enum::VAL_NAUSF_UPUPROTECTION;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_PFDMANAGEMENT:
        *obj = ServiceName::Enum::VAL_NNEF_PFDMANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_SMCONTEXT:
        *obj = ServiceName::Enum::VAL_NNEF_SMCONTEXT;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_SMSERVICE:
        *obj = ServiceName::Enum::VAL_NNEF_SMSERVICE;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_EVENTEXPOSURE:
        *obj = ServiceName::Enum::VAL_NNEF_EVENTEXPOSURE;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_EAS_DEPLOYMENT:
        *obj = ServiceName::Enum::VAL_NNEF_EAS_DEPLOYMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_DNAI_MAPPING:
        *obj = ServiceName::Enum::VAL_NNEF_DNAI_MAPPING;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_TRAFFIC_INFLUENCE_DATA:
        *obj = ServiceName::Enum::VAL_NNEF_TRAFFIC_INFLUENCE_DATA;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_ECS_ADDR_CFG_INFO:
        *obj = ServiceName::Enum::VAL_NNEF_ECS_ADDR_CFG_INFO;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_UEID:
        *obj = ServiceName::Enum::VAL_NNEF_UEID;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_VFL_INFERENCE:
        *obj = ServiceName::Enum::VAL_NNEF_VFL_INFERENCE;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_INFERENCE:
        *obj = ServiceName::Enum::VAL_NNEF_INFERENCE;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_VFL_TRAINING:
        *obj = ServiceName::Enum::VAL_NNEF_VFL_TRAINING;
        return true;
    case DCM_SERVICE_NAME_VAL_NNEF_TRAINING:
        *obj = ServiceName::Enum::VAL_NNEF_TRAINING;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_CP_PARAMETER_PROVISIONING:
        *obj = ServiceName::Enum::VAL_3GPP_CP_PARAMETER_PROVISIONING;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_DEVICE_TRIGGERING:
        *obj = ServiceName::Enum::VAL_3GPP_DEVICE_TRIGGERING;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_BDT:
        *obj = ServiceName::Enum::VAL_3GPP_BDT;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_TRAFFIC_INFLUENCE:
        *obj = ServiceName::Enum::VAL_3GPP_TRAFFIC_INFLUENCE;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_CHARGEABLE_PARTY:
        *obj = ServiceName::Enum::VAL_3GPP_CHARGEABLE_PARTY;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_AS_SESSION_WITH_QOS:
        *obj = ServiceName::Enum::VAL_3GPP_AS_SESSION_WITH_QOS;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_MSISDN_LESS_MO_SMS:
        *obj = ServiceName::Enum::VAL_3GPP_MSISDN_LESS_MO_SMS;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_SERVICE_PARAMETER:
        *obj = ServiceName::Enum::VAL_3GPP_SERVICE_PARAMETER;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_MONITORING_EVENT:
        *obj = ServiceName::Enum::VAL_3GPP_MONITORING_EVENT;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_NIDD_CONFIGURATION_TRIGGER:
        *obj = ServiceName::Enum::VAL_3GPP_NIDD_CONFIGURATION_TRIGGER;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_NIDD:
        *obj = ServiceName::Enum::VAL_3GPP_NIDD;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_ANALYTICSEXPOSURE:
        *obj = ServiceName::Enum::VAL_3GPP_ANALYTICSEXPOSURE;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_RACS_PARAMETER_PROVISIONING:
        *obj = ServiceName::Enum::VAL_3GPP_RACS_PARAMETER_PROVISIONING;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_ECR_CONTROL:
        *obj = ServiceName::Enum::VAL_3GPP_ECR_CONTROL;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_APPLYING_BDT_POLICY:
        *obj = ServiceName::Enum::VAL_3GPP_APPLYING_BDT_POLICY;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_MO_LCS_NOTIFY:
        *obj = ServiceName::Enum::VAL_3GPP_MO_LCS_NOTIFY;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_TIME_SYNC:
        *obj = ServiceName::Enum::VAL_3GPP_TIME_SYNC;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_AM_INFLUENCE:
        *obj = ServiceName::Enum::VAL_3GPP_AM_INFLUENCE;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_AM_POLICYAUTHORIZATION:
        *obj = ServiceName::Enum::VAL_3GPP_AM_POLICYAUTHORIZATION;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_AKMA:
        *obj = ServiceName::Enum::VAL_3GPP_AKMA;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_EAS_DEPLOYMENT:
        *obj = ServiceName::Enum::VAL_3GPP_EAS_DEPLOYMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_IPTVCONFIGURATION:
        *obj = ServiceName::Enum::VAL_3GPP_IPTVCONFIGURATION;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_MBS_TMGI:
        *obj = ServiceName::Enum::VAL_3GPP_MBS_TMGI;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_MBS_SESSION:
        *obj = ServiceName::Enum::VAL_3GPP_MBS_SESSION;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_AUTHENTICATION:
        *obj = ServiceName::Enum::VAL_3GPP_AUTHENTICATION;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_ASTI:
        *obj = ServiceName::Enum::VAL_3GPP_ASTI;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_PDTQ_POLICY_NEGOTIATION:
        *obj = ServiceName::Enum::VAL_3GPP_PDTQ_POLICY_NEGOTIATION;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_MUSA:
        *obj = ServiceName::Enum::VAL_3GPP_MUSA;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_5GLAN_PP:
        *obj = ServiceName::Enum::VAL_3GPP_5GLAN_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_LPI_PP:
        *obj = ServiceName::Enum::VAL_3GPP_LPI_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_ACS_PP:
        *obj = ServiceName::Enum::VAL_3GPP_ACS_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_ECS_ADDRESS_PROVISION:
        *obj = ServiceName::Enum::VAL_3GPP_ECS_ADDRESS_PROVISION;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_DATA_REPORTING:
        *obj = ServiceName::Enum::VAL_3GPP_DATA_REPORTING;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_DATA_REPORTING_PROVISIONING:
        *obj = ServiceName::Enum::VAL_3GPP_DATA_REPORTING_PROVISIONING;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_UEID:
        *obj = ServiceName::Enum::VAL_3GPP_UEID;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_MB_US:
        *obj = ServiceName::Enum::VAL_3GPP_MB_US;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_MB_UD_INGEST:
        *obj = ServiceName::Enum::VAL_3GPP_MB_UD_INGEST;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_EVENT_EXPOSURE:
        *obj = ServiceName::Enum::VAL_3GPP_EVENT_EXPOSURE;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_MBS_GROUP_MSG:
        *obj = ServiceName::Enum::VAL_3GPP_MBS_GROUP_MSG;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_DNAI_MAPPING:
        *obj = ServiceName::Enum::VAL_3GPP_DNAI_MAPPING;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_GRP_PP:
        *obj = ServiceName::Enum::VAL_3GPP_GRP_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_SLICE_PP:
        *obj = ServiceName::Enum::VAL_3GPP_SLICE_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_UE_ADDRESS:
        *obj = ServiceName::Enum::VAL_3GPP_UE_ADDRESS;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_ECS_ADDRESS:
        *obj = ServiceName::Enum::VAL_3GPP_ECS_ADDRESS;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_RSLPPI_PP:
        *obj = ServiceName::Enum::VAL_3GPP_RSLPPI_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_GROUP_MESSAGE_DELIVERY_MB2:
        *obj = ServiceName::Enum::VAL_3GPP_GROUP_MESSAGE_DELIVERY_MB2;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_GROUP_MESSAGE_DELIVERY_XMB:
        *obj = ServiceName::Enum::VAL_3GPP_GROUP_MESSAGE_DELIVERY_XMB;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_NETWORK_STATUS_REPORTING:
        *obj = ServiceName::Enum::VAL_3GPP_NETWORK_STATUS_REPORTING;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_PFD_MANAGEMENT:
        *obj = ServiceName::Enum::VAL_3GPP_PFD_MANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_NETWORK_PARAMETER_CONFIGURATION:
        *obj = ServiceName::Enum::VAL_3GPP_NETWORK_PARAMETER_CONFIGURATION;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_ADDR_PP:
        *obj = ServiceName::Enum::VAL_3GPP_ADDR_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_UAV_FA:
        *obj = ServiceName::Enum::VAL_3GPP_UAV_FA;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_CAGINFO_PP:
        *obj = ServiceName::Enum::VAL_3GPP_CAGINFO_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_RETRIEVE_UAV_FLIGHT:
        *obj = ServiceName::Enum::VAL_3GPP_RETRIEVE_UAV_FLIGHT;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_IMS_SM:
        *obj = ServiceName::Enum::VAL_3GPP_IMS_SM;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_IMS_EE:
        *obj = ServiceName::Enum::VAL_3GPP_IMS_EE;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_IMS_PP:
        *obj = ServiceName::Enum::VAL_3GPP_IMS_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_VFL_TRAINING:
        *obj = ServiceName::Enum::VAL_3GPP_VFL_TRAINING;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_VFL_INFERENCE:
        *obj = ServiceName::Enum::VAL_3GPP_VFL_INFERENCE;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_VFL_NF_DISCOVERY:
        *obj = ServiceName::Enum::VAL_3GPP_VFL_NF_DISCOVERY;
        return true;
    case DCM_SERVICE_NAME_VAL_3GPP_AIOT:
        *obj = ServiceName::Enum::VAL_3GPP_AIOT;
        return true;
    case DCM_SERVICE_NAME_VAL_NPCF_AM_POLICY_CONTROL:
        *obj = ServiceName::Enum::VAL_NPCF_AM_POLICY_CONTROL;
        return true;
    case DCM_SERVICE_NAME_VAL_NPCF_SMPOLICYCONTROL:
        *obj = ServiceName::Enum::VAL_NPCF_SMPOLICYCONTROL;
        return true;
    case DCM_SERVICE_NAME_VAL_NPCF_POLICYAUTHORIZATION:
        *obj = ServiceName::Enum::VAL_NPCF_POLICYAUTHORIZATION;
        return true;
    case DCM_SERVICE_NAME_VAL_NPCF_BDTPOLICYCONTROL:
        *obj = ServiceName::Enum::VAL_NPCF_BDTPOLICYCONTROL;
        return true;
    case DCM_SERVICE_NAME_VAL_NPCF_EVENTEXPOSURE:
        *obj = ServiceName::Enum::VAL_NPCF_EVENTEXPOSURE;
        return true;
    case DCM_SERVICE_NAME_VAL_NPCF_UE_POLICY_CONTROL:
        *obj = ServiceName::Enum::VAL_NPCF_UE_POLICY_CONTROL;
        return true;
    case DCM_SERVICE_NAME_VAL_NPCF_AM_POLICYAUTHORIZATION:
        *obj = ServiceName::Enum::VAL_NPCF_AM_POLICYAUTHORIZATION;
        return true;
    case DCM_SERVICE_NAME_VAL_NPCF_PDTQ_POLICY_CONTROL:
        *obj = ServiceName::Enum::VAL_NPCF_PDTQ_POLICY_CONTROL;
        return true;
    case DCM_SERVICE_NAME_VAL_NPCF_MBSPOLICYCONTROL:
        *obj = ServiceName::Enum::VAL_NPCF_MBSPOLICYCONTROL;
        return true;
    case DCM_SERVICE_NAME_VAL_NPCF_MBSPOLICYAUTH:
        *obj = ServiceName::Enum::VAL_NPCF_MBSPOLICYAUTH;
        return true;
    case DCM_SERVICE_NAME_VAL_NSMSF_SMS:
        *obj = ServiceName::Enum::VAL_NSMSF_SMS;
        return true;
    case DCM_SERVICE_NAME_VAL_NNSSF_NSSELECTION:
        *obj = ServiceName::Enum::VAL_NNSSF_NSSELECTION;
        return true;
    case DCM_SERVICE_NAME_VAL_NNSSF_NSSAIAVAILABILITY:
        *obj = ServiceName::Enum::VAL_NNSSF_NSSAIAVAILABILITY;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDR_DR:
        *obj = ServiceName::Enum::VAL_NUDR_DR;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDR_GROUP_ID_MAP:
        *obj = ServiceName::Enum::VAL_NUDR_GROUP_ID_MAP;
        return true;
    case DCM_SERVICE_NAME_VAL_NLMF_LOC:
        *obj = ServiceName::Enum::VAL_NLMF_LOC;
        return true;
    case DCM_SERVICE_NAME_VAL_NLMF_BROADCAST:
        *obj = ServiceName::Enum::VAL_NLMF_BROADCAST;
        return true;
    case DCM_SERVICE_NAME_VAL_NLMF_DATAEXPOSURE:
        *obj = ServiceName::Enum::VAL_NLMF_DATAEXPOSURE;
        return true;
    case DCM_SERVICE_NAME_VAL_N5G_EIR_EIC:
        *obj = ServiceName::Enum::VAL_N5G_EIR_EIC;
        return true;
    case DCM_SERVICE_NAME_VAL_NBSF_MANAGEMENT:
        *obj = ServiceName::Enum::VAL_NBSF_MANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NCHF_SPENDINGLIMITCONTROL:
        *obj = ServiceName::Enum::VAL_NCHF_SPENDINGLIMITCONTROL;
        return true;
    case DCM_SERVICE_NAME_VAL_NCHF_CONVERGEDCHARGING:
        *obj = ServiceName::Enum::VAL_NCHF_CONVERGEDCHARGING;
        return true;
    case DCM_SERVICE_NAME_VAL_NCHF_OFFLINEONLYCHARGING:
        *obj = ServiceName::Enum::VAL_NCHF_OFFLINEONLYCHARGING;
        return true;
    case DCM_SERVICE_NAME_VAL_NNWDAF_EVENTSSUBSCRIPTION:
        *obj = ServiceName::Enum::VAL_NNWDAF_EVENTSSUBSCRIPTION;
        return true;
    case DCM_SERVICE_NAME_VAL_NNWDAF_ANALYTICSINFO:
        *obj = ServiceName::Enum::VAL_NNWDAF_ANALYTICSINFO;
        return true;
    case DCM_SERVICE_NAME_VAL_NNWDAF_DATAMANAGEMENT:
        *obj = ServiceName::Enum::VAL_NNWDAF_DATAMANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NNWDAF_MLMODELPROVISION:
        *obj = ServiceName::Enum::VAL_NNWDAF_MLMODELPROVISION;
        return true;
    case DCM_SERVICE_NAME_VAL_NNWDAF_MLMODELTRAINING:
        *obj = ServiceName::Enum::VAL_NNWDAF_MLMODELTRAINING;
        return true;
    case DCM_SERVICE_NAME_VAL_NNWDAF_MLMODELMONITOR:
        *obj = ServiceName::Enum::VAL_NNWDAF_MLMODELMONITOR;
        return true;
    case DCM_SERVICE_NAME_VAL_NNWDAF_ROAMINGDATA:
        *obj = ServiceName::Enum::VAL_NNWDAF_ROAMINGDATA;
        return true;
    case DCM_SERVICE_NAME_VAL_NNWDAF_ROAMINGANALYTICS:
        *obj = ServiceName::Enum::VAL_NNWDAF_ROAMINGANALYTICS;
        return true;
    case DCM_SERVICE_NAME_VAL_NNWDAF_VFLTRAINING:
        *obj = ServiceName::Enum::VAL_NNWDAF_VFLTRAINING;
        return true;
    case DCM_SERVICE_NAME_VAL_NNWDAF_VFLINFERENCE:
        *obj = ServiceName::Enum::VAL_NNWDAF_VFLINFERENCE;
        return true;
    case DCM_SERVICE_NAME_VAL_NGMLC_LOC:
        *obj = ServiceName::Enum::VAL_NGMLC_LOC;
        return true;
    case DCM_SERVICE_NAME_VAL_NUCMF_PROVISIONING:
        *obj = ServiceName::Enum::VAL_NUCMF_PROVISIONING;
        return true;
    case DCM_SERVICE_NAME_VAL_NUCMF_UECAPABILITYMANAGEMENT:
        *obj = ServiceName::Enum::VAL_NUCMF_UECAPABILITYMANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NHSS_SDM:
        *obj = ServiceName::Enum::VAL_NHSS_SDM;
        return true;
    case DCM_SERVICE_NAME_VAL_NHSS_UECM:
        *obj = ServiceName::Enum::VAL_NHSS_UECM;
        return true;
    case DCM_SERVICE_NAME_VAL_NHSS_UEAU:
        *obj = ServiceName::Enum::VAL_NHSS_UEAU;
        return true;
    case DCM_SERVICE_NAME_VAL_NHSS_EE:
        *obj = ServiceName::Enum::VAL_NHSS_EE;
        return true;
    case DCM_SERVICE_NAME_VAL_NHSS_PP:
        *obj = ServiceName::Enum::VAL_NHSS_PP;
        return true;
    case DCM_SERVICE_NAME_VAL_NHSS_IMS_SDM:
        *obj = ServiceName::Enum::VAL_NHSS_IMS_SDM;
        return true;
    case DCM_SERVICE_NAME_VAL_NHSS_IMS_UECM:
        *obj = ServiceName::Enum::VAL_NHSS_IMS_UECM;
        return true;
    case DCM_SERVICE_NAME_VAL_NHSS_IMS_UEAU:
        *obj = ServiceName::Enum::VAL_NHSS_IMS_UEAU;
        return true;
    case DCM_SERVICE_NAME_VAL_NHSS_GBA_SDM:
        *obj = ServiceName::Enum::VAL_NHSS_GBA_SDM;
        return true;
    case DCM_SERVICE_NAME_VAL_NHSS_GBA_UEAU:
        *obj = ServiceName::Enum::VAL_NHSS_GBA_UEAU;
        return true;
    case DCM_SERVICE_NAME_VAL_NSEPP_TELESCOPIC:
        *obj = ServiceName::Enum::VAL_NSEPP_TELESCOPIC;
        return true;
    case DCM_SERVICE_NAME_VAL_NSORAF_SOR:
        *obj = ServiceName::Enum::VAL_NSORAF_SOR;
        return true;
    case DCM_SERVICE_NAME_VAL_NSPAF_SECURED_PACKET:
        *obj = ServiceName::Enum::VAL_NSPAF_SECURED_PACKET;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDSF_DR:
        *obj = ServiceName::Enum::VAL_NUDSF_DR;
        return true;
    case DCM_SERVICE_NAME_VAL_NUDSF_TIMER:
        *obj = ServiceName::Enum::VAL_NUDSF_TIMER;
        return true;
    case DCM_SERVICE_NAME_VAL_NNSSAAF_NSSAA:
        *obj = ServiceName::Enum::VAL_NNSSAAF_NSSAA;
        return true;
    case DCM_SERVICE_NAME_VAL_NNSSAAF_AIW:
        *obj = ServiceName::Enum::VAL_NNSSAAF_AIW;
        return true;
    case DCM_SERVICE_NAME_VAL_NAANF_AKMA:
        *obj = ServiceName::Enum::VAL_NAANF_AKMA;
        return true;
    case DCM_SERVICE_NAME_VAL_N5GDDNMF_DISCOVERY:
        *obj = ServiceName::Enum::VAL_N5GDDNMF_DISCOVERY;
        return true;
    case DCM_SERVICE_NAME_VAL_NMFAF_3DADATAMANAGEMENT:
        *obj = ServiceName::Enum::VAL_NMFAF_3DADATAMANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NMFAF_3CADATAMANAGEMENT:
        *obj = ServiceName::Enum::VAL_NMFAF_3CADATAMANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NMFAF_CONTEXTMANAGEMENT:
        *obj = ServiceName::Enum::VAL_NMFAF_CONTEXTMANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NEASDF_DNSCONTEXT:
        *obj = ServiceName::Enum::VAL_NEASDF_DNSCONTEXT;
        return true;
    case DCM_SERVICE_NAME_VAL_NEASDF_BASELINEDNSPATTERN:
        *obj = ServiceName::Enum::VAL_NEASDF_BASELINEDNSPATTERN;
        return true;
    case DCM_SERVICE_NAME_VAL_NDCCF_DATAMANAGEMENT:
        *obj = ServiceName::Enum::VAL_NDCCF_DATAMANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NDCCF_CONTEXTMANAGEMENT:
        *obj = ServiceName::Enum::VAL_NDCCF_CONTEXTMANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NNSACF_NSAC:
        *obj = ServiceName::Enum::VAL_NNSACF_NSAC;
        return true;
    case DCM_SERVICE_NAME_VAL_NNSACF_SLICE_EE:
        *obj = ServiceName::Enum::VAL_NNSACF_SLICE_EE;
        return true;
    case DCM_SERVICE_NAME_VAL_NMBSMF_TMGI:
        *obj = ServiceName::Enum::VAL_NMBSMF_TMGI;
        return true;
    case DCM_SERVICE_NAME_VAL_NMBSMF_MBSSESSION:
        *obj = ServiceName::Enum::VAL_NMBSMF_MBSSESSION;
        return true;
    case DCM_SERVICE_NAME_VAL_NADRF_DATAMANAGEMENT:
        *obj = ServiceName::Enum::VAL_NADRF_DATAMANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NADRF_MLMODELMANAGEMENT:
        *obj = ServiceName::Enum::VAL_NADRF_MLMODELMANAGEMENT;
        return true;
    case DCM_SERVICE_NAME_VAL_NBSP_GBA:
        *obj = ServiceName::Enum::VAL_NBSP_GBA;
        return true;
    case DCM_SERVICE_NAME_VAL_NTSCTSF_TIME_SYNC:
        *obj = ServiceName::Enum::VAL_NTSCTSF_TIME_SYNC;
        return true;
    case DCM_SERVICE_NAME_VAL_NTSCTSF_QOS_TSCAI:
        *obj = ServiceName::Enum::VAL_NTSCTSF_QOS_TSCAI;
        return true;
    case DCM_SERVICE_NAME_VAL_NTSCTSF_ASTI:
        *obj = ServiceName::Enum::VAL_NTSCTSF_ASTI;
        return true;
    case DCM_SERVICE_NAME_VAL_NPKMF_KEYREQ:
        *obj = ServiceName::Enum::VAL_NPKMF_KEYREQ;
        return true;
    case DCM_SERVICE_NAME_VAL_NPKMF_USERID:
        *obj = ServiceName::Enum::VAL_NPKMF_USERID;
        return true;
    case DCM_SERVICE_NAME_VAL_NPKMF_DISCOVERY:
        *obj = ServiceName::Enum::VAL_NPKMF_DISCOVERY;
        return true;
    case DCM_SERVICE_NAME_VAL_NMNPF_NPSTATUS:
        *obj = ServiceName::Enum::VAL_NMNPF_NPSTATUS;
        return true;
    case DCM_SERVICE_NAME_VAL_NIWMSC_SMSERVICE:
        *obj = ServiceName::Enum::VAL_NIWMSC_SMSERVICE;
        return true;
    case DCM_SERVICE_NAME_VAL_NMBSF_MBS_US:
        *obj = ServiceName::Enum::VAL_NMBSF_MBS_US;
        return true;
    case DCM_SERVICE_NAME_VAL_NMBSF_MBS_UD_INGEST:
        *obj = ServiceName::Enum::VAL_NMBSF_MBS_UD_INGEST;
        return true;
    case DCM_SERVICE_NAME_VAL_NMBSTF_DISTSESSION:
        *obj = ServiceName::Enum::VAL_NMBSTF_DISTSESSION;
        return true;
    case DCM_SERVICE_NAME_VAL_NPANF_PROSEKEY:
        *obj = ServiceName::Enum::VAL_NPANF_PROSEKEY;
        return true;
    case DCM_SERVICE_NAME_VAL_NPANF_USERID:
        *obj = ServiceName::Enum::VAL_NPANF_USERID;
        return true;
    case DCM_SERVICE_NAME_VAL_NUPF_EE:
        *obj = ServiceName::Enum::VAL_NUPF_EE;
        return true;
    case DCM_SERVICE_NAME_VAL_NUPF_GUEIP:
        *obj = ServiceName::Enum::VAL_NUPF_GUEIP;
        return true;
    case DCM_SERVICE_NAME_VAL_NAF_PROSE:
        *obj = ServiceName::Enum::VAL_NAF_PROSE;
        return true;
    case DCM_SERVICE_NAME_VAL_NAF_EVENTEXPOSURE:
        *obj = ServiceName::Enum::VAL_NAF_EVENTEXPOSURE;
        return true;
    case DCM_SERVICE_NAME_VAL_NAF_VFLTRAINING:
        *obj = ServiceName::Enum::VAL_NAF_VFLTRAINING;
        return true;
    case DCM_SERVICE_NAME_VAL_NAF_VFLINFERENCE:
        *obj = ServiceName::Enum::VAL_NAF_VFLINFERENCE;
        return true;
    case DCM_SERVICE_NAME_VAL_NAF_TRAINING:
        *obj = ServiceName::Enum::VAL_NAF_TRAINING;
        return true;
    case DCM_SERVICE_NAME_VAL_NAF_INFERENCE:
        *obj = ServiceName::Enum::VAL_NAF_INFERENCE;
        return true;
    case DCM_SERVICE_NAME_VAL_NMF_MRM:
        *obj = ServiceName::Enum::VAL_NMF_MRM;
        return true;
    case DCM_SERVICE_NAME_VAL_NIMSAS_SEC:
        *obj = ServiceName::Enum::VAL_NIMSAS_SEC;
        return true;
    case DCM_SERVICE_NAME_VAL_NIMSAS_MC:
        *obj = ServiceName::Enum::VAL_NIMSAS_MC;
        return true;
    case DCM_SERVICE_NAME_VAL_NIMSAS_ISM:
        *obj = ServiceName::Enum::VAL_NIMSAS_ISM;
        return true;
    case DCM_SERVICE_NAME_VAL_NIMSAS_EE:
        *obj = ServiceName::Enum::VAL_NIMSAS_EE;
        return true;
    case DCM_SERVICE_NAME_VAL_NSCP_EE:
        *obj = ServiceName::Enum::VAL_NSCP_EE;
        return true;
    case DCM_SERVICE_NAME_VAL_NEIF_EVENTEXPOSURE:
        *obj = ServiceName::Enum::VAL_NEIF_EVENTEXPOSURE;
        return true;
    case DCM_SERVICE_NAME_VAL_NAIOTF_AIOT:
        *obj = ServiceName::Enum::VAL_NAIOTF_AIOT;
        return true;
    case DCM_SERVICE_NAME_VAL_NADM_DM:
        *obj = ServiceName::Enum::VAL_NADM_DM;
        return true;
    case DCM_SERVICE_NAME_VAL_NADM_SEC:
        *obj = ServiceName::Enum::VAL_NADM_SEC;
        return true;
    default:
        break;
    }
    return false;
}

extern "C" DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_service_name_set_string(data_collection_model_service_name_t *obj_service_name, const char *p_value)
{
    if (!obj_service_name) return false;
    std::shared_ptr<ServiceName > &obj = *reinterpret_cast<std::shared_ptr<ServiceName >*>(obj_service_name);
    if (!obj) return false;
    if (p_value) {
        *obj = std::string(p_value);
    } else {
        *obj = ServiceName::Enum::NO_VAL;
    }
    return true;
}



extern "C" DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_service_name_make_lnode(data_collection_model_service_name_t *p_service_name)
{
    return data_collection_lnode_create(p_service_name, reinterpret_cast<void(*)(void*)>(data_collection_model_service_name_free));
}

/***** Internal library protected functions *****/

extern "C" long _model_service_name_refcount(data_collection_model_service_name_t *obj_service_name)
{
    if (!obj_service_name) return 0l;
    std::shared_ptr<ServiceName > &obj = *reinterpret_cast<std::shared_ptr<ServiceName >*>(obj_service_name);
    return obj.use_count();
}

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

