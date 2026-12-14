package com.facebook.soloader;

import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.common.build.config.BuildConfig;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import org.webrtc.EglBase14Impl;

/* loaded from: classes.dex */
public class MergedSoMapping {

    public static class Invoke_JNI_OnLoad {
        public static native int lib_common_networking_jni_so();

        public static native int lib_device_lifecycle_manager_jni_so();

        public static native int libandroid_aware_dlopen_so();

        public static native int libandroid_reachability_announcer_so();

        public static native int libandroid_video_protocol_eventlog_so();

        public static native int libarvr_projects_metacam_native_captured_audio_renderer_captured_audio_renderer_so();

        public static native int libarvr_projects_metacam_native_logging_logging_so();

        public static native int libarvr_third_party_zstd_zstd_so();

        public static native int libasyncexecutor_so();

        public static native int libaudiocaptureservice_so();

        public static native int libbreakpad_so();

        public static native int libbreakpadabort_so();

        public static native int libcastingservice_so();

        public static native int libclientsyncsignalingtransport_so();

        public static native int libdebugpreferences_so();

        public static native int libdouble_conversion_so();

        public static native int libfb_so();

        public static native int libfbacore_jni_so();

        public static native int libfbexit_so();

        public static native int libfbgloginit_so();

        public static native int libfbjni_so();

        public static native int libfbsystrace_so();

        public static native int libfizz_so();

        public static native int libflatbuffers_so();

        public static native int libforce_dlopen_so();

        public static native int libgraphql_signaling_so();

        public static native int libjniexecutors_so();

        public static native int libjniperflogger_so();

        public static native int libjniuserflow_so();

        public static native int libliger_multiconnector_so();

        public static native int libliger_native_so();

        public static native int libliger_so();

        public static native int liblinkerutils_so();

        public static native int liblocal_http_signaling_so();

        public static native int libmediastreaming_audiomultitrack_so();

        public static native int libmediastreaming_bundledservices_so();

        public static native int libmediastreaming_config_so();

        public static native int libmediastreaming_devicehealthmonitor_so();

        public static native int libmediastreaming_dvr_so();

        public static native int libmediastreaming_livetrace_so();

        public static native int libmediastreaming_sessionlog_so();

        public static native int libmediastreaming_so();

        public static native int libmediastreaming_transport_so();

        public static native int libmediastreaming_tslog_so();

        public static native int libmediastreaming_xanalytics_so();

        public static native int libmnscertificateverifier_so();

        public static native int libmobileconfig_jni_so();

        public static native int libmsysjniutils_so();

        public static native int libnative_signaling_transport_interfaces_so();

        public static native int liboktigon_so();

        public static native int libopenh264v211libdecoderAndroid_so();

        public static native int libopenh264v211libencoderAndroid_so();

        public static native int libprofiloextapi_so();

        public static native int libproxygen_http_so();

        public static native int libproxygen_lib_utils_compression_so();

        public static native int libproxygen_lib_utils_conn_quality_so();

        public static native int libproxygen_lib_utils_crypt_so();

        public static native int libproxygen_lib_utils_logging_so();

        public static native int libsharedauthenticationhelper_so();

        public static native int libsimplejni_so();

        public static native int libsodium_so();

        public static native int libvrperflogger_so();

        public static native int libvrperfloggerjni_so();

        public static native int libxanalyticsadapter_jni_so();

        public static native int libxplat_folly_executorAndroid_so();

        public static native int libxplat_folly_executors_global_executorAndroid_so();

        public static native int libxplat_folly_futures_coreAndroid_so();

