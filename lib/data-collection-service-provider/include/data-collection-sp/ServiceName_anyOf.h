#ifndef _DATA_COLLECTION_SERVICE_NAME_ANY_OF_H_
#define _DATA_COLLECTION_SERVICE_NAME_ANY_OF_H_

/**********************************************************************************************************************************
 * ServiceName_anyOf - Public C interface to the ServiceName_anyOf object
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

/** A 3GPP ServiceName_anyOf object reference
 */
typedef struct data_collection_model_service_name_any_of_s
#ifdef DOXYGEN_ONLY
{
    int dummy; /**< \private placeholder */
}
#endif
data_collection_model_service_name_any_of_t;


/** ServiceName_anyOf enumerated values */
typedef enum {
    DCM_SERVICE_NAME_ANY_OF_NO_VAL, /**< No value */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNRF_NFM, /**< nnrf-nfm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNRF_DISC, /**< nnrf-disc */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNRF_OAUTH2, /**< nnrf-oauth2 */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDM_SDM, /**< nudm-sdm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDM_UECM, /**< nudm-uecm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDM_UEAU, /**< nudm-ueau */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDM_EE, /**< nudm-ee */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDM_PP, /**< nudm-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDM_NIDDAU, /**< nudm-niddau */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDM_MT, /**< nudm-mt */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDM_SSAU, /**< nudm-ssau */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDM_RSDS, /**< nudm-rsds */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDM_UEID, /**< nudm-ueid */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAMF_COMM, /**< namf-comm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAMF_EVTS, /**< namf-evts */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAMF_MT, /**< namf-mt */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAMF_LOC, /**< namf-loc */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAMF_MBS_COMM, /**< namf-mbs-comm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAMF_MBS_BC, /**< namf-mbs-bc */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAMF_AIOT, /**< namf-aiot */
    DCM_SERVICE_NAME_ANY_OF_VAL_NSMF_PDUSESSION, /**< nsmf-pdusession */
    DCM_SERVICE_NAME_ANY_OF_VAL_NSMF_EVENT_EXPOSURE, /**< nsmf-event-exposure */
    DCM_SERVICE_NAME_ANY_OF_VAL_NSMF_NIDD, /**< nsmf-nidd */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAUSF_AUTH, /**< nausf-auth */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAUSF_SORPROTECTION, /**< nausf-sorprotection */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAUSF_UPUPROTECTION, /**< nausf-upuprotection */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_PFDMANAGEMENT, /**< nnef-pfdmanagement */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_SMCONTEXT, /**< nnef-smcontext */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_SMSERVICE, /**< nnef-smservice */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_EVENTEXPOSURE, /**< nnef-eventexposure */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_EAS_DEPLOYMENT, /**< nnef-eas-deployment */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_DNAI_MAPPING, /**< nnef-dnai-mapping */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_TRAFFIC_INFLUENCE_DATA, /**< nnef-traffic-influence-data */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_ECS_ADDR_CFG_INFO, /**< nnef-ecs-addr-cfg-info */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_UEID, /**< nnef-ueid */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_VFL_INFERENCE, /**< nnef-vfl-inference */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_INFERENCE, /**< nnef-inference */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_VFL_TRAINING, /**< nnef-vfl-training */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNEF_TRAINING, /**< nnef-training */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_CP_PARAMETER_PROVISIONING, /**< 3gpp-cp-parameter-provisioning */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_DEVICE_TRIGGERING, /**< 3gpp-device-triggering */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_BDT, /**< 3gpp-bdt */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_TRAFFIC_INFLUENCE, /**< 3gpp-traffic-influence */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_CHARGEABLE_PARTY, /**< 3gpp-chargeable-party */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_AS_SESSION_WITH_QOS, /**< 3gpp-as-session-with-qos */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_MSISDN_LESS_MO_SMS, /**< 3gpp-msisdn-less-mo-sms */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_SERVICE_PARAMETER, /**< 3gpp-service-parameter */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_MONITORING_EVENT, /**< 3gpp-monitoring-event */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_NIDD_CONFIGURATION_TRIGGER, /**< 3gpp-nidd-configuration-trigger */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_NIDD, /**< 3gpp-nidd */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_ANALYTICSEXPOSURE, /**< 3gpp-analyticsexposure */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_RACS_PARAMETER_PROVISIONING, /**< 3gpp-racs-parameter-provisioning */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_ECR_CONTROL, /**< 3gpp-ecr-control */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_APPLYING_BDT_POLICY, /**< 3gpp-applying-bdt-policy */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_MO_LCS_NOTIFY, /**< 3gpp-mo-lcs-notify */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_TIME_SYNC, /**< 3gpp-time-sync */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_AM_INFLUENCE, /**< 3gpp-am-influence */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_AM_POLICYAUTHORIZATION, /**< 3gpp-am-policyauthorization */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_AKMA, /**< 3gpp-akma */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_EAS_DEPLOYMENT, /**< 3gpp-eas-deployment */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_IPTVCONFIGURATION, /**< 3gpp-iptvconfiguration */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_MBS_TMGI, /**< 3gpp-mbs-tmgi */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_MBS_SESSION, /**< 3gpp-mbs-session */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_AUTHENTICATION, /**< 3gpp-authentication */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_ASTI, /**< 3gpp-asti */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_PDTQ_POLICY_NEGOTIATION, /**< 3gpp-pdtq-policy-negotiation */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_MUSA, /**< 3gpp-musa */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_5GLAN_PP, /**< 3gpp-5glan-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_LPI_PP, /**< 3gpp-lpi-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_ACS_PP, /**< 3gpp-acs-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_ECS_ADDRESS_PROVISION, /**< 3gpp-ecs-address-provision */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_DATA_REPORTING, /**< 3gpp-data-reporting */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_DATA_REPORTING_PROVISIONING, /**< 3gpp-data-reporting-provisioning */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_UEID, /**< 3gpp-ueid */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_MB_US, /**< 3gpp-mb-us */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_MB_UD_INGEST, /**< 3gpp-mb-ud-ingest */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_EVENT_EXPOSURE, /**< 3gpp-event-exposure */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_MBS_GROUP_MSG, /**< 3gpp-mbs-group-msg */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_DNAI_MAPPING, /**< 3gpp-dnai-mapping */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_GRP_PP, /**< 3gpp-grp-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_SLICE_PP, /**< 3gpp-slice-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_UE_ADDRESS, /**< 3gpp-ue-address */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_ECS_ADDRESS, /**< 3gpp-ecs-address */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_RSLPPI_PP, /**< 3gpp-rslppi-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_GROUP_MESSAGE_DELIVERY_MB2, /**< 3gpp-group-message-delivery-mb2 */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_GROUP_MESSAGE_DELIVERY_XMB, /**< 3gpp-group-message-delivery-xmb */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_NETWORK_STATUS_REPORTING, /**< 3gpp-network-status-reporting */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_PFD_MANAGEMENT, /**< 3gpp-pfd-management */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_NETWORK_PARAMETER_CONFIGURATION, /**< 3gpp-network-parameter-configuration */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_ADDR_PP, /**< 3gpp-addr-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_UAV_FA, /**< 3gpp-uav-fa */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_CAGINFO_PP, /**< 3gpp-caginfo-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_RETRIEVE_UAV_FLIGHT, /**< 3gpp-retrieve-uav-flight */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_IMS_SM, /**< 3gpp-ims-sm */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_IMS_EE, /**< 3gpp-ims-ee */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_IMS_PP, /**< 3gpp-ims-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_VFL_TRAINING, /**< 3gpp-vfl-training */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_VFL_INFERENCE, /**< 3gpp-vfl-inference */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_VFL_NF_DISCOVERY, /**< 3gpp-vfl-nf-discovery */
    DCM_SERVICE_NAME_ANY_OF_VAL_3GPP_AIOT, /**< 3gpp-aiot */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPCF_AM_POLICY_CONTROL, /**< npcf-am-policy-control */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPCF_SMPOLICYCONTROL, /**< npcf-smpolicycontrol */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPCF_POLICYAUTHORIZATION, /**< npcf-policyauthorization */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPCF_BDTPOLICYCONTROL, /**< npcf-bdtpolicycontrol */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPCF_EVENTEXPOSURE, /**< npcf-eventexposure */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPCF_UE_POLICY_CONTROL, /**< npcf-ue-policy-control */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPCF_AM_POLICYAUTHORIZATION, /**< npcf-am-policyauthorization */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPCF_PDTQ_POLICY_CONTROL, /**< npcf-pdtq-policy-control */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPCF_MBSPOLICYCONTROL, /**< npcf-mbspolicycontrol */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPCF_MBSPOLICYAUTH, /**< npcf-mbspolicyauth */
    DCM_SERVICE_NAME_ANY_OF_VAL_NSMSF_SMS, /**< nsmsf-sms */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNSSF_NSSELECTION, /**< nnssf-nsselection */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNSSF_NSSAIAVAILABILITY, /**< nnssf-nssaiavailability */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDR_DR, /**< nudr-dr */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDR_GROUP_ID_MAP, /**< nudr-group-id-map */
    DCM_SERVICE_NAME_ANY_OF_VAL_NLMF_LOC, /**< nlmf-loc */
    DCM_SERVICE_NAME_ANY_OF_VAL_NLMF_BROADCAST, /**< nlmf-broadcast */
    DCM_SERVICE_NAME_ANY_OF_VAL_NLMF_DATAEXPOSURE, /**< nlmf-dataexposure */
    DCM_SERVICE_NAME_ANY_OF_VAL_N5G_EIR_EIC, /**< n5g-eir-eic */
    DCM_SERVICE_NAME_ANY_OF_VAL_NBSF_MANAGEMENT, /**< nbsf-management */
    DCM_SERVICE_NAME_ANY_OF_VAL_NCHF_SPENDINGLIMITCONTROL, /**< nchf-spendinglimitcontrol */
    DCM_SERVICE_NAME_ANY_OF_VAL_NCHF_CONVERGEDCHARGING, /**< nchf-convergedcharging */
    DCM_SERVICE_NAME_ANY_OF_VAL_NCHF_OFFLINEONLYCHARGING, /**< nchf-offlineonlycharging */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNWDAF_EVENTSSUBSCRIPTION, /**< nnwdaf-eventssubscription */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNWDAF_ANALYTICSINFO, /**< nnwdaf-analyticsinfo */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNWDAF_DATAMANAGEMENT, /**< nnwdaf-datamanagement */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNWDAF_MLMODELPROVISION, /**< nnwdaf-mlmodelprovision */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNWDAF_MLMODELTRAINING, /**< nnwdaf-mlmodeltraining */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNWDAF_MLMODELMONITOR, /**< nnwdaf-mlmodelmonitor */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNWDAF_ROAMINGDATA, /**< nnwdaf-roamingdata */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNWDAF_ROAMINGANALYTICS, /**< nnwdaf-roaminganalytics */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNWDAF_VFLTRAINING, /**< nnwdaf-vfltraining */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNWDAF_VFLINFERENCE, /**< nnwdaf-vflinference */
    DCM_SERVICE_NAME_ANY_OF_VAL_NGMLC_LOC, /**< ngmlc-loc */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUCMF_PROVISIONING, /**< nucmf-provisioning */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUCMF_UECAPABILITYMANAGEMENT, /**< nucmf-uecapabilitymanagement */
    DCM_SERVICE_NAME_ANY_OF_VAL_NHSS_SDM, /**< nhss-sdm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NHSS_UECM, /**< nhss-uecm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NHSS_UEAU, /**< nhss-ueau */
    DCM_SERVICE_NAME_ANY_OF_VAL_NHSS_EE, /**< nhss-ee */
    DCM_SERVICE_NAME_ANY_OF_VAL_NHSS_PP, /**< nhss-pp */
    DCM_SERVICE_NAME_ANY_OF_VAL_NHSS_IMS_SDM, /**< nhss-ims-sdm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NHSS_IMS_UECM, /**< nhss-ims-uecm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NHSS_IMS_UEAU, /**< nhss-ims-ueau */
    DCM_SERVICE_NAME_ANY_OF_VAL_NHSS_GBA_SDM, /**< nhss-gba-sdm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NHSS_GBA_UEAU, /**< nhss-gba-ueau */
    DCM_SERVICE_NAME_ANY_OF_VAL_NSEPP_TELESCOPIC, /**< nsepp-telescopic */
    DCM_SERVICE_NAME_ANY_OF_VAL_NSORAF_SOR, /**< nsoraf-sor */
    DCM_SERVICE_NAME_ANY_OF_VAL_NSPAF_SECURED_PACKET, /**< nspaf-secured-packet */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDSF_DR, /**< nudsf-dr */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUDSF_TIMER, /**< nudsf-timer */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNSSAAF_NSSAA, /**< nnssaaf-nssaa */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNSSAAF_AIW, /**< nnssaaf-aiw */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAANF_AKMA, /**< naanf-akma */
    DCM_SERVICE_NAME_ANY_OF_VAL_N5GDDNMF_DISCOVERY, /**< n5gddnmf-discovery */
    DCM_SERVICE_NAME_ANY_OF_VAL_NMFAF_3DADATAMANAGEMENT, /**< nmfaf-3dadatamanagement */
    DCM_SERVICE_NAME_ANY_OF_VAL_NMFAF_3CADATAMANAGEMENT, /**< nmfaf-3cadatamanagement */
    DCM_SERVICE_NAME_ANY_OF_VAL_NMFAF_CONTEXTMANAGEMENT, /**< nmfaf-contextmanagement */
    DCM_SERVICE_NAME_ANY_OF_VAL_NEASDF_DNSCONTEXT, /**< neasdf-dnscontext */
    DCM_SERVICE_NAME_ANY_OF_VAL_NEASDF_BASELINEDNSPATTERN, /**< neasdf-baselinednspattern */
    DCM_SERVICE_NAME_ANY_OF_VAL_NDCCF_DATAMANAGEMENT, /**< ndccf-datamanagement */
    DCM_SERVICE_NAME_ANY_OF_VAL_NDCCF_CONTEXTMANAGEMENT, /**< ndccf-contextmanagement */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNSACF_NSAC, /**< nnsacf-nsac */
    DCM_SERVICE_NAME_ANY_OF_VAL_NNSACF_SLICE_EE, /**< nnsacf-slice-ee */
    DCM_SERVICE_NAME_ANY_OF_VAL_NMBSMF_TMGI, /**< nmbsmf-tmgi */
    DCM_SERVICE_NAME_ANY_OF_VAL_NMBSMF_MBSSESSION, /**< nmbsmf-mbssession */
    DCM_SERVICE_NAME_ANY_OF_VAL_NADRF_DATAMANAGEMENT, /**< nadrf-datamanagement */
    DCM_SERVICE_NAME_ANY_OF_VAL_NADRF_MLMODELMANAGEMENT, /**< nadrf-mlmodelmanagement */
    DCM_SERVICE_NAME_ANY_OF_VAL_NBSP_GBA, /**< nbsp-gba */
    DCM_SERVICE_NAME_ANY_OF_VAL_NTSCTSF_TIME_SYNC, /**< ntsctsf-time-sync */
    DCM_SERVICE_NAME_ANY_OF_VAL_NTSCTSF_QOS_TSCAI, /**< ntsctsf-qos-tscai */
    DCM_SERVICE_NAME_ANY_OF_VAL_NTSCTSF_ASTI, /**< ntsctsf-asti */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPKMF_KEYREQ, /**< npkmf-keyreq */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPKMF_USERID, /**< npkmf-userid */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPKMF_DISCOVERY, /**< npkmf-discovery */
    DCM_SERVICE_NAME_ANY_OF_VAL_NMNPF_NPSTATUS, /**< nmnpf-npstatus */
    DCM_SERVICE_NAME_ANY_OF_VAL_NIWMSC_SMSERVICE, /**< niwmsc-smservice */
    DCM_SERVICE_NAME_ANY_OF_VAL_NMBSF_MBS_US, /**< nmbsf-mbs-us */
    DCM_SERVICE_NAME_ANY_OF_VAL_NMBSF_MBS_UD_INGEST, /**< nmbsf-mbs-ud-ingest */
    DCM_SERVICE_NAME_ANY_OF_VAL_NMBSTF_DISTSESSION, /**< nmbstf-distsession */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPANF_PROSEKEY, /**< npanf-prosekey */
    DCM_SERVICE_NAME_ANY_OF_VAL_NPANF_USERID, /**< npanf-userid */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUPF_EE, /**< nupf-ee */
    DCM_SERVICE_NAME_ANY_OF_VAL_NUPF_GUEIP, /**< nupf-gueip */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAF_PROSE, /**< naf-prose */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAF_EVENTEXPOSURE, /**< naf-eventexposure */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAF_VFLTRAINING, /**< naf-vfltraining */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAF_VFLINFERENCE, /**< naf-vflinference */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAF_TRAINING, /**< naf-training */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAF_INFERENCE, /**< naf-inference */
    DCM_SERVICE_NAME_ANY_OF_VAL_NMF_MRM, /**< nmf-mrm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NIMSAS_SEC, /**< nimsas-sec */
    DCM_SERVICE_NAME_ANY_OF_VAL_NIMSAS_MC, /**< nimsas-mc */
    DCM_SERVICE_NAME_ANY_OF_VAL_NIMSAS_ISM, /**< nimsas-ism */
    DCM_SERVICE_NAME_ANY_OF_VAL_NIMSAS_EE, /**< nimsas-ee */
    DCM_SERVICE_NAME_ANY_OF_VAL_NSCP_EE, /**< nscp-ee */
    DCM_SERVICE_NAME_ANY_OF_VAL_NEIF_EVENTEXPOSURE, /**< neif-eventexposure */
    DCM_SERVICE_NAME_ANY_OF_VAL_NAIOTF_AIOT, /**< naiotf-aiot */
    DCM_SERVICE_NAME_ANY_OF_VAL_NADM_DM, /**< nadm-dm */
    DCM_SERVICE_NAME_ANY_OF_VAL_NADM_SEC /**< nadm-sec */
} data_collection_model_service_name_any_of_e;


