package com.facebook.soloader;

import X.AnonymousClass000;

/* loaded from: classes.dex */
public class MergedSoMapping {

    public class Invoke_JNI_OnLoad {
        public static native int libHyperspaceDasmConfigCreator_jni_so();

        public static native int libHyperspaceDatabaseSchemaDeployer_acg_so();

        public static native int libHyperspaceDatabaseSchemaDeployer_jni_so();

        public static native int libHyperspaceDatabaseSchemaDeployer_jninovt_so();

        public static native int libHyperspaceDatabaseSchemaDeployer_so();

        public static native int libHyperspaceDatabaseSchemaDeployernovt_so();

        public static native int libHyperspaceTableToCqlProcRegistration_jni_so();

        public static native int libadvancedcryptotransport_jni_so();

        public static native int libappstatesyncer_jni_so();

        public static native int libarvr_libraries_networking_TigonCurl_TigonCurl_so();

        public static native int libarvr_libraries_workrooms_rtc_log_uploader_log_uploader_so();

        public static native int libarvr_libraries_workrooms_rtc_logging_logging_so();

        public static native int libdgwrequeststreamclient_jni_so();

        public static native int libfb_so();

        public static native int libfb_sqlite_3370200_so();

        public static native int libfbacore_jni_so();

        public static native int libfbgloginit_so();

        public static native int libfbjni_so();

        public static native int libfbsystrace_so();

        public static native int libjniexecutors_so();

        public static native int libjniperflogger_so();

        public static native int libjniuserflow_so();

        public static native int libliger_multiconnector_so();

        public static native int libmailboxadvancedcryptotransportjni_so();

        public static native int libmessengersynctaskexecutormanagerjni_so();

        public static native int libmnscertificateverifier_so();

        public static native int libmsysjni_so();

        public static native int libmsysjniinfra_so();

        public static native int libmsysjniinfranosqlite_so();

        public static native int libmsysjniutils_so();

        public static native int libportalaudiocontrol_so();

        public static native int libprofiloextapi_so();

        public static native int libproxygen_http_so();

        public static native int librs_api_jni_so();

        public static native int librs_client_jni_so();

        public static native int librs_pulsar_jni_so();

        public static native int librs_streameventhandler_jni_so();

        public static native int librs_streamref_jni_so();

        public static native int librstransportproxies_so();

        public static native int librsyscryptocontextfactoryjni_so();

        public static native int librsyscryptojni_so();

        public static native int librsyslocalstorecryptocontextfactoryjni_so();

        public static native int librti_dgw_jni_so();

        public static native int librti_mns_jni_so();

        public static native int librtinetwork_jni_so();

        public static native int libsimplejni_so();

        public static native int libstreamid_jni_so();

        public static native int libwebrtc_so();

        public static native int libxanalyticsadapter_jni_so();

