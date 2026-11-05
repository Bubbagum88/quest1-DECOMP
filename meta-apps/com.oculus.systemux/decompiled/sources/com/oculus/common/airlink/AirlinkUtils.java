package com.oculus.common.airlink;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.res.Resources;
import android.net.NetworkInfo;
import android.net.wifi.WifiConfiguration;
import android.net.wifi.WifiInfo;
import android.net.wifi.WifiManager;
import android.os.Handler;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.common.airlink.AirlinkPairingState;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.common.status.StatusViewModel;
import com.oculus.common.status.WifiState;
import com.oculus.os.PreferencesManager;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.PackageUtil;
import com.oculus.xrsp.OculusLink;
import com.oculus.xrsp.OculusLinkPairingStateCallback;
import java.util.HashMap;
import java.util.Iterator;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class AirlinkUtils {
    public static final String AIRLINK_ENABLED_KEY = "airlink_enabled";
    public static final String AIRLINK_PAIRED_PC_FINGERPRINT_KEY = "airlink_paired_pc_fingerprint";
    public static final String AIRLINK_PAIRED_PC_SERVICE_NAME_KEY = "airlink_paired_pc_service_name";
    public static final String ARI_HOME_WIFI_SSID_KEY = "ari_home_network_ssid";
    public static final String ARI_SSID_PREFIX = "VR_Air_Bridge_";
    public static final String LINK_CAPABILITY_KEY = "capability_system_oculus_link";
    public static final String QUEST_LINK_ENABLED_KEY = "quest_link_enabled";

    @Nullable
    private BroadcastReceiver mBroadcastReceiver;
    private final AirlinkCertificateManager mCertificateManager;
    private final Handler mHandler;
    private final AirlinkLogger mLogger;

    @Nullable
    private AirlinkPairingDialog mPairingDialog;
    private long mPairingStateObserver;

    @Nullable
    private final PanelAppBase mPanelApp;
    private final AirlinkPreferencesListener mPreferencesListener;
    private final PreferencesManager mPreferencesManager;

    @Nullable
    private Resources mResources;
    private final HashMap<Integer, Pair<String, AirlinkSettingsListener>> mSettingsListeners;

    @Nullable
    private final StatusViewModel mStatusViewModel;

    @Nullable
    private WifiManager mWifiManager;
    private static final String TAG = LoggingUtil.tag(AirlinkUtils.class);
    private static final Pattern DUPLICATED_MDNS_NAME_PATTERN = Pattern.compile(".+\\(\\d+\\)$");

    public static class AirlinkSettingsListener {
        public void onUpdate(Boolean bool) {
        }

        public void onUpdate(String str) {
        }
    }

    public AirlinkUtils(PanelAppBase panelAppBase, StatusViewModel statusViewModel) {
        this(panelAppBase, statusViewModel, new PreferencesManager());
    }

    public AirlinkUtils(PanelAppBase panelAppBase, StatusViewModel statusViewModel, PreferencesManager preferencesManager) {
        this.mHandler = new Handler();
        this.mPreferencesListener = new AirlinkPreferencesListener();
        this.mSettingsListeners = new HashMap<>();
        this.mPairingDialog = null;
        this.mResources = null;
        this.mPanelApp = panelAppBase;
        this.mPreferencesManager = preferencesManager;
        this.mLogger = AirlinkLogger.getInstance(panelAppBase.getContext(), this);
        this.mStatusViewModel = statusViewModel;
        this.mCertificateManager = new AirlinkCertificateManager(this.mPreferencesManager, this.mLogger);
        init();
    }

    public AirlinkUtils(Context context) {
        this.mHandler = new Handler();
        this.mPreferencesListener = new AirlinkPreferencesListener();
        this.mSettingsListeners = new HashMap<>();
        this.mPairingDialog = null;
        this.mResources = null;
        this.mPanelApp = null;
        this.mStatusViewModel = null;
        this.mPreferencesManager = new PreferencesManager();
        this.mLogger = AirlinkLogger.getInstance(context, this);
        this.mCertificateManager = new AirlinkCertificateManager(this.mPreferencesManager, this.mLogger);
        init();
    }

    private void init() {
        Log.d(TAG, "Initializing AirlinkUtils...");
        Pair pair = this.mPreferencesManager.getBoolean(QUEST_LINK_ENABLED_KEY);
        Pair pair2 = this.mPreferencesManager.getBoolean(AIRLINK_ENABLED_KEY);
        if (((Boolean) pair2.first).booleanValue() && ((Boolean) pair2.second).booleanValue() && (!((Boolean) pair.first).booleanValue() || !((Boolean) pair.second).booleanValue())) {
            this.mPreferencesManager.set(QUEST_LINK_ENABLED_KEY, true);
        }
        this.mPreferencesManager.setListener(this.mPreferencesListener, new String[]{AIRLINK_ENABLED_KEY, AIRLINK_PAIRED_PC_SERVICE_NAME_KEY, QUEST_LINK_ENABLED_KEY, LINK_CAPABILITY_KEY});
        PanelAppBase panelAppBase = this.mPanelApp;
        if (panelAppBase != null) {
            this.mWifiManager = (WifiManager) panelAppBase.getContext().getSystemService("wifi");
            this.mResources = this.mPanelApp.getContext().getResources();
        }
        if (this.mPanelApp == null || this.mWifiManager == null) {
            return;
        }
        Log.d(TAG, "Initializing wifi status BroadcastReceiver");
        this.mBroadcastReceiver = new AriWifiStatusBroadcastReceiver(this.mWifiManager, new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$-8MsnYz-GTCrhvtJLvBkPvnhJUY
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$init$0$AirlinkUtils();
            }
        });
        this.mPanelApp.getContext().registerReceiver(this.mBroadcastReceiver, new IntentFilter("android.net.wifi.STATE_CHANGE"));
    }

    public /* synthetic */ void lambda$init$0$AirlinkUtils() {
        Log.i(TAG, "Paired with Ari, enabling QuestLink and AirLink...");
        this.mPreferencesManager.set(QUEST_LINK_ENABLED_KEY, true);
        setAirlinkEnabled(true, false);
    }

    public void destroy() {
        Log.d(TAG, "Destroying AirlinkUtils...");
        PanelAppBase panelAppBase = this.mPanelApp;
        if (panelAppBase != null && this.mBroadcastReceiver != null) {
            panelAppBase.getContext().unregisterReceiver(this.mBroadcastReceiver);
        }
        this.mPreferencesManager.clearListener();
        unregisterPairingStateObserver();
        destroyPairingDialog();
    }

    public AirlinkLogger getLogger() {
        return this.mLogger;
    }

    public void initializeXrspBroker() {
        if (!isAirlinkEnabled()) {
            OculusLink.setAirlinkEnabledSecured(false, "", "");
            return;
        }
        restoreHomeWifiForAriIfNeeded();
        Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("Initializing AirLink feature (secure pairing: true)"));
        initializeXrspBrokerInternal("oculus_vrshell_systemux_link_airlink_init", "oculus_vrshell_systemux_link_airlink_init_fail");
    }

    private void initializeXrspBrokerInternal(final String str, final String str2) {
        PanelAppBase panelAppBase = this.mPanelApp;
        if (panelAppBase == null) {
            Log.e(TAG, "initializeXrspBrokerInternal failed - panel app is not provided");
        } else {
            panelAppBase.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$u8zz5lov4Gpcjb9eIG3lkGn8sx4
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$initializeXrspBrokerInternal$2$AirlinkUtils(str2, str);
                }
            });
        }
    }

    public /* synthetic */ void lambda$initializeXrspBrokerInternal$2$AirlinkUtils(final String str, String str2) {
        Pair<String, String> pairRetrieveOrGenerateCertificate = this.mCertificateManager.retrieveOrGenerateCertificate();
        if (pairRetrieveOrGenerateCertificate == null) {
            this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$a9yh8SnxTez3zNE4OvWp0C1-Sys
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$initializeXrspBrokerInternal$1$AirlinkUtils(str);
                }
            });
            return;
        }
        Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("Passing certificate to XRSPBroker: Cert(length: %d), Key(length: %d)", Integer.valueOf(((String) pairRetrieveOrGenerateCertificate.first).length()), Integer.valueOf(((String) pairRetrieveOrGenerateCertificate.second).length())));
        OculusLink.setAirlinkEnabledSecured(true, (String) pairRetrieveOrGenerateCertificate.first, (String) pairRetrieveOrGenerateCertificate.second);
        registerPairingStateObserver();
        Pair<String, String> securePairedCounterpart = getSecurePairedCounterpart();
        if (securePairedCounterpart != null) {
            Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("Setting Secure Counterpart: %s (fingerprint length: %d)", securePairedCounterpart.first, Integer.valueOf(((String) securePairedCounterpart.second).length())));
            OculusLink.setAirlinkCounterpartNameSecured((String) securePairedCounterpart.first, (String) securePairedCounterpart.second);
        }
        this.mLogger.analyticsEvent(str2, null, new String[0]);
    }

    public /* synthetic */ void lambda$initializeXrspBrokerInternal$1$AirlinkUtils(String str) {
        this.mPreferencesManager.set(AIRLINK_ENABLED_KEY, false);
        Log.e(TAG, "Failed to enable Air Link with Secure Pairing");
        this.mLogger.failAnalyticsEvent(str, "cert_generation", null, new String[0]);
    }

    public boolean isAirlinkEnabled() {
        if (isLinkCapabilityDisabledByIMS()) {
            return false;
        }
        Pair pair = this.mPreferencesManager.getBoolean(AIRLINK_ENABLED_KEY);
        if (((Boolean) pair.first).booleanValue()) {
            return ((Boolean) pair.second).booleanValue();
        }
        return false;
    }

    public void enableAirlink(Boolean bool, Runnable runnable, Runnable runnable2) {
        if (bool.booleanValue()) {
            if (isLinkCapabilityDisabledByIMS()) {
                runnable2.run();
                PanelAppBase panelAppBase = this.mPanelApp;
                if (panelAppBase != null) {
                    panelAppBase.actionNavigate(SystemUXRoute.MVAN_LINK_RESTRICTED.path(), "");
                    return;
                }
                return;
            }
            AirlinkEnableDialog airlinkEnableDialogMakeInstance = AirlinkEnableDialog.makeInstance(this.mPanelApp, this);
            airlinkEnableDialogMakeInstance.setOnConfirmCb(runnable);
            airlinkEnableDialogMakeInstance.setOnCancelCb(runnable2);
            airlinkEnableDialogMakeInstance.renderDialog();
            return;
        }
        setAirlinkEnabled(false, false);
    }

    public void tryEnableAirlink(Boolean bool) {
        if (isAirlinkEnabled() != bool.booleanValue()) {
            setAirlinkEnabled(bool, false);
        }
    }

    public boolean isQuestLinkEnabled() {
        if (isLinkCapabilityDisabledByIMS()) {
            return false;
        }
        Pair pair = this.mPreferencesManager.getBoolean(QUEST_LINK_ENABLED_KEY);
        if (((Boolean) pair.first).booleanValue()) {
            return ((Boolean) pair.second).booleanValue();
        }
        return false;
    }

    public void enableQuestLink(Boolean bool, Runnable runnable) {
        if (isLinkCapabilityDisabledByIMS()) {
            runnable.run();
            PanelAppBase panelAppBase = this.mPanelApp;
            if (panelAppBase != null) {
                panelAppBase.actionNavigate(SystemUXRoute.MVAN_LINK_RESTRICTED.path(), "");
                return;
            }
            return;
        }
        this.mPreferencesManager.set(QUEST_LINK_ENABLED_KEY, bool.booleanValue());
        if (bool.booleanValue()) {
            return;
        }
        setAirlinkEnabled(false, true);
    }

    void setAirlinkEnabled(Boolean bool, final Boolean bool2) {
        this.mPreferencesManager.set(AIRLINK_ENABLED_KEY, bool.booleanValue());
        if (bool.booleanValue()) {
            initializeXrspBrokerInternal("oculus_vrshell_systemux_link_airlink_enabled", "oculus_vrshell_systemux_link_airlink_enable_fail");
        } else {
            this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$67vzG9sCiodeo3ds8bDd9QgFU6A
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$setAirlinkEnabled$3$AirlinkUtils(bool2);
                }
            });
        }
    }

    public /* synthetic */ void lambda$setAirlinkEnabled$3$AirlinkUtils(Boolean bool) {
        unregisterPairingStateObserver();
        OculusLink.setAirlinkEnabledSecured(false, "", "");
        Pair<String, String> securePairedCounterpart = getSecurePairedCounterpart();
        if (securePairedCounterpart != null) {
            OculusLink.forgetAirlinkCounterpartNameSecured((String) securePairedCounterpart.first);
        }
        if (bool.booleanValue()) {
            this.mPreferencesManager.set(AIRLINK_PAIRED_PC_SERVICE_NAME_KEY, "");
            this.mPreferencesManager.set(AIRLINK_PAIRED_PC_FINGERPRINT_KEY, "");
            this.mCertificateManager.clearStoredCertificate();
        }
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_airlink_disabled", null, new String[0]);
    }

    @Nullable
    public String getCurrentSsid() {
        WifiInfo connectionInfo;
        WifiManager wifiManager = this.mWifiManager;
        if (wifiManager == null || (connectionInfo = wifiManager.getConnectionInfo()) == null) {
            return null;
        }
        return connectionInfo.getSSID().replace("\"", "");
    }

    @Nullable
    public String getAriDeviceName() {
        Resources resources;
        String currentSsid = getCurrentSsid();
        if (DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), SystemUXDeviceConfig.ENABLE_ARI) && isAriSsid(currentSsid) && (resources = this.mResources) != null) {
            return resources.getString(R.string.oculus_airlink_ari_device_name_text, currentSsid);
        }
        return null;
    }

    public static boolean isAriSsid(@Nullable String str) {
        if (str == null) {
            return false;
        }
        return str.replace("\"", "").startsWith(ARI_SSID_PREFIX);
    }

    public static String getAriSsidSuffix(String str) {
        return str.replace("\"", "").replace(ARI_SSID_PREFIX, "");
    }

    void restoreHomeWifiForAriIfNeeded() {
        if (this.mWifiManager == null) {
            return;
        }
        Pair string = this.mPreferencesManager.getString(ARI_HOME_WIFI_SSID_KEY);
        if (!((Boolean) string.first).booleanValue() || ((String) string.second).isEmpty()) {
            return;
        }
        if (!reconnectToWifiNetwork((String) string.second)) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Ari: FAILED to restore Home WiFi network to %s", string.second));
        } else {
            Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("Ari: successfully restored Home WiFi network to %s", string.second));
        }
        setAriHomeWifiSsid(null);
    }

    public boolean connectToNetwork(Context context, String str, String str2) {
        WifiManager wifiManager = (WifiManager) context.getApplicationContext().getSystemService("wifi");
        if (wifiManager == null) {
            Log.d(TAG, "ConnectToNetwork fails: no wifi manager!");
            return false;
        }
        WifiInfo connectionInfo = wifiManager.getConnectionInfo();
        if (connectionInfo != null && connectionInfo.getSSID().equals(str)) {
            Log.d(TAG, "Already connected to this network " + str);
            return true;
        }
        WifiConfiguration wifiConfiguration = new WifiConfiguration();
        wifiConfiguration.SSID = StringFormatUtil.formatStrLocaleSafe("\"%s\"", str);
        wifiConfiguration.preSharedKey = StringFormatUtil.formatStrLocaleSafe("\"%s\"", str2);
        int iAddNetwork = wifiManager.addNetwork(wifiConfiguration);
        Log.d(TAG, "Network configuration created " + iAddNetwork);
        wifiManager.saveConfiguration();
        wifiManager.disconnect();
        wifiManager.enableNetwork(iAddNetwork, true);
        return wifiManager.reconnect();
    }

    public boolean getIsConnectedToAri() {
        WifiManager wifiManager = this.mWifiManager;
        if (wifiManager == null) {
            Log.d(TAG, "getIsConnectedToAri failed: WifiManager is null.");
            return false;
        }
        WifiInfo connectionInfo = wifiManager.getConnectionInfo();
        if (connectionInfo != null) {
            return isAriSsid(connectionInfo.getSSID());
        }
        return false;
    }

    @Nullable
    public Pair<String, String> getSecurePairedCounterpart() {
        Pair string = this.mPreferencesManager.getString(AIRLINK_PAIRED_PC_SERVICE_NAME_KEY);
        Pair string2 = this.mPreferencesManager.getString(AIRLINK_PAIRED_PC_FINGERPRINT_KEY);
        if (!((Boolean) string.first).booleanValue() || ((String) string.second).isEmpty() || !((Boolean) string2.first).booleanValue() || ((String) string2.second).isEmpty()) {
            return null;
        }
        return new Pair<>((String) string.second, (String) string2.second);
    }

    public String getPairedPcServiceName() {
        Pair string = this.mPreferencesManager.getString(AIRLINK_PAIRED_PC_SERVICE_NAME_KEY);
        return ((Boolean) string.first).booleanValue() ? (String) string.second : "";
    }

    public boolean isConnectedToWifi() {
        return this.mStatusViewModel.getWifiState() == WifiState.CONNECTED;
    }

    public void showPairingDialog() {
        if (this.mPanelApp == null) {
            Log.e(TAG, "Trying to show pairing dialog without a panel app");
            return;
        }
        if (isLinkCapabilityDisabledByIMS()) {
            PanelAppBase panelAppBase = this.mPanelApp;
            if (panelAppBase != null) {
                panelAppBase.actionNavigate(SystemUXRoute.MVAN_LINK_RESTRICTED.path(), "");
                return;
            }
            return;
        }
        if (this.mPanelApp.isInOverlayMode()) {
            return;
        }
        if (isAirlinkEnabled() && !isConnectedToWifi()) {
            AirlinkNoWifiDialog.makeInstance(this.mPanelApp).renderDialog();
            return;
        }
        AirlinkPairingDialog airlinkPairingDialog = this.mPairingDialog;
        if (airlinkPairingDialog != null) {
            airlinkPairingDialog.destroy();
        }
        this.mPairingDialog = AirlinkPairingDialog.makeInstance(this.mPanelApp, this);
        this.mPairingDialog.renderDialog();
    }

    void registerPairingStateObserver() {
        this.mPairingStateObserver = OculusLink.registerPairingStateObserver(new OculusLinkPairingStateCallback() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$Zx9Bq9qOzJ_uDbPRul0d0rZ_jlI
            @Override // com.oculus.xrsp.OculusLinkPairingStateCallback
            public final void callback(String str, String str2, String str3, String str4, String str5) {
                this.f$0.lambda$registerPairingStateObserver$4$AirlinkUtils(str, str2, str3, str4, str5);
            }
        });
        String pairingState = getPairingState();
        if (this.mPairingDialog == null) {
            if (pairingState.equals("ShowPairingCode") || pairingState.equals("ConfirmPairingCode")) {
                Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("PairingState is (%s) - dialog needs to be open - launching", pairingState));
                boolean zIsInOverlayMode = this.mPanelApp.isInOverlayMode();
                boolean zIsConnectedToWifi = isConnectedToWifi();
                if (zIsInOverlayMode || !zIsConnectedToWifi) {
                    Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("Dialog cannot be launched because one of: In Overlay(%b), Has Wifi (%b)", Boolean.valueOf(zIsInOverlayMode), Boolean.valueOf(zIsConnectedToWifi)));
                } else {
                    showPairingDialog();
                }
            }
        }
    }

    public /* synthetic */ void lambda$registerPairingStateObserver$4$AirlinkUtils(String str, String str2, String str3, String str4, String str5) {
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("PairingStateObserver Update: Name: %s | Code: %s | Fingerprint: %s | State: %s | Reason: %s", str, str2, str3, str4, str5));
        if (str4.equals("Disconnected") && str5 != null && str5.equals("PairingErrorInvalidCert")) {
            setSecurePairingDataToPrefStore("", "");
            String pairedPcServiceName = getPairedPcServiceName();
            if (!pairedPcServiceName.isEmpty()) {
                forgetPairing(convertServiceNameToMdnsName(pairedPcServiceName));
            }
            Log.i(TAG, "Reset pairing because received PairingErrorInvalidCert error");
            this.mLogger.failAnalyticsEvent("oculus_vrshell_systemux_link_dp_error", String.valueOf(AirlinkPairingState.ErrorType.INVALID_CERTIFICATE), "", new String[0]);
        }
    }

    void unregisterPairingStateObserver() {
        long j = this.mPairingStateObserver;
        if (j != 0) {
            OculusLink.unregisterPairingStateObserver(j);
            this.mPairingStateObserver = 0L;
        }
    }

    void destroyPairingDialog() {
        AirlinkPairingDialog airlinkPairingDialog = this.mPairingDialog;
        if (airlinkPairingDialog != null) {
            airlinkPairingDialog.destroy();
            this.mPairingDialog = null;
        }
    }

    void launchStreamingApk(String str, String str2) {
        String strLocaleSafe;
        destroyPairingDialog();
        if (isAirlinkEnabled()) {
            strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("xrstreamingclient://?alink=true&adaptiveSrcLatencyMs=%d&maxAdaptiveSrcLatencyMs=%d&posePerSecond=%d&sessionId=%s&launchLocation=%s", 100, 400, 500, str, str2);
        } else {
            strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("xrstreamingclient://?launchLocation=%s", str2);
        }
        this.mPanelApp.actionNavigate(PackageUtil.PACKAGE_NAME_XRSTREAMING_CLIENT, strLocaleSafe, true);
    }

    void startPairing(final String str) {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$RwUH_h8JhsBSpgKBU6r2MqfDkZM
            @Override // java.lang.Runnable
            public final void run() {
                AirlinkUtils.lambda$startPairing$5(str);
            }
        });
    }

    static /* synthetic */ void lambda$startPairing$5(String str) {
        String strConvertMdnsNameToServiceName = convertMdnsNameToServiceName(str);
        if (strConvertMdnsNameToServiceName != null) {
            OculusLink.startAirlinkPairingSecured(strConvertMdnsNameToServiceName);
        }
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    /* renamed from: forgetPairingSync, reason: merged with bridge method [inline-methods] */
    public void lambda$forgetPairing$6$AirlinkUtils(String str) {
        String strConvertMdnsNameToServiceName = convertMdnsNameToServiceName(str);
        if (strConvertMdnsNameToServiceName != null) {
            OculusLink.forgetAirlinkCounterpartNameSecured(strConvertMdnsNameToServiceName);
        }
    }

    void forgetPairing(final String str) {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$MUp7kblP_9K7UjQzaa__PR19VPE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$forgetPairing$6$AirlinkUtils(str);
            }
        });
    }

    void confirmPairing(final String str) {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$jwRgn0F1sLzsfMyCxUzScCfSbwU
            @Override // java.lang.Runnable
            public final void run() {
                AirlinkUtils.lambda$confirmPairing$7(str);
            }
        });
    }

    static /* synthetic */ void lambda$confirmPairing$7(String str) {
        String strConvertMdnsNameToServiceName = convertMdnsNameToServiceName(str);
        if (strConvertMdnsNameToServiceName != null) {
            OculusLink.setAirlinkPairingResultSecured(strConvertMdnsNameToServiceName, "", true);
        }
    }

    void cancelPairing(final String str) {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$qTqGVQOOzDF5-Lfanf-lEVWa28w
            @Override // java.lang.Runnable
            public final void run() {
                AirlinkUtils.lambda$cancelPairing$8(str);
            }
        });
    }

    static /* synthetic */ void lambda$cancelPairing$8(String str) {
        String strConvertMdnsNameToServiceName = convertMdnsNameToServiceName(str);
        if (strConvertMdnsNameToServiceName != null) {
            OculusLink.setAirlinkPairingResultSecured(strConvertMdnsNameToServiceName, "", false);
        }
    }

    void resetPairing() {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$mojWonos_yThbmUCdVdUku0B1Vo
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$resetPairing$9$AirlinkUtils();
            }
        });
    }

    public /* synthetic */ void lambda$resetPairing$9$AirlinkUtils() {
        Pair<String, String> securePairedCounterpart = getSecurePairedCounterpart();
        if (securePairedCounterpart != null) {
            OculusLink.setAirlinkCounterpartNameSecured((String) securePairedCounterpart.first, (String) securePairedCounterpart.second);
            return;
        }
        String pairedPcServiceName = getPairedPcServiceName();
        OculusLink.forgetAirlinkCounterpart();
        if (pairedPcServiceName.isEmpty()) {
            return;
        }
        OculusLink.setAirlinkCounterpart(pairedPcServiceName);
    }

    String getPairingState() {
        return OculusLink.getPairingState();
    }

    String getPairedCertFingerprint() {
        return OculusLink.getPairedCertFingerprint();
    }

    String getPairingCode() {
        return OculusLink.getPairingCode();
    }

    String getPairingName() {
        return OculusLink.getPairingName();
    }

    void setSecurePairingDataToPrefStore(String str, String str2) {
        this.mPreferencesManager.set(AIRLINK_PAIRED_PC_SERVICE_NAME_KEY, str);
        this.mPreferencesManager.set(AIRLINK_PAIRED_PC_FINGERPRINT_KEY, str2);
    }

    void setAriHomeWifiSsid(@Nullable String str) {
        if (str != null) {
            this.mPreferencesManager.set(ARI_HOME_WIFI_SSID_KEY, str);
        } else {
            this.mPreferencesManager.reset(ARI_HOME_WIFI_SSID_KEY);
        }
    }

    boolean reconnectToWifiNetwork(String str) {
        WifiManager wifiManager = this.mWifiManager;
        if (wifiManager == null) {
            Log.e(TAG, "reconnectToWifiNetwork: WifiManger is not initialized");
            return false;
        }
        if (str.equals(wifiManager.getConnectionInfo().getSSID().replace("\"", ""))) {
            Log.w(TAG, StringFormatUtil.formatStrLocaleSafe("reconnectToWifiNetwork: already connected to [%s]", str));
            return true;
        }
        WifiConfiguration wifiConfiguration = null;
        Iterator<WifiConfiguration> it = this.mWifiManager.getConfiguredNetworks().iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            WifiConfiguration next = it.next();
            if (next.SSID != null) {
                if (next.SSID.equals("\"" + str + "\"")) {
                    wifiConfiguration = next;
                    break;
                }
            }
        }
        if (wifiConfiguration == null) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("reconnectToWifiNetwork: Network [%s] is not available", str));
            return false;
        }
        Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("reconnectToWifiNetwork: Connecting to: %s", wifiConfiguration.toString()));
        this.mWifiManager.disconnect();
        return this.mWifiManager.enableNetwork(wifiConfiguration.networkId, true);
    }

    public boolean isLinkCapabilityDisabledByIMS() {
        Pair pair;
        PreferencesManager preferencesManager = this.mPreferencesManager;
        return (preferencesManager == null || (pair = preferencesManager.getBoolean(LINK_CAPABILITY_KEY)) == null || !((Boolean) pair.first).booleanValue() || ((Boolean) pair.second).booleanValue()) ? false : true;
    }

    static String convertServiceNameToMdnsName(String str) {
        return StringFormatUtil.formatStrLocaleSafe("%s.%s.local", str, "_oculusal_sp._tcp");
    }

    @Nullable
    static String convertMdnsNameToServiceName(String str) {
        int iIndexOf = str.indexOf("._oculusal_sp._tcp");
        if (iIndexOf > 0) {
            return str.substring(0, iIndexOf);
        }
        return null;
    }

    public static boolean IsValidMdnsName(String str) {
        return !DUPLICATED_MDNS_NAME_PATTERN.matcher(str).find();
    }

    static String htmlStripSlashes(String str) {
        return str.replace("\\\"", "\"");
    }

    public int registerSettingsListener(String str, AirlinkSettingsListener airlinkSettingsListener) {
        Integer[] numArr = new Integer[0];
        this.mSettingsListeners.keySet().toArray(numArr);
        int iIntValue = numArr.length != 0 ? numArr[numArr.length - 1].intValue() + 1 : 0;
        this.mSettingsListeners.put(Integer.valueOf(iIntValue), new Pair<>(str, airlinkSettingsListener));
        return iIntValue;
    }

    public void removeSettingsListener(int i) {
        this.mSettingsListeners.remove(Integer.valueOf(i));
    }

    @VisibleForTesting
    final class AirlinkPreferencesListener implements PreferencesManager.PreferencesListener {
        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }

        AirlinkPreferencesListener() {
        }

        public void onChanged(String[] strArr) {
            AirlinkUtils.this.mHandler.post(new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkUtils$AirlinkPreferencesListener$cpixR1i4BbZ48pi84WRDu19tnI0
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onChanged$0$AirlinkUtils$AirlinkPreferencesListener();
                }
            });
        }

        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
        public /* synthetic */ void lambda$onChanged$0$AirlinkUtils$AirlinkPreferencesListener() {
            for (Pair pair : AirlinkUtils.this.mSettingsListeners.values()) {
                String str = (String) pair.first;
                char c = 65535;
                switch (str.hashCode()) {
                    case -2020748377:
                        if (str.equals(AirlinkUtils.LINK_CAPABILITY_KEY)) {
                            c = 0;
                            break;
                        }
                        break;
                    case 1187682361:
                        if (str.equals(AirlinkUtils.QUEST_LINK_ENABLED_KEY)) {
                            c = 3;
                            break;
                        }
                        break;
                    case 1208252342:
                        if (str.equals(AirlinkUtils.AIRLINK_PAIRED_PC_SERVICE_NAME_KEY)) {
                            c = 2;
                            break;
                        }
                        break;
                    case 1408967238:
                        if (str.equals(AirlinkUtils.AIRLINK_ENABLED_KEY)) {
                            c = 1;
                            break;
                        }
                        break;
                }
                if (c == 0) {
                    ((AirlinkSettingsListener) pair.second).onUpdate((Boolean) true);
                } else if (c == 1) {
                    ((AirlinkSettingsListener) pair.second).onUpdate(Boolean.valueOf(AirlinkUtils.this.isAirlinkEnabled()));
                } else if (c == 2) {
                    ((AirlinkSettingsListener) pair.second).onUpdate(AirlinkUtils.this.getPairedPcServiceName());
                } else if (c == 3) {
                    ((AirlinkSettingsListener) pair.second).onUpdate(Boolean.valueOf(AirlinkUtils.this.isQuestLinkEnabled()));
                }
            }
        }
    }

    public static class AriWifiStatusBroadcastReceiver extends BroadcastReceiver {
        private Boolean mIsPairedWithAri = false;
        private final Runnable mOnAriNetworkPaired;
        private final WifiManager mWifiManager;

        public AriWifiStatusBroadcastReceiver(WifiManager wifiManager, Runnable runnable) {
            this.mWifiManager = wifiManager;
            this.mOnAriNetworkPaired = runnable;
            refreshAriPairingStatus();
        }

        public void refreshAriPairingStatus() {
            Boolean bool = false;
            WifiManager wifiManager = this.mWifiManager;
            if (wifiManager != null) {
                Iterator<WifiConfiguration> it = wifiManager.getConfiguredNetworks().iterator();
                while (true) {
                    if (!it.hasNext()) {
                        break;
                    } else if (AirlinkUtils.isAriSsid(it.next().SSID)) {
                        bool = true;
                        break;
                    }
                }
            }
            if (bool.equals(this.mIsPairedWithAri)) {
                return;
            }
            this.mIsPairedWithAri = bool;
            Log.d(AirlinkUtils.TAG, "isPairedWithAri changed to " + this.mIsPairedWithAri);
        }

        public Boolean isPairedWithAri() {
            return this.mIsPairedWithAri;
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            NetworkInfo networkInfo;
            if ("android.net.wifi.STATE_CHANGE".equals(intent.getAction()) && (networkInfo = (NetworkInfo) intent.getParcelableExtra("networkInfo")) != null && 1 == networkInfo.getType()) {
                processWifiStateChange();
            }
        }

        public void processWifiStateChange() {
            Boolean bool = this.mIsPairedWithAri;
            refreshAriPairingStatus();
            if (bool.booleanValue() || !this.mIsPairedWithAri.booleanValue()) {
                return;
            }
            this.mOnAriNetworkPaired.run();
        }
    }
}