/** Create a new ServiceName_anyOf.
 * \public \memberof data_collection_model_service_name_any_of_t
 * @return a new ServiceName_anyOf object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_any_of_t *data_collection_model_service_name_any_of_create();

/** Create a new ServiceName_anyOf reference.
 * \public \memberof data_collection_model_service_name_any_of_t
 * Creates a new reference to the same underlying object as \a other.
 * @param other The ServiceName_anyOf to create a new reference to.
 * @return a new reference to the underlying object of \a other.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_any_of_t *data_collection_model_service_name_any_of_create_ref(const data_collection_model_service_name_any_of_t *other);

/** Create a new copy of a ServiceName_anyOf object.
 * \public \memberof data_collection_model_service_name_any_of_t
 * Creates a new copy of the given @a other object
 * @param other The ServiceName_anyOf to copy.
 * @return a new ServiceName_anyOf object pointer.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_any_of_t *data_collection_model_service_name_any_of_create_copy(const data_collection_model_service_name_any_of_t *other);

/** Create a new reference of a ServiceName_anyOf object
 * \public \memberof data_collection_model_service_name_any_of_t
 * Creates a reference to the same underlying @a other object.
 * @param other The ServiceName_anyOf to create a new reference to.
 * @return a new ServiceName_anyOf object pointer reference.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_any_of_t *data_collection_model_service_name_any_of_create_move(data_collection_model_service_name_any_of_t *other);

/** Copy the value of another ServiceName_anyOf into this object
 * \public \memberof data_collection_model_service_name_any_of_t
 * Copies the value of @a other {{classname} object into @a service_name_any_of.
 * @param service_name_any_of The ServiceName_anyOf object to copy @a other into.
 * @param other The ServiceName_anyOf to copy the value from.
 * @return @a service_name_any_of.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_any_of_t *data_collection_model_service_name_any_of_copy(data_collection_model_service_name_any_of_t *service_name_any_of, const data_collection_model_service_name_any_of_t *other);

/** Move the value of another ServiceName_anyOf into this object
 * \public \memberof data_collection_model_service_name_any_of_t
 * Discards the current value of @a service_name_any_of and moves the value of @a other
 * into @a service_name_any_of. This will leave @a other as an empty reference.
 *
 * @param service_name_any_of The ServiceName_anyOf object to move @a other into.
 * @param other The ServiceName_anyOf to move the value from.
 *
 * @return @a service_name_any_of.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_any_of_t *data_collection_model_service_name_any_of_move(data_collection_model_service_name_any_of_t *service_name_any_of, data_collection_model_service_name_any_of_t *other);

/** Delete a ServiceName_anyOf object
 * \public \memberof data_collection_model_service_name_any_of_t
 * Destroys the reference to the ServiceName_anyOf object and frees the value of ServiceName_anyOf if this is the last reference.
 *
 * @param service_name_any_of The ServiceName_anyOf to free.
 */