        public static native int libxplat_oculus_realtimeinfra_mns_mns_so();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static int doInvokeJniOnload(String str) {
        char c;
        switch (str.hashCode()) {
            case -2124368717:
                if (str.equals("simplejni")) {
                    c = ';';
                    break;
                }
                c = 65535;
                break;
            case -1924924588:
                if (str.equals("fbsystrace")) {
                    c = 21;
                    break;
                }
                c = 65535;
                break;
            case -1924024618:
                if (str.equals("mediastreaming-tslog")) {
                    c = '+';
                    break;
                }
                c = 65535;
                break;
            case -1840151143:
                if (str.equals("mediastreaming-devicehealthmonitor")) {
                    c = '&';
                    break;
                }
                c = 65535;
                break;
            case -1808089254:
                if (str.equals("xplat_folly_futures_coreAndroid")) {
                    c = 'B';
                    break;
                }
                c = 65535;
                break;
            case -1776425186:
                if (str.equals("jniperflogger")) {
                    c = 27;
                    break;
                }
                c = 65535;
                break;
            case -1737939259:
                if (str.equals("debugpreferences")) {
                    c = 14;
                    break;
                }
                c = 65535;
                break;
            case -1693089264:
                if (str.equals("vrperfloggerjni")) {
                    c = '>';
                    break;
                }
                c = 65535;
                break;
            case -1670637125:
                if (str.equals("arvr_projects_metacam_native_captured_audio_renderer_captured_audio_renderer")) {
                    c = 5;
                    break;
                }
                c = 65535;
                break;
            case -1458421135:
                if (str.equals("proxygen_lib_utils_conn_quality")) {
                    c = '7';
                    break;
                }
                c = 65535;
                break;
            case -1392628331:
                if (str.equals("oktigon")) {
                    c = '1';
                    break;
                }
                c = 65535;
                break;
            case -1347925350:
                if (str.equals("flatbuffers")) {
                    c = 23;
                    break;
                }
                c = 65535;
                break;
            case -1306635078:
                if (str.equals("proxygen_lib_utils_logging")) {
                    c = '9';
                    break;
                }
                c = 65535;
                break;
            case -1294860436:
                if (str.equals("msysjniutils")) {
                    c = '/';
                    break;
                }
                c = 65535;
                break;
            case -1281161254:
                if (str.equals("fbexit")) {
                    c = 18;
                    break;
                }
                c = 65535;
                break;
            case -1186798753:
                if (str.equals("arvr_projects_metacam_native_logging_logging")) {
                    c = 6;
                    break;
                }
                c = 65535;
                break;
            case -1172417585:
                if (str.equals("android-video-protocol-eventlog")) {
                    c = 3;
                    break;
                }
                c = 65535;
                break;
            case -1057994467:
                if (str.equals("mediastreaming-sessionlog")) {
                    c = ')';
                    break;
                }
                c = 65535;
                break;
            case -1050076869:
                if (str.equals("mnscertificateverifier")) {
                    c = '-';
                    break;
                }
                c = 65535;
                break;
            case -959223964:
                if (str.equals("graphql_signaling")) {
                    c = 25;
                    break;
                }
                c = 65535;
                break;
            case -951775939:
                if (str.equals("native_signaling_transport_interfaces")) {
                    c = '0';
                    break;
                }
                c = 65535;
                break;
            case -903088606:
                if (str.equals("openh264v211libdecoderAndroid")) {
                    c = '2';
                    break;
                }
                c = 65535;
                break;
            case -897020359:
                if (str.equals("sodium")) {
                    c = '<';
                    break;
                }
                c = 65535;
                break;
            case -886756630:
                if (str.equals("linkerutils")) {
                    c = ' ';
                    break;
                }
                c = 65535;
                break;
            case -834886382:
                if (str.equals("castingservice")) {
                    c = '\f';
                    break;
                }
                c = 65535;
                break;
            case -819479231:
                if (str.equals("proxygen_lib_utils_compression")) {
                    c = '6';
                    break;
                }
                c = 65535;
                break;
            case -783564789:
                if (str.equals("sharedauthenticationhelper")) {
                    c = ':';
                    break;
                }
                c = 65535;
                break;
            case -715765506:
                if (str.equals("mediastreaming")) {
                    c = '\"';
                    break;
                }
                c = 65535;
                break;
            case -583435830:
                if (str.equals("mediastreaming-livetrace")) {
                    c = '(';
                    break;
                }
                c = 65535;
                break;
            case -558793446:
                if (str.equals("mediastreaming-transport")) {
                    c = '*';
                    break;
                }
                c = 65535;
                break;
            case -495807923:
                if (str.equals("xplat_oculus_realtimeinfra_mns_mns")) {
                    c = 'C';
                    break;
                }
                c = 65535;
                break;
            case -381653348:
                if (str.equals("fbacore-jni")) {
                    c = 17;
                    break;
                }
                c = 65535;
                break;
            case -253106228:
                if (str.equals("profiloextapi")) {
                    c = '4';
                    break;
                }
                c = 65535;
                break;
            case -143235895:
                if (str.equals("fbgloginit")) {
                    c = 19;
                    break;
                }
                c = 65535;
                break;
            case -61423793:
                if (str.equals("asyncexecutor")) {
                    c = '\b';
                    break;
                }
                c = 65535;
                break;
            case -5559567:
                if (str.equals("mediastreaming-config")) {
                    c = '%';
                    break;
                }
                c = 65535;
                break;
            case 3260:
                if (str.equals(BuildConfig.FB_URL_SCHEME)) {
                    c = 16;
                    break;
                }
                c = 65535;
                break;
            case 3143491:
                if (str.equals("fizz")) {
                    c = 22;
                    break;
                }
                c = 65535;
                break;
            case 77349684:
                if (str.equals("breakpad")) {
                    c = '\n';
                    break;
                }
                c = 65535;
                break;
            case 97224041:
                if (str.equals("fbjni")) {
                    c = 20;
                    break;
                }
                c = 65535;
                break;
            case 102970551:
                if (str.equals("liger")) {
                    c = 29;
                    break;
                }
                c = 65535;
                break;
            case 221123238:
                if (str.equals("force_dlopen")) {
                    c = 24;
                    break;
                }
                c = 65535;
                break;
            case 245693002:
                if (str.equals("openh264v211libencoderAndroid")) {
                    c = '3';
                    break;
                }
                c = 65535;
                break;
            case 451661819:
                if (str.equals("jniexecutors")) {
                    c = 26;
                    break;
                }
                c = 65535;
                break;
            case 569142353:
                if (str.equals("android-reachability-announcer")) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            case 630692846:
                if (str.equals("arvr_third-party_zstd_zstd")) {
                    c = 7;
                    break;
                }
                c = 65535;
                break;
            case 656562322:
                if (str.equals("double-conversion")) {
                    c = 15;
                    break;
                }
                c = 65535;
                break;
            case 785965449:
                if (str.equals("proxygen_lib_utils_crypt")) {
                    c = '8';
                    break;
                }
                c = 65535;
                break;
            case 786596618:
                if (str.equals("liger-multiconnector")) {
                    c = 30;
                    break;
                }
                c = 65535;
                break;
            case 802603132:
                if (str.equals("breakpadabort")) {
                    c = 11;
                    break;
                }
                c = 65535;
                break;
            case 840553365:
                if (str.equals("clientsyncsignalingtransport")) {
                    c = '\r';
                    break;
                }
                c = 65535;
                break;
            case 1057199313:
                if (str.equals("mediastreaming-dvr")) {
                    c = '\'';
                    break;
                }
                c = 65535;
                break;
            case 1135004579:
                if (str.equals("android_aware_dlopen")) {
                    c = 4;
                    break;
                }
                c = 65535;
                break;
            case 1299491189:
                if (str.equals("vrperflogger")) {
                    c = '=';
                    break;
                }
                c = 65535;
                break;
            case 1397509433:
                if (str.equals("mediastreaming-audiomultitrack")) {
                    c = '#';
                    break;
                }
                c = 65535;
                break;
            case 1403455189:
                if (str.equals("xplat_folly_executorAndroid")) {
                    c = '@';
                    break;
                }
                c = 65535;
                break;
            case 1428957523:
                if (str.equals("proxygen-http")) {
                    c = '5';
                    break;
                }
                c = 65535;
                break;
            case 1495608471:
                if (str.equals("local_http_signaling")) {
                    c = '!';
                    break;
                }
                c = 65535;
                break;
            case 1540136281:
                if (str.equals("xanalyticsadapter-jni")) {
                    c = '?';
                    break;
                }
                c = 65535;
                break;
            case 1550965108:
                if (str.equals("_device_lifecycle_manager_jni")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            case 1584936478:
                if (str.equals("jniuserflow")) {
                    c = 28;
                    break;
                }
                c = 65535;
                break;
            case 1598076678:
                if (str.equals("xplat_folly_executors_global_executorAndroid")) {
                    c = 'A';
                    break;
                }
                c = 65535;
                break;
            case 1737763247:
                if (str.equals("_common_networking_jni")) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case 1766595053:
                if (str.equals("liger-native")) {
                    c = 31;
                    break;
                }
                c = 65535;
                break;
            case 1801927601:
                if (str.equals("mediastreaming-bundledservices")) {
                    c = '$';
                    break;
                }
                c = 65535;
                break;
            case 1836421637:
                if (str.equals("audiocaptureservice")) {
                    c = '\t';
                    break;
                }
                c = 65535;
                break;
            case 2056114364:
                if (str.equals("mobileconfig-jni")) {
                    c = '.';
                    break;
                }
                c = 65535;
                break;
            case 2070272573:
                if (str.equals("mediastreaming-xanalytics")) {
                    c = ',';
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        switch (c) {
            case 0:
                return Invoke_JNI_OnLoad.lib_common_networking_jni_so();
            case 1:
                return Invoke_JNI_OnLoad.lib_device_lifecycle_manager_jni_so();
            case 2:
                return Invoke_JNI_OnLoad.libandroid_reachability_announcer_so();
            case 3:
                return Invoke_JNI_OnLoad.libandroid_video_protocol_eventlog_so();
            case 4:
                return Invoke_JNI_OnLoad.libandroid_aware_dlopen_so();
            case 5:
                return Invoke_JNI_OnLoad.libarvr_projects_metacam_native_captured_audio_renderer_captured_audio_renderer_so();
            case 6:
                return Invoke_JNI_OnLoad.libarvr_projects_metacam_native_logging_logging_so();
            case 7:
                return Invoke_JNI_OnLoad.libarvr_third_party_zstd_zstd_so();
            case '\b':
                return Invoke_JNI_OnLoad.libasyncexecutor_so();
            case '\t':
                return Invoke_JNI_OnLoad.libaudiocaptureservice_so();
            case '\n':
                return Invoke_JNI_OnLoad.libbreakpad_so();
            case 11:
                return Invoke_JNI_OnLoad.libbreakpadabort_so();
            case '\f':
                return Invoke_JNI_OnLoad.libcastingservice_so();
            case '\r':
                return Invoke_JNI_OnLoad.libclientsyncsignalingtransport_so();
            case 14:
                return Invoke_JNI_OnLoad.libdebugpreferences_so();
            case 15:
                return Invoke_JNI_OnLoad.libdouble_conversion_so();
            case 16:
                return Invoke_JNI_OnLoad.libfb_so();
            case 17:
                return Invoke_JNI_OnLoad.libfbacore_jni_so();
            case EglBase14Impl.EGLExt_SDK_VERSION /* 18 */:
                return Invoke_JNI_OnLoad.libfbexit_so();
            case 19:
                return Invoke_JNI_OnLoad.libfbgloginit_so();
            case 20:
                return Invoke_JNI_OnLoad.libfbjni_so();
            case 21:
                return Invoke_JNI_OnLoad.libfbsystrace_so();
            case 22:
                return Invoke_JNI_OnLoad.libfizz_so();
            case 23:
                return Invoke_JNI_OnLoad.libflatbuffers_so();
            case MinidumpReader.MODULE_LIST_OFFSET /* 24 */:
                return Invoke_JNI_OnLoad.libforce_dlopen_so();
            case 25:
                return Invoke_JNI_OnLoad.libgraphql_signaling_so();
            case 26:
                return Invoke_JNI_OnLoad.libjniexecutors_so();
            case 27:
                return Invoke_JNI_OnLoad.libjniperflogger_so();
            case 28:
                return Invoke_JNI_OnLoad.libjniuserflow_so();
            case 29:
                return Invoke_JNI_OnLoad.libliger_so();
            case 30:
                return Invoke_JNI_OnLoad.libliger_multiconnector_so();
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                return Invoke_JNI_OnLoad.libliger_native_so();
            case ' ':
                return Invoke_JNI_OnLoad.liblinkerutils_so();
            case '!':
                return Invoke_JNI_OnLoad.liblocal_http_signaling_so();
            case '\"':
                return Invoke_JNI_OnLoad.libmediastreaming_so();
            case '#':
                return Invoke_JNI_OnLoad.libmediastreaming_audiomultitrack_so();
            case '$':
                return Invoke_JNI_OnLoad.libmediastreaming_bundledservices_so();
            case '%':
                return Invoke_JNI_OnLoad.libmediastreaming_config_so();
            case '&':
                return Invoke_JNI_OnLoad.libmediastreaming_devicehealthmonitor_so();
            case '\'':
                return Invoke_JNI_OnLoad.libmediastreaming_dvr_so();
            case '(':
                return Invoke_JNI_OnLoad.libmediastreaming_livetrace_so();
            case ')':
                return Invoke_JNI_OnLoad.libmediastreaming_sessionlog_so();
            case '*':
                return Invoke_JNI_OnLoad.libmediastreaming_transport_so();
            case '+':
                return Invoke_JNI_OnLoad.libmediastreaming_tslog_so();
            case ',':
                return Invoke_JNI_OnLoad.libmediastreaming_xanalytics_so();
            case '-':
                return Invoke_JNI_OnLoad.libmnscertificateverifier_so();
            case '.':
                return Invoke_JNI_OnLoad.libmobileconfig_jni_so();
            case '/':
                return Invoke_JNI_OnLoad.libmsysjniutils_so();
            case '0':
                return Invoke_JNI_OnLoad.libnative_signaling_transport_interfaces_so();
            case '1':
                return Invoke_JNI_OnLoad.liboktigon_so();
            case '2':
                return Invoke_JNI_OnLoad.libopenh264v211libdecoderAndroid_so();
            case '3':
                return Invoke_JNI_OnLoad.libopenh264v211libencoderAndroid_so();
            case '4':
                return Invoke_JNI_OnLoad.libprofiloextapi_so();
            case '5':
                return Invoke_JNI_OnLoad.libproxygen_http_so();
            case '6':
                return Invoke_JNI_OnLoad.libproxygen_lib_utils_compression_so();
            case '7':
                return Invoke_JNI_OnLoad.libproxygen_lib_utils_conn_quality_so();
            case '8':
                return Invoke_JNI_OnLoad.libproxygen_lib_utils_crypt_so();
            case '9':
                return Invoke_JNI_OnLoad.libproxygen_lib_utils_logging_so();
            case ':':
                return Invoke_JNI_OnLoad.libsharedauthenticationhelper_so();
            case ';':
                return Invoke_JNI_OnLoad.libsimplejni_so();
            case '<':
                return Invoke_JNI_OnLoad.libsodium_so();
            case '=':
                return Invoke_JNI_OnLoad.libvrperflogger_so();
            case '>':
                return Invoke_JNI_OnLoad.libvrperfloggerjni_so();
            case '?':
                return Invoke_JNI_OnLoad.libxanalyticsadapter_jni_so();
            case '@':
                return Invoke_JNI_OnLoad.libxplat_folly_executorAndroid_so();
            case 'A':
                return Invoke_JNI_OnLoad.libxplat_folly_executors_global_executorAndroid_so();
            case 'B':
                return Invoke_JNI_OnLoad.libxplat_folly_futures_coreAndroid_so();
            case 'C':
                return Invoke_JNI_OnLoad.libxplat_oculus_realtimeinfra_mns_mns_so();
            default:
                throw new IllegalArgumentException("Unknown library: " + str);
        }
    }

    public static void invokeJniOnload(String str) {
        if (doInvokeJniOnload(str) != 0) {
            throw new UnsatisfiedLinkError("Failed to invoke native library JNI_OnLoad");
        }
    }
}
