package com.facebook.ultralight;

import com.facebook.common.android.AndroidModule;
import com.facebook.common.manifest.ManifestModule;
import com.facebook.common.time.TimeModule;
import com.facebook.config.application.FbAppTypeModule;
import com.facebook.inject.ApplicationScope;
import com.facebook.inject.ApplicationScoped;
import com.facebook.inject.BundledAndroidModule;
import com.facebook.inject.ContextScope;
import com.facebook.inject.ContextScoped;
import com.facebook.inject.FbInjector;
import com.facebook.inject.InjectorLike;
import com.facebook.inject.Scope;
import com.facebook.inject.UltralightMultiBind;
import com.oculus.android.os.internal.inject.InternalModule;
import com.oculus.auth.credentials.CredentialsModule;
import com.oculus.auth.device.DeviceAuthTokenStore;
import com.oculus.auth.device.noop_subscriber.NoOpDeviceAuthTokenSubscriber;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.authapi.inject.CallerInfoProviderImpl;
import com.oculus.authapi.inject.OVRAuthModule;
import com.oculus.common.init.AppInitModule;
import com.oculus.dsatauth.DsatFetcher;
import com.oculus.errorreporting.ErrorReportingModule;
import com.oculus.executors.ExecutorsModule;
import com.oculus.http.common.HttpModule;
import com.oculus.http.core.ApiModule;
import com.oculus.http.core.ApiResponseConverter;
import com.oculus.http.core.HttpCoreLogger;
import com.oculus.http.core.LoggingErrorHandler;
import com.oculus.http.core.endpoint.EndpointModule;
import com.oculus.http.core.interceptor.OculusAuthorizationInterceptor;
import com.oculus.http.socketconfig.SocketConfigModule;
import com.oculus.http.useragent.UserAgentFactory;
import com.oculus.http.useragent.UserAgentModule;
import com.oculus.locale.LocaleModule;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.StorageLoggingUtils;
import com.oculus.logging.utils.UtilsModule;
import com.oculus.managed.ManagedMode;
import com.oculus.multiuser.UserClassifier;
import com.oculus.ossdk.inject.OsSdkModule;
import com.oculus.time.Clock;
import com.oculus.updater.OculusUpdaterAppModule;
import com.oculus.updater.core.broadcast.BroadcastState;
import com.oculus.updater.core.logging.OSUpdateEventLogger;
import com.oculus.updater.core.monitors.BatteryMonitor;
import com.oculus.updater.core.monitors.CheckPeriodMonitor;
import com.oculus.updater.core.monitors.IdleMonitor;
import com.oculus.updater.core.monitors.IdleUpdateManager;
import com.oculus.updater.core.monitors.SystemReceiver;
import com.oculus.updater.core.monitors.SystemUpdatePolicyMonitor;
import com.oculus.updater.core.monitors.WifiMonitor;
import com.oculus.updater.core.os.DeviceTokenUpdateSubscriber;
import com.oculus.updater.core.os.OSUpdateManager;
import com.oculus.updater.core.os.SystemProperties;
import com.oculus.updater.core.os.UpdateMonitor;
import com.oculus.updater.core.os.contract.OSUpdateServiceContract;
import com.oculus.updater.credentialsmanager.CredentialsManagerModule;
import com.oculus.updater.credentialsmanager.OSUpdateAuthDatastore;
import com.oculus.updater.credentialsmanager.OSUpdateCredentialsManager;
import com.oculus.updater.device.DeviceInfo;
import com.oculus.updater.init.AppInitializer;
import com.oculus.updater.net.endpoint.OsUpdateEndpointDeterminator;
import com.oculus.updater.net.provider.ApiDispatcher;
import com.oculus.updater.net.provider.NetworkModule;
import com.oculus.updater.net.provider.OSUpdateProvider;
import com.oculus.updater.ovrsvcclient.OVRServiceClient;
import com.oculus.updater.prefs.OSUpdaterSharedPreferences;
import com.oculus.updater.prefs.PrefsModule;
import com.oculus.util.device.DeviceUtils;
import com.oculus.util.task.TaskDelayFactory;
import java.lang.annotation.Annotation;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class UL {

    public static final class id {
        public static final int _UL__ULSEP_android_accounts_AccountManager_ULSEP_BINDING_ID = 2125;
        public static final int _UL__ULSEP_android_app_ActivityManager_ULSEP_BINDING_ID = 2112;
        public static final int _UL__ULSEP_android_app_Activity_ULSEP_BINDING_ID = 2097;
        public static final int _UL__ULSEP_android_app_AlarmManager_ULSEP_BINDING_ID = 2072;
        public static final int _UL__ULSEP_android_app_DownloadManager_ULSEP_BINDING_ID = 2111;
        public static final int _UL__ULSEP_android_app_KeyguardManager_ULSEP_BINDING_ID = 2063;
        public static final int _UL__ULSEP_android_app_NotificationManager_ULSEP_BINDING_ID = 2069;
        public static final int _UL__ULSEP_android_app_SearchManager_ULSEP_BINDING_ID = 2084;
        public static final int _UL__ULSEP_android_app_Service_ULSEP_BINDING_ID = 2073;
        public static final int _UL__ULSEP_android_app_admin_DevicePolicyManager_ULSEP_BINDING_ID = 2082;
        public static final int _UL__ULSEP_android_content_ClipboardManager_ULSEP_BINDING_ID = 2103;
        public static final int _UL__ULSEP_android_content_ContentResolver_ULSEP_BINDING_ID = 2106;
        public static final int _UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID = 22;
        public static final int _UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID = 98;
        public static final int _UL__ULSEP_android_content_SharedPreferences_ULSEP_com_oculus_updater_prefs_DeviceProtectedPrefs_ULSEP_BINDING_ID = 42;
        public static final int _UL__ULSEP_android_content_pm_ApplicationInfo_ULSEP_BINDING_ID = 2105;
        public static final int _UL__ULSEP_android_content_pm_PackageInfo_ULSEP_BINDING_ID = 76;
        public static final int _UL__ULSEP_android_content_pm_PackageManager_ULSEP_BINDING_ID = 64;
        public static final int _UL__ULSEP_android_hardware_SensorManager_ULSEP_BINDING_ID = 2120;
        public static final int _UL__ULSEP_android_location_Geocoder_ULSEP_BINDING_ID = 2053;
        public static final int _UL__ULSEP_android_location_LocationManager_ULSEP_BINDING_ID = 2081;
        public static final int _UL__ULSEP_android_media_AudioManager_ULSEP_BINDING_ID = 2096;
        public static final int _UL__ULSEP_android_media_MediaPlayer_ULSEP_BINDING_ID = 2090;
        public static final int _UL__ULSEP_android_media_MediaRecorder_ULSEP_BINDING_ID = 2048;
        public static final int _UL__ULSEP_android_net_ConnectivityManager_ULSEP_BINDING_ID = 90;
        public static final int _UL__ULSEP_android_net_NetworkInfo_ULSEP_BINDING_ID = 2058;
        public static final int _UL__ULSEP_android_net_wifi_WifiManager_ULSEP_BINDING_ID = 3;
        public static final int _UL__ULSEP_android_os_Handler_ULSEP_BINDING_ID = 2076;
        public static final int _UL__ULSEP_android_os_PowerManager_ULSEP_BINDING_ID = 73;
        public static final int _UL__ULSEP_android_os_Vibrator_ULSEP_BINDING_ID = 2054;
        public static final int _UL__ULSEP_android_renderscript_RenderScript_ULSEP_BINDING_ID = 2088;
        public static final int _UL__ULSEP_android_telephony_TelephonyManager_ULSEP_BINDING_ID = 2107;
        public static final int _UL__ULSEP_android_view_LayoutInflater_ULSEP_BINDING_ID = 2126;
        public static final int _UL__ULSEP_android_view_WindowManager_ULSEP_BINDING_ID = 2066;
        public static final int _UL__ULSEP_android_view_accessibility_AccessibilityManager_ULSEP_BINDING_ID = 2059;
        public static final int _UL__ULSEP_android_view_inputmethod_InputMethodManager_ULSEP_BINDING_ID = 2092;
        public static final int _UL__ULSEP_androidx_fragment_app_FragmentActivity_ULSEP_BINDING_ID = 2117;
        public static final int _UL__ULSEP_androidx_localbroadcastmanager_content_LocalBroadcastManager_ULSEP_BINDING_ID = 2130;
        public static final int _UL__ULSEP_com_facebook_auth_viewercontext_ViewerContextManager_ULSEP_com_facebook_auth_viewercontext_ViewerContextManagerForApp_ULSEP_BINDING_ID = 80;
        public static final int _UL__ULSEP_com_facebook_auth_viewercontext_ViewerContextManager_ULSEP_com_facebook_auth_viewercontext_ViewerContextManagerForContext_ULSEP_BINDING_ID = 21;
        public static final int _UL__ULSEP_com_facebook_common_android_FbLocalBroadcastManager_ULSEP_BINDING_ID = 2102;
        public static final int _UL__ULSEP_com_facebook_common_manifest_AppBuildInfoReader_ULSEP_BINDING_ID = 35;
        public static final int _UL__ULSEP_com_facebook_common_manifest_AppBuildInfo_ULSEP_BINDING_ID = 37;
        public static final int _UL__ULSEP_com_facebook_common_manifest_ManifestReader_ULSEP_BINDING_ID = 40;
        public static final int _UL__ULSEP_com_facebook_common_time_AwakeTimeSinceBootClock_ULSEP_BINDING_ID = 8;
        public static final int _UL__ULSEP_com_facebook_common_time_CurrentThreadTimeClock_ULSEP_BINDING_ID = 54;
        public static final int _UL__ULSEP_com_facebook_common_time_RealtimeSinceBootClock_ULSEP_BINDING_ID = 94;
        public static final int _UL__ULSEP_com_facebook_common_time_SystemClock_ULSEP_BINDING_ID = 56;
        public static final int _UL__ULSEP_com_facebook_config_application_FbAppType_ULSEP_BINDING_ID = 59;
        public static final int _UL__ULSEP_com_facebook_http_config_SocketConfig_ULSEP_BINDING_ID = 101;
        public static final int _UL__ULSEP_com_facebook_inject_ApplicationScope_ULSEP_BINDING_ID = 2051;
        public static final int _UL__ULSEP_com_facebook_inject_ContextScope_ULSEP_BINDING_ID = 2115;
        public static final int _UL__ULSEP_com_facebook_inject_FbInjector_ULSEP_BINDING_ID = 2137;
        public static final int _UL__ULSEP_com_facebook_inject_InjectionContextHelper_ULSEP_BINDING_ID = 2075;
        public static final int _UL__ULSEP_com_facebook_inject_InjectorLike_ULSEP_BINDING_ID = 2;
        public static final int _UL__ULSEP_com_facebook_inject_ULExperiments_ULSEP_BINDING_ID = 100;
        public static final int _UL__ULSEP_com_facebook_inject_ULLogger_ULSEP_BINDING_ID = 2055;
        public static final int _UL__ULSEP_com_facebook_support_v4_net_ConnectivityManagerCompat_ULSEP_BINDING_ID = 2089;
        public static final int _UL__ULSEP_com_oculus_android_os_internal_UserHandleInternal_ULSEP_BINDING_ID = 17;
        public static final int _UL__ULSEP_com_oculus_auth_credentials_CredentialsManager_ULSEP_BINDING_ID = 95;
        public static final int _UL__ULSEP_com_oculus_auth_credentials_Credentials_ULSEP_BINDING_ID = 6;
        public static final int _UL__ULSEP_com_oculus_auth_device_DeviceAuthTokenStore_ULSEP_BINDING_ID = 83;
        public static final int _UL__ULSEP_com_oculus_auth_device_DeviceAuthTokenSubscriber_ULSEP_BINDING_ID = 44;
        public static final int _UL__ULSEP_com_oculus_auth_device_noop_ULUNDERSCORE_subscriber_NoOpDeviceAuthTokenSubscriber_ULSEP_BINDING_ID = 0;
        public static final int _UL__ULSEP_com_oculus_auth_logging_AuthLogger_ULSEP_BINDING_ID = 34;
        public static final int _UL__ULSEP_com_oculus_auth_storage_AuthDatastore_ULSEP_BINDING_ID = 46;
        public static final int _UL__ULSEP_com_oculus_authapi_OVRAuth_ULSEP_BINDING_ID = 55;
        public static final int _UL__ULSEP_com_oculus_authapi_inject_CallerInfoProviderImpl_ULSEP_BINDING_ID = 24;
        public static final int _UL__ULSEP_com_oculus_base_app_AppInfo_ULSEP_BINDING_ID = 79;
        public static final int _UL__ULSEP_com_oculus_common_init_AppInitLock_ULSEP_BINDING_ID = 48;
        public static final int _UL__ULSEP_com_oculus_dsatauth_DsatFetcher_ULSEP_BINDING_ID = 13;
        public static final int _UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID = 81;
        public static final int _UL__ULSEP_com_oculus_executors_OculusThreadExecutor_ULSEP_BINDING_ID = 45;
        public static final int _UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_BINDING_ID = 63;
        public static final int _UL__ULSEP_com_oculus_http_core_HttpCoreLogger_ULSEP_BINDING_ID = 20;
        public static final int _UL__ULSEP_com_oculus_http_core_LoggingErrorHandler_ULSEP_BINDING_ID = 66;
        public static final int _UL__ULSEP_com_oculus_http_core_endpoint_DynamicHeadsetEndpoint_ULSEP_com_oculus_http_core_annotations_HeadsetEndpoint_ULSEP_BINDING_ID = 27;
        public static final int _UL__ULSEP_com_oculus_http_core_interceptor_OculusAuthorizationInterceptor_ULSEP_BINDING_ID = 92;
        public static final int _UL__ULSEP_com_oculus_http_core_interceptor_UserAgentInterceptor_ULSEP_BINDING_ID = 2135;
        public static final int _UL__ULSEP_com_oculus_http_useragent_UserAgentFactory_ULSEP_BINDING_ID = 74;
        public static final int _UL__ULSEP_com_oculus_logging_utils_EventManagerImpl_ULSEP_BINDING_ID = 28;
        public static final int _UL__ULSEP_com_oculus_logging_utils_EventManager_ULSEP_BINDING_ID = 29;
        public static final int _UL__ULSEP_com_oculus_logging_utils_StorageLoggingUtils_ULSEP_BINDING_ID = 12;
        public static final int _UL__ULSEP_com_oculus_managed_ManagedMode_ULSEP_BINDING_ID = 51;
        public static final int _UL__ULSEP_com_oculus_multiuser_UserClassifier_ULSEP_BINDING_ID = 61;
        public static final int _UL__ULSEP_com_oculus_os_DeviceAuth_ULSEP_BINDING_ID = 99;
        public static final int _UL__ULSEP_com_oculus_os_PreferencesManager_ULSEP_BINDING_ID = 4;
        public static final int _UL__ULSEP_com_oculus_os_SettingsManager_ULSEP_BINDING_ID = 97;
        public static final int _UL__ULSEP_com_oculus_time_Clock_ULSEP_BINDING_ID = 36;
        public static final int _UL__ULSEP_com_oculus_updater_core_broadcast_BroadcastState_ULSEP_BINDING_ID = 86;
        public static final int _UL__ULSEP_com_oculus_updater_core_logging_OSUpdateEventLogger_ULSEP_BINDING_ID = 78;
        public static final int _UL__ULSEP_com_oculus_updater_core_monitors_BatteryMonitor_ULSEP_BINDING_ID = 88;
        public static final int _UL__ULSEP_com_oculus_updater_core_monitors_CheckPeriodMonitor_ULSEP_BINDING_ID = 47;
        public static final int _UL__ULSEP_com_oculus_updater_core_monitors_IdleMonitor_ULSEP_BINDING_ID = 68;
        public static final int _UL__ULSEP_com_oculus_updater_core_monitors_IdleUpdateManager_ULSEP_BINDING_ID = 69;
        public static final int _UL__ULSEP_com_oculus_updater_core_monitors_SystemReceiver_ULSEP_BINDING_ID = 41;
        public static final int _UL__ULSEP_com_oculus_updater_core_monitors_SystemUpdatePolicyMonitor_ULSEP_BINDING_ID = 9;
        public static final int _UL__ULSEP_com_oculus_updater_core_monitors_WifiMonitor_ULSEP_BINDING_ID = 89;
        public static final int _UL__ULSEP_com_oculus_updater_core_os_DeviceTokenUpdateSubscriber_ULSEP_BINDING_ID = 65;
        public static final int _UL__ULSEP_com_oculus_updater_core_os_OSUpdateManager_ULSEP_BINDING_ID = 82;
        public static final int _UL__ULSEP_com_oculus_updater_core_os_SystemProperties_ULSEP_BINDING_ID = 85;
        public static final int _UL__ULSEP_com_oculus_updater_core_os_UpdateMonitor_ULSEP_BINDING_ID = 87;
        public static final int _UL__ULSEP_com_oculus_updater_core_os_contract_OSUpdateServiceContract_ULSEP_BINDING_ID = 43;
        public static final int _UL__ULSEP_com_oculus_updater_credentialsmanager_OSUpdateAuthDatastore_ULSEP_BINDING_ID = 84;
        public static final int _UL__ULSEP_com_oculus_updater_credentialsmanager_OSUpdateCredentialsManager_ULSEP_BINDING_ID = 32;
        public static final int _UL__ULSEP_com_oculus_updater_device_DeviceInfo_ULSEP_BINDING_ID = 39;
        public static final int _UL__ULSEP_com_oculus_updater_init_AppInitializer_ULSEP_BINDING_ID = 91;
        public static final int _UL__ULSEP_com_oculus_updater_net_endpoint_OsUpdateEndpointDeterminator_ULSEP_BINDING_ID = 96;
        public static final int _UL__ULSEP_com_oculus_updater_net_provider_ApiDispatcher_ULSEP_BINDING_ID = 11;
        public static final int _UL__ULSEP_com_oculus_updater_net_provider_OSUpdateProvider_ULSEP_BINDING_ID = 25;
        public static final int _UL__ULSEP_com_oculus_updater_ovrsvcclient_OVRServiceClient_ULSEP_BINDING_ID = 49;
        public static final int _UL__ULSEP_com_oculus_updater_prefs_OSUpdaterSharedPreferences_ULSEP_BINDING_ID = 16;
        public static final int _UL__ULSEP_com_oculus_util_device_DeviceUtils_ULSEP_BINDING_ID = 5;
        public static final int _UL__ULSEP_java_lang_Boolean_ULSEP_com_oculus_http_core_annotations_ReportGraphBackendException_ULSEP_BINDING_ID = 57;
        public static final int _UL__ULSEP_java_lang_Integer_ULSEP_com_facebook_common_android_AndroidSdkVersion_ULSEP_BINDING_ID = 2061;
        public static final int _UL__ULSEP_java_lang_Object_ULSEP_com_facebook_common_android_WifiP2pManagerSystemService_ULSEP_BINDING_ID = 2071;
        public static final int _UL__ULSEP_java_lang_Runtime_ULSEP_BINDING_ID = 2118;
        public static final int _UL__ULSEP_java_lang_String_ULSEP_com_facebook_common_android_PackageName_ULSEP_BINDING_ID = 2116;
        public static final int _UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_FacebookGraphEndpoint_ULSEP_BINDING_ID = 10;
        public static final int _UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_MetaGraphEndpoint_ULSEP_BINDING_ID = 38;
        public static final int _UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_BINDING_ID = 18;
        public static final int _UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_AppNameInUserAgent_ULSEP_BINDING_ID = 31;
        public static final int _UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_UserAgentAppVersionMap_ULSEP_BINDING_ID = 75;
        public static final int _UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_UserAgentString_ULSEP_BINDING_ID = 26;
        public static final int _UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID = 19;
        public static final int _UL__ULSEP_java_util_Set_ULLT_com_oculus_auth_credentials_CredentialsChangedHandler_ULGT__ULSEP_BINDING_ID = 2049;
        public static final int _UL__ULSEP_java_util_Set_ULLT_com_oculus_auth_credentials_HiPriCredentialsChangedHandler_ULGT__ULSEP_BINDING_ID = 2052;
        public static final int _UL__ULSEP_java_util_Set_ULLT_com_oculus_auth_handler_LoginHandler_ULGT__ULSEP_BINDING_ID = 93;
        public static final int _UL__ULSEP_java_util_Set_ULLT_com_oculus_common_init_INeedInit_ULGT__ULSEP_BINDING_ID = 1;
        public static final int _UL__ULSEP_java_util_Set_ULLT_com_oculus_common_init_INeedInit_ULGT__ULSEP_com_oculus_common_init_NeedsHighPriorityInit_ULSEP_BINDING_ID = 62;
        public static final int _UL__ULSEP_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULSEP_BINDING_ID = 50;
        public static final int _UL__ULSEP_okhttp3_CertificatePinner_ULSEP_BINDING_ID = 23;
        public static final int _UL__ULSEP_okhttp3_ConnectionSpec_ULSEP_BINDING_ID = 15;
        public static final int _UL__ULSEP_okhttp3_OkHttpClient_ULSEP_BINDING_ID = 33;
        public static final int _UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_BaseHttpClient_ULSEP_BINDING_ID = 30;
        public static final int _UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_CustomLoggedOutHttpClient_ULSEP_BINDING_ID = 2065;
        public static final int _UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_CustomP2PHttpClient_ULSEP_BINDING_ID = 67;
        public static final int _UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_customuseragentclient_CustomUserAgentHttpClient_ULSEP_BINDING_ID = 72;
        public static final int _UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_defaultclient_DefaultHttpClient_ULSEP_BINDING_ID = 14;
        public static final int _UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_ocmsclient_OcmsHttpClient_ULSEP_BINDING_ID = 71;
        public static final int _UL__ULSEP_retrofit_ErrorHandler_ULSEP_BINDING_ID = 53;
        public static final int _UL__ULSEP_retrofit_RestAdapter_LogLevel_ULSEP_BINDING_ID = 77;
        public static final int _UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_CustomP2POculusRestAdapter_ULSEP_BINDING_ID = 52;
        public static final int _UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_CustomUserAgentOculusRestAdapter_ULSEP_BINDING_ID = 2138;
        public static final int _UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_FacebookGraphRestAdapter_ULSEP_BINDING_ID = 2079;
        public static final int _UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_MetaGraphRestAdapter_ULSEP_BINDING_ID = 2083;
        public static final int _UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OcmsRestAdapter_ULSEP_BINDING_ID = 2056;
        public static final int _UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_BINDING_ID = 70;

        public static final int id(int i) {
            return i;
        }
    }

    public static final class multibindmap {
        public static final int[] _UL__ULSEP_java_util_Set_ULLT_com_oculus_auth_credentials_HiPriCredentialsChangedHandler_ULGT__ULSEP_BINDING_ID = new int[0];
        public static final int[] _UL__ULSEP_java_util_Set_ULLT_com_oculus_common_init_INeedInit_ULGT__ULSEP_BINDING_ID = {id.id(41)};
        public static final int[] _UL__ULSEP_java_util_Set_ULLT_com_oculus_auth_handler_LoginHandler_ULGT__ULSEP_BINDING_ID = {id.id(65)};
        public static final int[] _UL__ULSEP_java_util_Set_ULLT_com_oculus_common_init_INeedInit_ULGT__ULSEP_com_oculus_common_init_NeedsHighPriorityInit_ULSEP_BINDING_ID = new int[0];
        public static final int[] _UL__ULSEP_java_util_Set_ULLT_com_oculus_auth_handler_LogoutHandler_ULGT__ULSEP_BINDING_ID = new int[0];
        public static final int[] _UL__ULSEP_java_util_Set_ULLT_com_oculus_auth_credentials_CredentialsChangedHandler_ULGT__ULSEP_BINDING_ID = new int[0];
        public static final int[] _UL__ULSEP_java_util_Set_ULLT_com_oculus_common_init_INeedInit_ULGT__ULSEP_com_oculus_common_init_NeedsInitInEnterpriseMode_ULSEP_BINDING_ID = new int[0];
        public static final int[] _UL__ULSEP_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULSEP_BINDING_ID = new int[0];
    }

    private UL() {
    }

    @AutoGeneratedSwitchSubClass
    public static final class factorymap0 {
        private factorymap0() {
        }

        @AutoGeneratedSwitchSubMethod
        private static Object get0(int i, InjectorLike injectorLike, Object obj) {
            switch ((i >> 0) & 127) {
                case 0:
                    return NoOpDeviceAuthTokenSubscriber._UL__ULSEP_com_oculus_auth_device_noop_ULUNDERSCORE_subscriber_NoOpDeviceAuthTokenSubscriber_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 1:
                    return new UltralightMultiBind(injectorLike, multibindmap._UL__ULSEP_java_util_Set_ULLT_com_oculus_common_init_INeedInit_ULGT__ULSEP_BINDING_ID);
                case 2:
                    return BundledAndroidModule._UL__ULSEP_com_facebook_inject_InjectorLike_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 3:
                    return AndroidModule._UL__ULSEP_android_net_wifi_WifiManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 4:
                    return OsSdkModule._UL__ULSEP_com_oculus_os_PreferencesManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 5:
                    return DeviceUtils._UL__ULSEP_com_oculus_util_device_DeviceUtils_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 6:
                    return CredentialsModule._UL__ULSEP_com_oculus_auth_credentials_Credentials_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 7:
                    return com.oculus.android.AndroidModule._UL__ULSEP_android_bluetooth_BluetoothAdapter_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 8:
                    return TimeModule._UL__ULSEP_com_facebook_common_time_AwakeTimeSinceBootClock_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 9:
                    return SystemUpdatePolicyMonitor._UL__ULSEP_com_oculus_updater_core_monitors_SystemUpdatePolicyMonitor_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 10:
                    return EndpointModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_FacebookGraphEndpoint_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 11:
                    return ApiDispatcher._UL__ULSEP_com_oculus_updater_net_provider_ApiDispatcher_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 12:
                    return StorageLoggingUtils._UL__ULSEP_com_oculus_logging_utils_StorageLoggingUtils_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 13:
                    return DsatFetcher._UL__ULSEP_com_oculus_dsatauth_DsatFetcher_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 14:
                    return ApiModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_defaultclient_DefaultHttpClient_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 15:
                    return HttpModule._UL__ULSEP_okhttp3_ConnectionSpec_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 16:
                    return OSUpdaterSharedPreferences._UL__ULSEP_com_oculus_updater_prefs_OSUpdaterSharedPreferences_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 17:
                    return InternalModule._UL__ULSEP_com_oculus_android_os_internal_UserHandleInternal_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 18:
                    return NetworkModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 19:
                    return LocaleModule._UL__ULSEP_java_util_Locale_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 20:
                    return HttpCoreLogger._UL__ULSEP_com_oculus_http_core_HttpCoreLogger_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 21:
                    return BundledAndroidModule._UL__ULSEP_com_facebook_auth_viewercontext_ViewerContextManager_ULSEP_com_facebook_auth_viewercontext_ViewerContextManagerForContext_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 22:
                    return BundledAndroidModule._UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 23:
                    return HttpModule._UL__ULSEP_okhttp3_CertificatePinner_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 24:
                    return CallerInfoProviderImpl._UL__ULSEP_com_oculus_authapi_inject_CallerInfoProviderImpl_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 25:
                    return OSUpdateProvider._UL__ULSEP_com_oculus_updater_net_provider_OSUpdateProvider_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 26:
                    return UserAgentModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_UserAgentString_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 27:
                    return EndpointModule._UL__ULSEP_com_oculus_http_core_endpoint_DynamicHeadsetEndpoint_ULSEP_com_oculus_http_core_annotations_HeadsetEndpoint_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 28:
                    return EventManagerImpl._UL__ULSEP_com_oculus_logging_utils_EventManagerImpl_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 29:
                    return UtilsModule._UL__ULSEP_com_oculus_logging_utils_EventManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 30:
                    return ApiModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_BaseHttpClient_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 31:
                    return OculusUpdaterAppModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_AppNameInUserAgent_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 32:
                    return OSUpdateCredentialsManager._UL__ULSEP_com_oculus_updater_credentialsmanager_OSUpdateCredentialsManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 33:
                    return HttpModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 34:
                    return AuthLogger._UL__ULSEP_com_oculus_auth_logging_AuthLogger_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 35:
                    return ManifestModule._UL__ULSEP_com_facebook_common_manifest_AppBuildInfoReader_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 36:
                    return Clock._UL__ULSEP_com_oculus_time_Clock_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 37:
                    return ManifestModule._UL__ULSEP_com_facebook_common_manifest_AppBuildInfo_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 38:
                    return EndpointModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_MetaGraphEndpoint_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 39:
                    return DeviceInfo._UL__ULSEP_com_oculus_updater_device_DeviceInfo_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 40:
                    return ManifestModule._UL__ULSEP_com_facebook_common_manifest_ManifestReader_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 41:
                    return SystemReceiver._UL__ULSEP_com_oculus_updater_core_monitors_SystemReceiver_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 42:
                    return PrefsModule._UL__ULSEP_android_content_SharedPreferences_ULSEP_com_oculus_updater_prefs_DeviceProtectedPrefs_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 43:
                    return OSUpdateServiceContract._UL__ULSEP_com_oculus_updater_core_os_contract_OSUpdateServiceContract_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 44:
                    return CredentialsManagerModule._UL__ULSEP_com_oculus_auth_device_DeviceAuthTokenSubscriber_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 45:
                    return ExecutorsModule._UL__ULSEP_com_oculus_executors_OculusThreadExecutor_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 46:
                    return CredentialsManagerModule._UL__ULSEP_com_oculus_auth_storage_AuthDatastore_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 47:
                    return CheckPeriodMonitor._UL__ULSEP_com_oculus_updater_core_monitors_CheckPeriodMonitor_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 48:
                    return AppInitModule._UL__ULSEP_com_oculus_common_init_AppInitLock_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 49:
                    return OVRServiceClient._UL__ULSEP_com_oculus_updater_ovrsvcclient_OVRServiceClient_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 50:
                    return new UltralightMultiBind(injectorLike, multibindmap._UL__ULSEP_java_util_Set_ULLT_com_oculus_http_core_common_LogoutObserver_ULGT__ULSEP_BINDING_ID);
                case 51:
                    return ManagedMode._UL__ULSEP_com_oculus_managed_ManagedMode_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 52:
                    return ApiModule._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_CustomP2POculusRestAdapter_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 53:
                    return ApiModule._UL__ULSEP_retrofit_ErrorHandler_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 54:
                    return TimeModule._UL__ULSEP_com_facebook_common_time_CurrentThreadTimeClock_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 55:
                    return OVRAuthModule._UL__ULSEP_com_oculus_authapi_OVRAuth_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 56:
                    return TimeModule._UL__ULSEP_com_facebook_common_time_SystemClock_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 57:
                    return ApiModule._UL__ULSEP_java_lang_Boolean_ULSEP_com_oculus_http_core_annotations_ReportGraphBackendException_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 58:
                    return ExecutorsModule._UL__ULSEP_android_os_Looper_ULSEP_com_oculus_executors_ForUiThread_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 59:
                    return FbAppTypeModule._UL__ULSEP_com_facebook_config_application_FbAppType_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 60:
                    return TaskDelayFactory._UL__ULSEP_com_oculus_util_task_TaskDelayFactory_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 61:
                    return UserClassifier._UL__ULSEP_com_oculus_multiuser_UserClassifier_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 62:
                    return new UltralightMultiBind(injectorLike, multibindmap._UL__ULSEP_java_util_Set_ULLT_com_oculus_common_init_INeedInit_ULGT__ULSEP_com_oculus_common_init_NeedsHighPriorityInit_ULSEP_BINDING_ID);
                case 63:
                    return ApiResponseConverter._UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 64:
                    return AndroidModule._UL__ULSEP_android_content_pm_PackageManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 65:
                    return DeviceTokenUpdateSubscriber._UL__ULSEP_com_oculus_updater_core_os_DeviceTokenUpdateSubscriber_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 66:
                    return LoggingErrorHandler._UL__ULSEP_com_oculus_http_core_LoggingErrorHandler_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 67:
                    return ApiModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_CustomP2PHttpClient_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 68:
                    return IdleMonitor._UL__ULSEP_com_oculus_updater_core_monitors_IdleMonitor_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 69:
                    return IdleUpdateManager._UL__ULSEP_com_oculus_updater_core_monitors_IdleUpdateManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 70:
                    return ApiModule._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 71:
                    return ApiModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_ocmsclient_OcmsHttpClient_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 72:
                    return ApiModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_customuseragentclient_CustomUserAgentHttpClient_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 73:
                    return AndroidModule._UL__ULSEP_android_os_PowerManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 74:
                    return UserAgentFactory._UL__ULSEP_com_oculus_http_useragent_UserAgentFactory_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 75:
                    return UserAgentModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_UserAgentAppVersionMap_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 76:
                    return AndroidModule._UL__ULSEP_android_content_pm_PackageInfo_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 77:
                    return NetworkModule._UL__ULSEP_retrofit_RestAdapter_LogLevel_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 78:
                    return OSUpdateEventLogger._UL__ULSEP_com_oculus_updater_core_logging_OSUpdateEventLogger_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 79:
                    return NetworkModule._UL__ULSEP_com_oculus_base_app_AppInfo_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 80:
                    return BundledAndroidModule._UL__ULSEP_com_facebook_auth_viewercontext_ViewerContextManager_ULSEP_com_facebook_auth_viewercontext_ViewerContextManagerForApp_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 81:
                    return ErrorReportingModule._UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 82:
                    return OSUpdateManager._UL__ULSEP_com_oculus_updater_core_os_OSUpdateManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 83:
                    return DeviceAuthTokenStore._UL__ULSEP_com_oculus_auth_device_DeviceAuthTokenStore_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 84:
                    return OSUpdateAuthDatastore._UL__ULSEP_com_oculus_updater_credentialsmanager_OSUpdateAuthDatastore_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 85:
                    return SystemProperties._UL__ULSEP_com_oculus_updater_core_os_SystemProperties_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 86:
                    return BroadcastState._UL__ULSEP_com_oculus_updater_core_broadcast_BroadcastState_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 87:
                    return UpdateMonitor._UL__ULSEP_com_oculus_updater_core_os_UpdateMonitor_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 88:
                    return BatteryMonitor._UL__ULSEP_com_oculus_updater_core_monitors_BatteryMonitor_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 89:
                    return WifiMonitor._UL__ULSEP_com_oculus_updater_core_monitors_WifiMonitor_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 90:
                    return AndroidModule._UL__ULSEP_android_net_ConnectivityManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 91:
                    return AppInitializer._UL__ULSEP_com_oculus_updater_init_AppInitializer_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 92:
                    return OculusAuthorizationInterceptor._UL__ULSEP_com_oculus_http_core_interceptor_OculusAuthorizationInterceptor_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 93:
                    return new UltralightMultiBind(injectorLike, multibindmap._UL__ULSEP_java_util_Set_ULLT_com_oculus_auth_handler_LoginHandler_ULGT__ULSEP_BINDING_ID);
                case 94:
                    return TimeModule._UL__ULSEP_com_facebook_common_time_RealtimeSinceBootClock_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 95:
                    return CredentialsManagerModule._UL__ULSEP_com_oculus_auth_credentials_CredentialsManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 96:
                    return OsUpdateEndpointDeterminator._UL__ULSEP_com_oculus_updater_net_endpoint_OsUpdateEndpointDeterminator_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 97:
                    return OsSdkModule._UL__ULSEP_com_oculus_os_SettingsManager_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 98:
                    return BundledAndroidModule._UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 99:
                    return OsSdkModule._UL__ULSEP_com_oculus_os_DeviceAuth_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 100:
                    return BundledAndroidModule._UL__ULSEP_com_facebook_inject_ULExperiments_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                case 101:
                    return SocketConfigModule._UL__ULSEP_com_facebook_http_config_SocketConfig_ULSEP_FACTORY_METHOD(i, injectorLike, obj);
                default:
                    throw new IllegalArgumentException("Invalid Static DI binding id");
            }
        }

        @AutoGeneratedSwitchSubClassMasterMethod
        public static Object get(int i, InjectorLike injectorLike, Object obj) {
            if (((i >> 7) & 15) == 0) {
                return get0(i, injectorLike, obj);
            }
            throw new IllegalArgumentException("Invalid Static DI binding id");
        }
    }

    @AutoGeneratedSwitch
    public static final class factorymap {
        private factorymap() {
        }

        @AutoGeneratedSwitchMasterMethod
        public static Object get(int i, InjectorLike injectorLike, Object obj) {
            if (((i >> 11) & 127) == 0) {
                return factorymap0.get(i, injectorLike, obj);
            }
            throw new IllegalArgumentException("Invalid Static DI binding id");
        }
    }

    public static final class InitModule {
        public static Map<Class<? extends Annotation>, Scope> getScopes(FbInjector fbInjector) {
            HashMap map = new HashMap();
            map.put(ApplicationScoped.class, new ApplicationScope(fbInjector));
            map.put(ContextScoped.class, new ContextScope(fbInjector));
            return map;
        }
    }
}