DATA_COLLECTION_SVC_PRODUCER_API void data_collection_model_service_name_any_of_free(data_collection_model_service_name_any_of_t *service_name_any_of);

/** Get a cJSON tree representation of a ServiceName_anyOf
 * \public \memberof data_collection_model_service_name_any_of_t
 *
 * Create a cJSON tree representation of the ServiceName_anyOf object as either an API request or response. This respects fields marked
 * as Read-only (only in responses) or Write-only (only in requests) in the OpenAPI model description. The resulting cJSON tree
 * must be freed by the caller using the cJSON_Delete() function.
 *
 * @param service_name_any_of The ServiceName_anyOf to represent as a cJSON tree.
 * @param as_request `true` for an API request or `false` for an API response.
 *
 * @return a cJSON tree or `NULL`.
 */
DATA_COLLECTION_SVC_PRODUCER_API cJSON *data_collection_model_service_name_any_of_toJSON(const data_collection_model_service_name_any_of_t *service_name_any_of, bool as_request);

/** Parse a cJSON tree into a ServiceName_anyOf object
 * \public \memberof data_collection_model_service_name_any_of_t
 *
 * Attempts to interpret a cJSON tree as a ServiceName_anyOf API request or response (dependent on @a as_request value). If successful
 * will return a new referenced ServiceName_anyOf object containing the value represented by the cJSON tree. On failure will return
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
 * @return a new ServiceName_anyOf object or `NULL` if the parsing failed.
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_any_of_t *data_collection_model_service_name_any_of_fromJSON(cJSON *json, bool as_request, char **error_reason, char **error_class, char **error_parameter);

/** Compare two ServiceName_anyOf objects to see if they are equivalent
 * \public \memberof data_collection_model_service_name_any_of_t
 *
 * This will return `true` if the two objects are referencing the same object or the two objects have the same value.
 *
 * @param service_name_any_of The first ServiceName_anyOf object to compare.
 * @param other_service_name_any_of The second ServiceName_anyOf object to compare.
 *
 * @return `true` if the two objects are the same or have equal values, `false` otherwise.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_service_name_any_of_is_equal_to(const data_collection_model_service_name_any_of_t *service_name_any_of, const data_collection_model_service_name_any_of_t *other_service_name_any_of);


/** Check if the ServiceName_anyOf enumeration object has a value set
 * \public \memberof data_collection_model_service_name_any_of_t
 *
 * @param service_name_any_of The ServiceName_anyOf enumeration object to check.
 * @return `true` if the enumeration object has no value set (i.e. is equivalent to `NULL`)
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_service_name_any_of_is_not_set(const data_collection_model_service_name_any_of_t *service_name_any_of);

/** Get the enumeration value for a ServiceName_anyOf object
 * \public \memberof data_collection_model_service_name_any_of_t
 *
 * @param service_name_any_of The ServiceName_anyOf object to extract the enumeration value from.
 *
 * @return the data_collection_model_service_name_any_of_e value represented by the ServiceName_anyOf object.
 */ 