        public static native int libxplat_oculus_realtimeinfra_mns_mns_so();
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    public static int doInvokeJniOnload(String str) {
        switch (str.hashCode()) {
            case -2124368717:
                if (str.equals("simplejni")) {
                    return Invoke_JNI_OnLoad.libsimplejni_so();
                }
                break;
            case -2046713207:
                if (str.equals("fb_sqlite_3370200")) {
                    return Invoke_JNI_OnLoad.libfb_sqlite_3370200_so();
                }
                break;
            case -1924924588:
                if (str.equals("fbsystrace")) {
                    return Invoke_JNI_OnLoad.libfbsystrace_so();
                }
                break;
            case -1776425186:
                if (str.equals("jniperflogger")) {
                    return Invoke_JNI_OnLoad.libjniperflogger_so();
                }
                break;
            case -1737769320:
                if (str.equals("msysjniinfranosqlite")) {
                    return Invoke_JNI_OnLoad.libmsysjniinfranosqlite_so();
                }
                break;
            case -1690993532:
                if (str.equals("rstransportproxies")) {
                    return Invoke_JNI_OnLoad.librstransportproxies_so();
                }
                break;
            case -1545144206:
                if (str.equals("rti_mns-jni")) {
                    return Invoke_JNI_OnLoad.librti_mns_jni_so();
                }
                break;
            case -1306124149:
                if (str.equals("msysjniinfra")) {
                    return Invoke_JNI_OnLoad.libmsysjniinfra_so();
                }
                break;
            case -1294860436:
                if (str.equals("msysjniutils")) {
                    return Invoke_JNI_OnLoad.libmsysjniutils_so();
                }
                break;
            case -1257555727:
                if (str.equals("HyperspaceDasmConfigCreator-jni")) {
                    return Invoke_JNI_OnLoad.libHyperspaceDasmConfigCreator_jni_so();
                }
                break;
            case -1139452716:
                if (str.equals("rti_dgw-jni")) {
                    return Invoke_JNI_OnLoad.librti_dgw_jni_so();
                }
                break;
            case -1123025823:
                if (str.equals("rs-pulsar-jni")) {
                    return Invoke_JNI_OnLoad.librs_pulsar_jni_so();
                }
                break;
            case -1050076869:
                if (str.equals("mnscertificateverifier")) {
                    return Invoke_JNI_OnLoad.libmnscertificateverifier_so();
                }
                break;
            case -820235469:
                if (str.equals("portalaudiocontrol")) {
                    return Invoke_JNI_OnLoad.libportalaudiocontrol_so();
                }
                break;
            case -816414207:
                if (str.equals("streamid_jni")) {
                    return Invoke_JNI_OnLoad.libstreamid_jni_so();
                }
                break;
            case -791789939:
                if (str.equals("webrtc")) {
                    return Invoke_JNI_OnLoad.libwebrtc_so();
                }
                break;
            case -522786850:
                if (str.equals("dgwrequeststreamclient-jni")) {
                    return Invoke_JNI_OnLoad.libdgwrequeststreamclient_jni_so();
                }
                break;
            case -495807923:
                if (str.equals("xplat_oculus_realtimeinfra_mns_mns")) {
                    return Invoke_JNI_OnLoad.libxplat_oculus_realtimeinfra_mns_mns_so();
                }
                break;
            case -413374674:
                if (str.equals("rsyscryptocontextfactoryjni")) {
                    return Invoke_JNI_OnLoad.librsyscryptocontextfactoryjni_so();
                }
                break;
            case -381653348:
                if (str.equals("fbacore-jni")) {
                    return Invoke_JNI_OnLoad.libfbacore_jni_so();
                }
                break;
            case -335973279:
                if (str.equals("HyperspaceDatabaseSchemaDeployer-jninovt")) {
                    return Invoke_JNI_OnLoad.libHyperspaceDatabaseSchemaDeployer_jninovt_so();
                }
                break;
            case -253106228:
                if (str.equals("profiloextapi")) {
                    return Invoke_JNI_OnLoad.libprofiloextapi_so();
                }
                break;
            case -143235895:
                if (str.equals("fbgloginit")) {
                    return Invoke_JNI_OnLoad.libfbgloginit_so();
                }
                break;
            case -120227362:
                if (str.equals("messengersynctaskexecutormanagerjni")) {
                    return Invoke_JNI_OnLoad.libmessengersynctaskexecutormanagerjni_so();
                }
                break;
            case 3260:
                if (str.equals("fb")) {
                    return Invoke_JNI_OnLoad.libfb_so();
                }
                break;
            case 88459185:
                if (str.equals("arvr_libraries_workrooms_rtc_log_uploader_log_uploader")) {
                    return Invoke_JNI_OnLoad.libarvr_libraries_workrooms_rtc_log_uploader_log_uploader_so();
                }
                break;
            case 97224041:
                if (str.equals("fbjni")) {
                    return Invoke_JNI_OnLoad.libfbjni_so();
                }
                break;
            case 252166104:
                if (str.equals("rsyslocalstorecryptocontextfactoryjni")) {
                    return Invoke_JNI_OnLoad.librsyslocalstorecryptocontextfactoryjni_so();
                }
                break;
            case 412487318:
                if (str.equals("HyperspaceTableToCqlProcRegistration-jni")) {
                    return Invoke_JNI_OnLoad.libHyperspaceTableToCqlProcRegistration_jni_so();
                }
                break;
            case 419283375:
                if (str.equals("rs-client-jni")) {
                    return Invoke_JNI_OnLoad.librs_client_jni_so();
                }
                break;
            case 451661819:
                if (str.equals("jniexecutors")) {
                    return Invoke_JNI_OnLoad.libjniexecutors_so();
                }
                break;
            case 595134922:
                if (str.equals("HyperspaceDatabaseSchemaDeployer")) {
                    return Invoke_JNI_OnLoad.libHyperspaceDatabaseSchemaDeployer_so();
                }
                break;
            case 662758537:
                if (str.equals("rsyscryptojni")) {
                    return Invoke_JNI_OnLoad.librsyscryptojni_so();
                }
                break;
            case 675346280:
                if (str.equals("arvr_libraries_networking_TigonCurl_TigonCurl")) {
                    return Invoke_JNI_OnLoad.libarvr_libraries_networking_TigonCurl_TigonCurl_so();
                }
                break;
            case 786596618:
                if (str.equals("liger-multiconnector")) {
                    return Invoke_JNI_OnLoad.libliger_multiconnector_so();
                }
                break;
            case 924857428:
                if (str.equals("rs-streameventhandler-jni")) {
                    return Invoke_JNI_OnLoad.librs_streameventhandler_jni_so();
                }
                break;
            case 1224802818:
                if (str.equals("HyperspaceDatabaseSchemaDeployer-acg")) {
                    return Invoke_JNI_OnLoad.libHyperspaceDatabaseSchemaDeployer_acg_so();
                }
                break;
            case 1224811810:
                if (str.equals("HyperspaceDatabaseSchemaDeployer-jni")) {
                    return Invoke_JNI_OnLoad.libHyperspaceDatabaseSchemaDeployer_jni_so();
                }
                break;
            case 1226753289:
                if (str.equals("HyperspaceDatabaseSchemaDeployernovt")) {
                    return Invoke_JNI_OnLoad.libHyperspaceDatabaseSchemaDeployernovt_so();
                }
                break;
            case 1361283173:
                if (str.equals("msysjni")) {
                    return Invoke_JNI_OnLoad.libmsysjni_so();
                }
                break;
            case 1428957523:
                if (str.equals("proxygen-http")) {
                    return Invoke_JNI_OnLoad.libproxygen_http_so();
                }
                break;
            case 1540136281:
                if (str.equals("xanalyticsadapter-jni")) {
                    return Invoke_JNI_OnLoad.libxanalyticsadapter_jni_so();
                }
                break;
            case 1547842239:
                if (str.equals("rtinetwork-jni")) {
                    return Invoke_JNI_OnLoad.librtinetwork_jni_so();
                }
                break;
            case 1584936478:
                if (str.equals("jniuserflow")) {
                    return Invoke_JNI_OnLoad.libjniuserflow_so();
                }
                break;
            case 1640306302:
                if (str.equals("appstatesyncer_jni")) {
                    return Invoke_JNI_OnLoad.libappstatesyncer_jni_so();
                }
                break;
            case 1654459441:
                if (str.equals("arvr_libraries_workrooms_rtc_logging_logging")) {
                    return Invoke_JNI_OnLoad.libarvr_libraries_workrooms_rtc_logging_logging_so();
                }
                break;
            case 1735927564:
                if (str.equals("advancedcryptotransport_jni")) {
                    return Invoke_JNI_OnLoad.libadvancedcryptotransport_jni_so();
                }
                break;
            case 1779724915:
                if (str.equals("mailboxadvancedcryptotransportjni")) {
                    return Invoke_JNI_OnLoad.libmailboxadvancedcryptotransportjni_so();
                }
                break;
            case 1983909350:
                if (str.equals("rs-api-jni")) {
                    return Invoke_JNI_OnLoad.librs_api_jni_so();
                }
                break;
            case 2114945375:
                if (str.equals("rs-streamref-jni")) {
                    return Invoke_JNI_OnLoad.librs_streamref_jni_so();
                }
                break;
        }
        throw AnonymousClass000.A0X(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Unknown library: ")));
    }

    public static void invokeJniOnload(String str) {
        if (doInvokeJniOnload(str) != 0) {
            throw new UnsatisfiedLinkError("Failed to invoke native library JNI_OnLoad");
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x00b2 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:19:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x00a4 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:9:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String mapLibName(java.lang.String r1) {
        /*
            Method dump skipped, instructions count: 384
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.MergedSoMapping.mapLibName(java.lang.String):java.lang.String");
    }
}
