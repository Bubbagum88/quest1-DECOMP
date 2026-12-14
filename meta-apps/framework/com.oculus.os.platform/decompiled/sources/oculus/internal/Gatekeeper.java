package oculus.internal;

import android.os.IBinder;
import android.os.ServiceManager;
import android.util.Log;
import oculus.internal.IGatekeeperService;

/* loaded from: classes.dex */
public class Gatekeeper {
    public static final String BYPASS_PERMISSIVE_PAIRING = "oculus_mobile_bypass_permissive_pairing";
    private static final boolean DEBUG = false;
    public static final String ENABLE_APP_SAFETY_BINARY_CHECK = "oc_app_safety_binary_check";
    public static final String ENABLE_ASSISTANT_FORCED_AUDIO_FOCUS = "xros_audio_assist_forced_audio_focus";
    public static final String ENABLE_ASSISTANT_NATIVE_MIC_API = "oc_assistant_enable_native_mic_api";
    public static final String ENABLE_AX_VOICE_CONTROLLER = "oculus_ax_voice_controller";
    public static final String ENABLE_BACKGROUND_AUDIO_CAPTURE = "xros_audio_enable_background_audio_capture";
    public static final String ENABLE_BACKGROUND_AUDIO_PLAYBACK = "xros_audio_enable_background_audio_playback";
    public static final String ENABLE_BATTERY_CHARGING_SOUNDS = "xros_audio_enable_battery_charging_sounds";
    public static final String ENABLE_BATTERY_DRAIN_SERVICE = "oculus_battery_drain_service_enabled";
    public static final String ENABLE_BROADCAST_WAKELOCK = "oculus_enable_broadcast_wakelock";
    public static final String ENABLE_BUGREPORTSERVICE = "oculus_bugreport_service_enabled";
    public static final String ENABLE_CHROMECAST_101_ERROR_KEEP_CONNECTED = "oculus_chromecast_101_error_keep_connected";
    public static final String ENABLE_CHROMECAST_H264_OVERRIDE = "oculus_chromecast_h264_override";
    public static final String ENABLE_CHROMECAST_INCREASE_PING_FAILURE_TOLERANCE = "oculus_chromecast_increase_ping_failure_tolerance";
    public static final String ENABLE_CHROMECAST_INIT_NSD_ON_DISCOVERY = "oculus_chromecast_init_nsd_on_discovery";
    public static final String ENABLE_CHROMECAST_LONGER_PING_INTERVAL = "oculus_chromecast_longer_ping_interval";
    public static final String ENABLE_CHROMECAST_REMOVE_PING = "oculus_chromecast_remove_ping";
    public static final String ENABLE_CLOUD_SYNC = "oculus_user_cloud_backup";
    public static final String ENABLE_COMPANION_SERVER_META_SECONDARY_LOGIN_API = "oculus_companion_server_meta_secondary_login_api";
    public static final String ENABLE_COMPANION_SERVER_MULTI_USER_APIS = "oculus_companion_server_multi_user_apis";
    public static final String ENABLE_COMPANION_SERVER_SECONDARY_LOGIN_SKIP_NUX = "oculus_companion_server_secondary_login_skip_nux";
    public static final String ENABLE_CONFIGURABLE_MTP_DIALOG = "oculus_configurable_mtp_dialog";
    public static final String ENABLE_CONTROL_BAR_BACK_BUTTON = "oculus_android_control_bar_back_button";
    public static final String ENABLE_EVENT_FILTERING = "oculus_mobile_telemetry_event_filtering_enabled_experiment";
    public static final String ENABLE_EVENT_FILTERING_HOLLYWOOD = "oculus_mobile_telemetry_experiment_hollywood";
    public static final String ENABLE_EVENT_FILTERING_SEACLIFF = "oculus_mobile_telemetry_experiment_seacliff";
    public static final String ENABLE_IDLE_SHUTDOWN = "oculus_mobile_enable_idle_shutdown";
    public static final String ENABLE_IDLE_SHUTDOWN_TWO_DAY = "oculus_mobile_enable_idle_shutdown_two_day";
    public static final String ENABLE_LAZY_GPUMEM = "oculus_enable_lazy_gpumem";
    public static final String ENABLE_LOCATION_PROVIDER = "oculus_coremobileservices_location";
    public static final String ENABLE_MIRACAST = "oculus_miracast_enabled";
    public static final String ENABLE_MULTIPLE_AUDIO_FOCUS = "xros_audio_enable_multiple_audio_focus";
    public static final String ENABLE_NATIVE_TELEMETRY = "oculus_mobile_enable_native_telemetry";
    public static final String ENABLE_OVRTZ_PLATFORM_ATTESTATION = "oculus_enable_ovrtz_platform_attestation";
    public static final String ENABLE_PACKAGE_INTEGRITY_SYNC_SERVICE = "oc_enable_package_integrity_syncservice";
    public static final String ENABLE_PHONE_NOTIFICATIONS = "oculus_mobile_enable_phone_notifications";
    public static final String ENABLE_PHONE_NOTIFICATIONS_DEEPLINK = "oculus_mobile_enable_phone_notifications_deeplink";
    public static final String ENABLE_REMOTE_KEYBOX_PROVISIONING = "oc_enable_quest_remote_keybox_provision";
    public static final String ENABLE_REMOTE_REMOVAL_PACKAGE_REMOVAL = "oc_remote_removal_package_removal_enabled";
    public static final String ENABLE_REMOTE_REMOVAL_SERVICE = "oc_remote_removal_service_enabled";
    public static final String ENABLE_RESERVED_CORE_FOR_MR_SERVICE_APP = "oculus_enable_reserved_core_for_mr_service_app";
    public static final String ENABLE_RETAIL_DEMO = "oculus_vrshell_core_quest_retaildemo";
    public static final String ENABLE_SAFETY_SIGNAL_COLLECTION = "oc_collect_safety_signal";
    public static final String ENABLE_SENSITIVE_API_ACCESS_LOGGING = "oculus_mobile_enable_sensitive_api_access_logging";
    public static final String ENABLE_TELEMETRY_DROP_ALL_CLIENT_EVENTS = "oculus_mobile_telemetry_drop_all_client_events";
    public static final String ENABLE_USER_CONSENT = "oculus_mobile_telemetry_user_consent_experiment";
    public static final String ENABLE_WEBSAFETY_BLACKHOLE_OFFLINE_CLASSIFIER = "oc_websafety_blackhole_offline_classifier";
    public static final String ENABLE_WEBSAFETY_BLACKHOLE_ONLINE_CLASSIFIER = "oc_websafety_blackhole_online_classifier";
    public static final String ENABLE_WEBSAFETY_GSB_CLIENT = "oc_websafety_gsb_client";
    private static final String SERVICE_NAME = "GatekeeperService";
    private static final String TAG = "Gatekeeper";
    public static final String USE_PACKAGE_PARTS_UPLOADER = "oculus_package_telemetry_use_parts_uploader";
    private final String mGkName;
    private IGatekeeperService mService;

    public Gatekeeper(String str) {
        this.mGkName = str;
        connectToService();
    }

    public boolean isEnabled() {
        try {
            if (!ensureServiceConnected()) {
                return false;
            }
            return this.mService.getGatekeeperByName(this.mGkName, false);
        } catch (Exception e) {
            Log.e(TAG, "Failed to register gatekeeper: " + this.mGkName);
            return false;
        }
    }

    private boolean connectToService() {
        IBinder service = ServiceManager.getService(SERVICE_NAME);
        if (service == null) {
            Log.wtf(TAG, "Failed to get GatekeeperService");
            return false;
        }
        this.mService = IGatekeeperService.Stub.asInterface(service);
        if (this.mService == null) {
            Log.wtf(TAG, "Failed to get GatekeeperService");
            return false;
        }
        return true;
    }

    private boolean serviceAlive() {
        IGatekeeperService iGatekeeperService = this.mService;
        if (iGatekeeperService == null) {
            return false;
        }
        return iGatekeeperService.asBinder().pingBinder();
    }

    private boolean ensureServiceConnected() {
        if (!serviceAlive()) {
            Log.d(TAG, "Reconnecting to GK service");
            return connectToService();
        }
        return true;
    }
}