DATA_COLLECTION_SVC_PRODUCER_API data_collection_model_service_name_any_of_e data_collection_model_service_name_any_of_get_enum(const data_collection_model_service_name_any_of_t *service_name_any_of);

/** Get the string representation of the enumeration value for a ServiceName_anyOf object
 * \public \memberof data_collection_model_service_name_any_of_t 
 *
 * @param service_name_any_of The ServiceName_anyOf object to extract the enumeration value from.
 *
 * @return the API string for the enumeration or `NULL` if no value set.
 */
DATA_COLLECTION_SVC_PRODUCER_API const char *data_collection_model_service_name_any_of_get_string(const data_collection_model_service_name_any_of_t *service_name_any_of);

/** Set the enumeration value for a ServiceName_anyOf object
 * \public \memberof data_collection_model_service_name_any_of_t
 *
 * @param service_name_any_of The ServiceName_anyOf object to set the enumeration value for.
 * @param value The value to set.
 *
 * @return `true` if the value was set.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_service_name_any_of_set_enum(data_collection_model_service_name_any_of_t *service_name_any_of, data_collection_model_service_name_any_of_e value);

/** Set the enumeration value as a string for a ServiceName_anyOf object
 * \public \memberof data_collection_model_service_name_any_of_t
 *
 * @param service_name_any_of The ServiceName_anyOf object to set the enumeration value for.
 * @param value The value to set.
 *
 * @return `true` if the value was recognised and set or `false` if the string did not represent a known enumeration value.
 */
DATA_COLLECTION_SVC_PRODUCER_API bool data_collection_model_service_name_any_of_set_string(data_collection_model_service_name_any_of_t *service_name_any_of, const char *value);


/** lnode helper for generating ogs_list_t nodes's of type ServiceName_anyOf
 * \public \memberof data_collection_model_service_name_any_of_t
 *
 * Creates a new data_collection_lnode_t object containing the @a service_name_any_of object.
 * The @a service_name_any_of will be deleted when the data_collection_lnode_t is freed. Use
 * data_collection_lnode_create_ref() if you want an list node that will not delete the object when it is freed.
 *
 * @param service_name_any_of The ServiceName_anyOf object to create an data_collection_lnode_t object for.
 *
 * @return a new data_collection_lnode_t object containing the @a service_name_any_of
 */
DATA_COLLECTION_SVC_PRODUCER_API data_collection_lnode_t *data_collection_model_service_name_any_of_make_lnode(data_collection_model_service_name_any_of_t *service_name_any_of);

/***** Internal library protected functions *****/

#ifdef __cplusplus
}
#endif

/** @} */

/* vim:ts=8:sts=4:sw=4:expandtab:
 */

#endif /* ifndef _DATA_COLLECTION_SERVICE_NAME_ANY_OF_H_ */

