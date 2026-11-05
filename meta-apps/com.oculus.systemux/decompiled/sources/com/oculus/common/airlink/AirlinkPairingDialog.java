package com.oculus.common.airlink;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.res.Resources;
import android.net.NetworkInfo;
import android.net.nsd.NsdManager;
import android.net.nsd.NsdServiceInfo;
import android.net.wifi.ScanResult;
import android.net.wifi.WifiConfiguration;
import android.net.wifi.WifiManager;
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
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListTitle;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.systemdialog.DialogSwitch;
import com.oculus.systemdialog.DialogSwitchList;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.xrsp.OculusLink;
import com.oculus.xrsp.OculusLinkPairingStateCallback;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Timer;
import java.util.TimerTask;
import java.util.UUID;

/* loaded from: classes.dex */
public class AirlinkPairingDialog {
    static final String AIRLINK_SECURE_SERVICE_TYPE = "_oculusal_sp._tcp";
    private static final int BASIC_SESSION_WAIT_TIMEOUT_MS = 20000;
    private static final String CABLE_DEVICE_ID = "device_id";
    static final String CANCEL_PAIR_ACTION = "cancel_pair";

    @VisibleForTesting
    static final String DIALOG_ID = "airlink_pairing_dialog";
    static final String DISMISS_ERROR_ACTION = "dismiss_error";
    private static final String EMPTY_LIST_PLACEHOLDER_ITEM_ID = "item_placeholder";

    @VisibleForTesting
    static final String LAUNCH_ACTION = "launch";

    @VisibleForTesting
    static final String OPEN_WIFI_ACTION = "open_wifi";
    static final String PAIRING_CODE_CONFIRM_ACTION = "pairing_code_confirm";
    private static final String PAIRING_CODE_HERO_IMAGE = "apk://com.oculus.systemux/assets/airlink_pairing_dialog_code_verification_hero_736x414.jpg";
    private static final float PAIRING_CODE_HERO_IMAGE_ASPECT_RATIO = 1.7777778f;
    private static final String PAIRING_CODE_HERO_IMAGE_BACKGROUND_COLOR = "0xFF1A1A1A";

    @VisibleForTesting
    static final String PAIR_ACTION = "pair";
    private static final String TAG = LoggingUtil.tag(AirlinkPairingDialog.class);

    @VisibleForTesting
    static final String TROUBLESHOOT_ACTION = "troubleshoot";
    static final String USE_AIRLINK_ACTION = "use_air_link";
    private AirlinkBenchmarking mBenchmarking;
    private final Context mContext;
    private String mDialogSessionId;
    private volatile boolean mIsBasicSessionConnected;
    private volatile boolean mIsHomeWifiSwitchEnabled;
    private final AirlinkLogger mLogger;
    private NsdManager mNsdManager;
    private long mOculusLinkBasicSessionObserver;
    private AirlinkPairingState mPairingState;
    private long mPairingStateObserver;
    private final PanelAppBase mPanelApp;
    private final Resources mResources;
    private final AirlinkUtils mUtils;
    private WifiManager mWifiManager;
    private BroadcastReceiver mWifiStatusBroadcastReceiver;

    @Nullable
    private AirlinkDiscoveryListener mDiscoveryListenerSecure = new AirlinkDiscoveryListener();
    private final ArrayList<AirlinkDevice> mDiscoveredDevices = new ArrayList<>();
    private List<ScanResult> mAriScanResults = new ArrayList();
    private final List<WifiConfiguration> mAriWifiConfigs = new ArrayList();
    private volatile String mOriginalNetworkSsid = "";
    private final ArrayList<AirlinkDevice> mOriginalNetworkDevices = new ArrayList<>();
    private final ResultHandler mDialogResultHandler = new ResultHandler();
    private volatile String mSelectedListItemId = "";

    @Nullable
    private Timer mBasicSessionCheckTimer = null;
    private final Object mBasicSessionCheckTimerLock = new Object();

    static AirlinkPairingDialog makeInstance(PanelAppBase panelAppBase, AirlinkUtils airlinkUtils) {
        String string = UUID.randomUUID().toString();
        return new AirlinkPairingDialog(panelAppBase, airlinkUtils, new AirlinkPairingState(airlinkUtils, string), string);
    }

    static AirlinkPairingDialog makeInstance(PanelAppBase panelAppBase, AirlinkUtils airlinkUtils, AirlinkPairingState airlinkPairingState) {
        return new AirlinkPairingDialog(panelAppBase, airlinkUtils, airlinkPairingState, UUID.randomUUID().toString());
    }

    AirlinkPairingDialog(PanelAppBase panelAppBase, AirlinkUtils airlinkUtils, AirlinkPairingState airlinkPairingState, String str) {
        this.mPanelApp = panelAppBase;
        Context context = panelAppBase.getContext();
        this.mContext = context;
        this.mResources = context.getResources();
        this.mUtils = airlinkUtils;
        this.mLogger = this.mUtils.getLogger();
        this.mDialogSessionId = str;
        this.mBenchmarking = new AirlinkBenchmarking(context, airlinkUtils);
        this.mPairingState = airlinkPairingState;
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_discovery_ui_start", this.mDialogSessionId, new String[0]);
        this.mIsHomeWifiSwitchEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.ENABLE_ARI);
        initialize();
    }

    public void initialize() {
        synchronized (this.mPairingState) {
            initPairingState();
            this.mPairingStateObserver = OculusLink.registerPairingStateObserver(new OculusLinkPairingStateCallback() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkPairingDialog$homfx4THkPvJqk-9jRBPvauNXw0
                @Override // com.oculus.xrsp.OculusLinkPairingStateCallback
                public final void callback(String str, String str2, String str3, String str4, String str5) {
                    this.f$0.lambda$initialize$0$AirlinkPairingDialog(str, str2, str3, str4, str5);
                }
            });
        }
        boolean zIsOculusLinkBasicSessionConnected = OculusLink.isOculusLinkBasicSessionConnected();
        Log.d(TAG, "session connected initialized to: " + zIsOculusLinkBasicSessionConnected + " on thread " + Thread.currentThread().getName());
        this.mIsBasicSessionConnected = zIsOculusLinkBasicSessionConnected;
        Log.d(TAG, "staring discovery...");
        this.mDiscoveryListenerSecure = new AirlinkDiscoveryListener();
        this.mNsdManager = (NsdManager) this.mContext.getSystemService("servicediscovery");
        this.mNsdManager.discoverServices(AIRLINK_SECURE_SERVICE_TYPE, 1, this.mDiscoveryListenerSecure);
        this.mWifiManager = (WifiManager) this.mContext.getApplicationContext().getSystemService("wifi");
        this.mAriWifiConfigs.clear();
        for (WifiConfiguration wifiConfiguration : this.mWifiManager.getConfiguredNetworks()) {
            if (AirlinkUtils.isAriSsid(wifiConfiguration.SSID)) {
                this.mAriWifiConfigs.add(wifiConfiguration);
            }
        }
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ENABLE_ARI)) {
            initializeWifiStatusBroadcastReceiver();
        }
        this.mOculusLinkBasicSessionObserver = OculusLink.registerOculusLinkBasicSessionConnectedObserver(new Runnable() { // from class: com.oculus.common.airlink.-$$Lambda$AirlinkPairingDialog$qtn_UVG_iXMH7Eau08biaiG0HzE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initialize$1$AirlinkPairingDialog();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateWifiStatus() {
        Log.i(TAG, "Updating WiFi status");
        synchronized (this.mDiscoveredDevices) {
            synchronized (this.mAriScanResults) {
                String currentSsid = this.mUtils.getCurrentSsid();
                this.mAriScanResults = new ArrayList();
                for (ScanResult scanResult : this.mWifiManager.getScanResults()) {
                    if (AirlinkUtils.isAriSsid(scanResult.SSID) && findWifiConfiguration(scanResult) != null) {
                        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("!!!! Found Ari Network: %s", scanResult.toString()));
                        this.mAriScanResults.add(scanResult);
                        String dnsName = !this.mDiscoveredDevices.isEmpty() ? this.mDiscoveredDevices.get(0).getDnsName() : "";
                        if (currentSsid != null && currentSsid.equals(scanResult.SSID)) {
                            this.mSelectedListItemId = dnsName + "," + scanResult.SSID;
                        }
                    }
                }
            }
        }
    }

    private void initializeWifiStatusBroadcastReceiver() {
        Log.d(TAG, "Initializing wifi status BroadcastReceiver");
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.net.wifi.STATE_CHANGE");
        intentFilter.addAction("android.net.wifi.SCAN_RESULTS");
        this.mWifiStatusBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.common.airlink.AirlinkPairingDialog.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                NetworkInfo networkInfo;
                String action = intent.getAction();
                boolean zEquals = "android.net.wifi.STATE_CHANGE".equals(action);
                if (zEquals && (networkInfo = (NetworkInfo) intent.getParcelableExtra("networkInfo")) != null && networkInfo.getState().equals(NetworkInfo.State.CONNECTED)) {
                    AirlinkPairingDialog.this.mBenchmarking.refresh();
                }
                if (zEquals || "android.net.wifi.SCAN_RESULTS".equals(action)) {
                    AirlinkPairingDialog.this.updateWifiStatus();
                    AirlinkPairingDialog.this.renderDialog();
                }
            }
        };
        this.mPanelApp.getContext().registerReceiver(this.mWifiStatusBroadcastReceiver, intentFilter);
        Log.d(TAG, "Initialized wifi status BroadcastReceiver");
    }

    private WifiConfiguration findWifiConfiguration(ScanResult scanResult) {
        for (WifiConfiguration wifiConfiguration : this.mAriWifiConfigs) {
            if (wifiConfiguration.SSID.equals("\"" + scanResult.SSID + "\"")) {
                return wifiConfiguration;
            }
        }
        return null;
    }

    private void initPairingState() {
        String pairingState = this.mUtils.getPairingState();
        AirlinkPairingState.Status status = AirlinkPairingState.Status.UNINITIALIZED;
        if (pairingState != null) {
            if (pairingState.equals("ShowPairingCode")) {
                status = AirlinkPairingState.Status.DISPLAY_CODE;
            } else if (pairingState.equals("ConfirmPairingCode")) {
                status = AirlinkPairingState.Status.CONFIRM_CODE;
            }
        }
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("initPairingState - initialize with initial status (%s)", String.valueOf(status)));
        if (!status.equals(AirlinkPairingState.Status.UNINITIALIZED)) {
            String pairingCode = this.mUtils.getPairingCode();
            if (this.mPairingState.initWithState(status, AirlinkUtils.convertServiceNameToMdnsName(this.mUtils.getPairingName()), pairingCode)) {
                return;
            }
            Log.e(TAG, "Unable to initWithState AirlinkPairingState");
            this.mPairingState.error(AirlinkPairingState.ErrorType.INVALID_STATE_TRANSITION);
            return;
        }
        if (this.mPairingState.init()) {
            return;
        }
        Log.e(TAG, "Unable to init AirlinkPairingState");
        this.mPairingState.error(AirlinkPairingState.ErrorType.UNKNOWN_ERROR);
    }

    public void renderDialog() {
        Log.d(TAG, "-- render dialog start --");
        this.mPanelApp.getDialogManager().showDialog(getDialogDefinition());
        Log.d(TAG, "-- render dialog finish --");
    }

    @VisibleForTesting
    DialogDefinitionCustom getDialogDefinition() {
        synchronized (this.mDiscoveredDevices) {
            synchronized (this.mOriginalNetworkDevices) {
                synchronized (this.mAriScanResults) {
                    if (this.mUtils.isAirlinkEnabled()) {
                        if (this.mPairingState.getStatus() == AirlinkPairingState.Status.ERROR) {
                            return getErrorDialogConfiguration(this.mPairingState.getError());
                        }
                        if (this.mPairingState.getStatus() == AirlinkPairingState.Status.DISPLAY_CODE) {
                            return getPairingCodeDialogConfiguration(this.mPairingState.getConfirmationCode(), false);
                        }
                        if (this.mPairingState.getStatus() == AirlinkPairingState.Status.CONFIRM_CODE) {
                            return getPairingCodeDialogConfiguration(this.mPairingState.getConfirmationCode(), true);
                        }
                        return getDevicesListDialogConfiguration();
                    }
                    return getCableLinkDialogConfiguration();
                }
            }
        }
    }

    private DialogDefinitionCustom getCableLinkDialogConfiguration() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, this.mResources.getString(R.string.quest_link_dialog_title), null);
        DialogSwitch dialogSwitch = new DialogSwitch(USE_AIRLINK_ACTION, this.mResources.getString(R.string.quest_link_use_airlink_switch_label), this.mResources.getString(R.string.quest_link_use_airlink_switch_text));
        dialogSwitch.setShouldSendCheckedChangeAction(true);
        if (this.mUtils.isAirlinkEnabled()) {
            dialogSwitch.setChecked();
        }
        dialogDefinitionCustom.setSwitchList(new DialogSwitchList().addSwitchListItem(dialogSwitch));
        boolean zShouldShowOculusLinkButton = OculusLink.shouldShowOculusLinkButton();
        if (zShouldShowOculusLinkButton) {
            dialogDefinitionCustom.setList(getCableDeviceDefinition());
        } else {
            DialogList dialogList = new DialogList(DialogListType.NO_SELECT);
            dialogList.setTitle(new DialogListTitle(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_searching_title), true));
            dialogDefinitionCustom.setList(dialogList);
            dialogDefinitionCustom.setInformationBox(new DialogInformationBox(this.mResources.getString(R.string.quest_link_empty_cable_device_information_text)));
        }
        DialogButtonText dialogButtonText = new DialogButtonText(LAUNCH_ACTION, this.mResources.getString(R.string.oculus_airlink_pairing_dialog_button_launch));
        dialogButtonText.setDisabled(!zShouldShowOculusLinkButton);
        dialogDefinitionCustom.setPrimaryButton(dialogButtonText);
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("close", this.mResources.getString(R.string.oculus_airlink_pairing_dialog_button_close)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(this.mDialogResultHandler);
        return dialogDefinitionCustom;
    }

    private boolean hasAriDevices() {
        String currentSsid = this.mUtils.getCurrentSsid();
        synchronized (this.mAriScanResults) {
            for (ScanResult scanResult : this.mAriScanResults) {
                if (scanResult != null && scanResult.SSID != null && !scanResult.SSID.equals(currentSsid)) {
                    return true;
                }
            }
            return false;
        }
    }

    private void addDeviceListToDefinition(DialogDefinitionCustom dialogDefinitionCustom) {
        int i;
        if (hasDevices()) {
            dialogDefinitionCustom.setList(getDevicesListDefinition());
            return;
        }
        Log.d(TAG, "There are no devices to render...");
        DialogList dialogList = new DialogList(DialogListType.NO_SELECT);
        dialogList.setTitle(new DialogListTitle(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_searching_title), true));
        dialogDefinitionCustom.setList(dialogList);
        Resources resources = this.mResources;
        if (this.mUtils.isConnectedToWifi()) {
            i = R.string.quest_link_empty_device_information_text;
        } else {
            i = R.string.quest_link_no_wifi_information_text;
        }
        dialogDefinitionCustom.setInformationBox(new DialogInformationBox(resources.getString(i)));
    }

    private boolean hasDevices() {
        return (this.mDiscoveredDevices.isEmpty() && this.mOriginalNetworkDevices.isEmpty() && !hasAriDevices()) ? false : true;
    }

    private void addActionButtonsToDefinition(DialogDefinitionCustom dialogDefinitionCustom) {
        DialogButtonText dialogButtonText;
        boolean zHasDevices = hasDevices();
        boolean zIsPairedDeviceDiscovered = isPairedDeviceDiscovered();
        String serverMdnsName = this.mPairingState.getServerMdnsName();
        String str = this.mSelectedListItemId.split(",")[0];
        if (this.mUtils.isAirlinkEnabled() && !this.mUtils.isConnectedToWifi()) {
            dialogButtonText = new DialogButtonText(OPEN_WIFI_ACTION, this.mResources.getString(R.string.oculus_airlink_pairing_dialog_button_open_wifi));
        } else if (serverMdnsName != null && !serverMdnsName.isEmpty() && (str.equals(serverMdnsName) || (str.isEmpty() && zIsPairedDeviceDiscovered))) {
            dialogButtonText = new DialogButtonText(LAUNCH_ACTION, this.mResources.getString(R.string.oculus_airlink_pairing_dialog_button_launch));
            dialogButtonText.setDisabled((this.mIsBasicSessionConnected && zIsPairedDeviceDiscovered && str.equals(serverMdnsName)) ? false : true);
        } else {
            DialogButtonText dialogButtonText2 = new DialogButtonText(PAIR_ACTION, this.mResources.getString(R.string.oculus_airlink_pairing_dialog_button_pair));
            dialogButtonText2.setAutoClose(false);
            dialogButtonText2.setDisabled(!zHasDevices || str.isEmpty() || this.mPairingState.getStatus() == AirlinkPairingState.Status.CONNECTING);
            dialogButtonText = dialogButtonText2;
        }
        dialogDefinitionCustom.setPrimaryButton(dialogButtonText);
        if (isPairedDeviceConnected()) {
            dialogDefinitionCustom.setSecondaryButton(new DialogButtonText(TROUBLESHOOT_ACTION, this.mResources.getString(R.string.airlink_benchmarking_button_troubleshoot)));
            dialogDefinitionCustom.setTertiaryButton(new DialogButtonText("close", this.mResources.getString(R.string.oculus_airlink_pairing_dialog_button_close)));
        } else {
            dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("close", this.mResources.getString(R.string.oculus_airlink_pairing_dialog_button_close)));
        }
    }

    private DialogDefinitionCustom getDevicesListDialogConfiguration() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, this.mResources.getString(R.string.quest_link_dialog_title), null);
        DialogSwitch dialogSwitch = new DialogSwitch(USE_AIRLINK_ACTION, this.mResources.getString(R.string.quest_link_use_airlink_switch_label), this.mResources.getString(R.string.quest_link_use_airlink_switch_text));
        dialogSwitch.setShouldSendCheckedChangeAction(true);
        if (this.mUtils.isAirlinkEnabled()) {
            dialogSwitch.setChecked();
        }
        dialogDefinitionCustom.setSwitchList(new DialogSwitchList().addSwitchListItem(dialogSwitch));
        addDeviceListToDefinition(dialogDefinitionCustom);
        addActionButtonsToDefinition(dialogDefinitionCustom);
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(this.mDialogResultHandler);
        return dialogDefinitionCustom;
    }

    private DialogDefinitionCustom getPairingCodeDialogConfiguration(String str, Boolean bool) {
        DialogButton dialogButton = new DialogButton(CANCEL_PAIR_ACTION);
        dialogButton.setDoesNotAutoClose();
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(DIALOG_ID, this.mResources.getString(R.string.oculus_airlink_pairing_dialog_confirm_pairing_code_title), AirlinkUtils.htmlStripSlashes(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_confirm_pairing_code_body, str))).setHeroImage(new DialogHeroImage(PAIRING_CODE_HERO_IMAGE, PAIRING_CODE_HERO_IMAGE_ASPECT_RATIO, PAIRING_CODE_HERO_IMAGE_BACKGROUND_COLOR)).setBackButton(dialogButton).setSecondaryButton(new DialogButtonText(CANCEL_PAIR_ACTION, this.mResources.getString(R.string.oculus_airlink_pairing_dialog_confirm_pairing_code_cancel)).setAutoClose(false)).setPrimaryButton(bool.booleanValue() ? new DialogButtonText(PAIRING_CODE_CONFIRM_ACTION, this.mResources.getString(R.string.oculus_airlink_pairing_dialog_confirm_pairing_code_continue)).setAutoClose(false) : null).setControllerBackButton(dialogButton);
        controllerBackButton.setDialogResultHandler(this.mDialogResultHandler);
        return controllerBackButton;
    }

    @VisibleForTesting
    Pair<String, String> getErrorMessageAndTitle(AirlinkPairingState.ErrorType errorType) {
        switch (errorType) {
            case CANCELED_ON_HMD:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_canceled_on_hmd_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_canceled_on_hmd_message));
            case CONNECTION_FAILED:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_connection_failed_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_connection_failed_message));
            case DISCOVERY_FAILED_TO_START:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_failed_to_start_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_failed_to_start_message));
            case INVALID_STATE_TRANSITION:
            case UNKNOWN_ERROR:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_unknown_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_unknown_message));
            case UNKNOWN_PAIRING_ERROR:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_pairing_unknown_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_pairing_unknown_message));
            case INVALID_CERTIFICATE:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_invalid_certificate_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_invalid_certificate_message, getCurrentDeviceName()));
            case TIMED_OUT:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_timed_out_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_timed_out_message));
            case REJECTED:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_rejected_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_rejected_message));
            case UNABLE_TO_CONNECT:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_unable_to_connect_title, getCurrentDeviceName()), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_unable_to_connect_message));
            case INCOMPATIBLE_GPU:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_incompatible_gpu_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_incompatible_gpu_message));
            case OUTDATED_GPU_DRIVER:
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_outdated_gpu_driver_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_outdated_gpu_driver_message));
            default:
                Log.e(TAG, "No matching error type: " + errorType);
                return new Pair<>(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_unknown_title), this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_unknown_message));
        }
    }

    private String getCurrentDeviceName() {
        String ariDeviceName = this.mUtils.getAriDeviceName();
        return ariDeviceName == null ? this.mPairingState.getServerServiceName() : ariDeviceName;
    }

    private boolean isDismissibleError(AirlinkPairingState.ErrorType errorType) {
        int i = AnonymousClass3.$SwitchMap$com$oculus$common$airlink$AirlinkPairingState$ErrorType[errorType.ordinal()];
        return i == 1 || i == 2 || i == 10;
    }

    private DialogDefinitionCustom getErrorDialogConfiguration(AirlinkPairingState.ErrorType errorType) {
        Log.w(TAG, "Rendering error dialog for error: " + errorType);
        Pair<String, String> errorMessageAndTitle = getErrorMessageAndTitle(errorType);
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, (String) errorMessageAndTitle.first, (String) errorMessageAndTitle.second);
        String str = isDismissibleError(errorType) ? DISMISS_ERROR_ACTION : "close";
        DialogButtonText dialogButtonText = new DialogButtonText(str, this.mResources.getString(R.string.oculus_airlink_pairing_dialog_error_button_ok));
        dialogButtonText.setAutoClose(false);
        dialogDefinitionCustom.setPrimaryButton(dialogButtonText).setControllerBackButton(new DialogButton(str));
        dialogDefinitionCustom.setDialogResultHandler(this.mDialogResultHandler);
        return dialogDefinitionCustom;
    }

    public void destroy() {
        cleanup();
        DialogManager dialogManager = this.mPanelApp.getDialogManager();
        String dialogId = dialogManager.getDialogId();
        if (dialogId == null || !dialogId.equals(DIALOG_ID)) {
            return;
        }
        Log.w(TAG, "Force-closing the pairing dialog");
        dialogManager.hideDialog();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void checkBasicSessionStatus() {
        if (isInPairedDiscoveredUnconnectedState()) {
            cancelConnectionErrorTriggerTimer();
            TimerTask timerTask = new TimerTask() { // from class: com.oculus.common.airlink.AirlinkPairingDialog.2
                @Override // java.util.TimerTask, java.lang.Runnable
                public void run() {
                    if (AirlinkPairingDialog.this.isInPairedDiscoveredUnconnectedState()) {
                        AirlinkPairingDialog.this.mPairingState.error(AirlinkPairingState.ErrorType.UNABLE_TO_CONNECT);
                        Log.e(AirlinkPairingDialog.TAG, "Triggering UNABLE_TO_CONNECT error, because no Basic session after 20000ms");
                        AirlinkPairingDialog.this.renderDialog();
                    }
                }
            };
            synchronized (this.mBasicSessionCheckTimerLock) {
                this.mBasicSessionCheckTimer = new Timer();
                this.mBasicSessionCheckTimer.schedule(timerTask, 20000L);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isInPairedDiscoveredUnconnectedState() {
        boolean zIsPaired = this.mPairingState.isPaired();
        boolean zIsPairedDeviceDiscovered = isPairedDeviceDiscovered();
        Log.d(TAG, "paired: " + zIsPaired + " ,pairedDiscovered: " + zIsPairedDeviceDiscovered + " ,basicSessionConnected: " + this.mIsBasicSessionConnected + " on thread " + Thread.currentThread().getName());
        return zIsPaired && zIsPairedDeviceDiscovered && !this.mIsBasicSessionConnected;
    }

    private boolean isPairedDeviceConnected() {
        return this.mIsBasicSessionConnected && isPairedDeviceDiscovered();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void cancelConnectionErrorTriggerTimer() {
        synchronized (this.mBasicSessionCheckTimerLock) {
            if (this.mBasicSessionCheckTimer != null) {
                this.mBasicSessionCheckTimer.cancel();
                this.mBasicSessionCheckTimer = null;
            }
        }
    }

    private boolean isPairedDeviceDiscovered() {
        Iterator<AirlinkDevice> it = this.mDiscoveredDevices.iterator();
        while (it.hasNext()) {
            if (it.next().isPaired()) {
                return true;
            }
        }
        return false;
    }

    private DialogList getCableDeviceDefinition() throws Resources.NotFoundException {
        String string;
        DialogList dialogList = new DialogList(DialogListType.SINGLE_SELECT);
        dialogList.setTitle(new DialogListTitle(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_available_computers_title), false));
        if (this.mIsBasicSessionConnected) {
            string = this.mResources.getString(R.string.oculus_airlink_pairing_dialog_available_computers_item_connected);
        } else {
            string = this.mResources.getString(R.string.oculus_airlink_pairing_dialog_available_computers_item_disconnected);
        }
        DialogListItem dialogListItem = new DialogListItem(CABLE_DEVICE_ID, this.mResources.getString(R.string.oculus_link_button_cta), string, null, null);
        dialogListItem.setImageId(com.oculus.common.ocui.R.drawable.oc_icon_oculus_link_filled_24);
        dialogListItem.setPreselected(true);
        dialogList.addListItem(dialogListItem);
        dialogList.setShouldSendSelectionChangeAction(true);
        return dialogList;
    }

    private DialogList getDevicesListDefinition() throws Resources.NotFoundException {
        DialogList dialogList = new DialogList(DialogListType.SINGLE_SELECT);
        dialogList.setTitle(new DialogListTitle(this.mResources.getString(R.string.oculus_airlink_pairing_dialog_available_computers_title), false));
        String currentSsid = this.mUtils.getCurrentSsid();
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ENABLE_ARI)) {
            Log.d(TAG, "- Rendering Ari PCs: -");
            for (ScanResult scanResult : this.mAriScanResults) {
                Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Rendering Ari Network: %s", scanResult));
                String string = this.mResources.getString(R.string.oculus_airlink_pairing_dialog_available_computers_item_disconnected);
                if (currentSsid != null && currentSsid.equals(scanResult.SSID) && this.mIsBasicSessionConnected) {
                    string = this.mResources.getString(R.string.airlink_benchmarking_connection_quality_text, this.mResources.getString(R.string.oculus_airlink_pairing_dialog_available_computers_item_connected), this.mBenchmarking.getConnectionQualityDisplayString());
                }
                String str = string;
                String str2 = "," + scanResult.SSID;
                if (currentSsid != null && currentSsid.equals(scanResult.SSID) && isPairedDeviceDiscovered()) {
                    str2 = getPairedServiceMdnsName() + "," + scanResult.SSID;
                } else if (!this.mDiscoveredDevices.isEmpty()) {
                    str2 = this.mDiscoveredDevices.get(0).getDnsName() + "," + scanResult.SSID;
                }
                Resources resources = this.mResources;
                int i = R.string.oculus_airlink_ari_device_name_text;
                AirlinkUtils airlinkUtils = this.mUtils;
                DialogListItem dialogListItem = new DialogListItem(str2, resources.getString(i, AirlinkUtils.getAriSsidSuffix(scanResult.SSID)), str, null, null);
                dialogListItem.setImageId(com.oculus.common.ocui.R.drawable.oc_icon_oculus_airlink_filled_24);
                if (this.mSelectedListItemId.equals(str2)) {
                    dialogListItem.setPreselected(true);
                }
                dialogList.addListItem(dialogListItem);
            }
        }
        boolean zIsAriSsid = AirlinkUtils.isAriSsid(currentSsid);
        HashMap map = new HashMap();
        if (!zIsAriSsid) {
            Iterator<AirlinkDevice> it = this.mDiscoveredDevices.iterator();
            while (it.hasNext()) {
                AirlinkDevice next = it.next();
                Log.d(TAG, "- Rendering discovered PCs: -");
                map.put(next.getDeviceId(), getDeviceListItem(next, false));
            }
        } else if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.ENABLE_ARI)) {
            Iterator<AirlinkDevice> it2 = this.mOriginalNetworkDevices.iterator();
            while (it2.hasNext()) {
                AirlinkDevice next2 = it2.next();
                Log.d(TAG, "- Rendering PCs from original network: -");
                map.put(next2.getDeviceId(), getDeviceListItem(next2, true));
            }
        }
        dialogList.setShouldSendSelectionChangeAction(true);
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Displaying %d AirLink Devices: %s", Integer.valueOf(map.size()), String.join(",", map.keySet())));
        Iterator it3 = map.values().iterator();
        while (it3.hasNext()) {
            dialogList.addListItem((DialogListItem) it3.next());
        }
        return dialogList;
    }

    private DialogListItem getDeviceListItem(AirlinkDevice airlinkDevice, boolean z) throws Resources.NotFoundException {
        String str;
        String str2 = TAG;
        String deviceId = airlinkDevice.getDeviceId();
        if (!z && airlinkDevice.isPaired() && this.mIsBasicSessionConnected) {
            str = "Connected";
        } else {
            str = airlinkDevice.isPaired() ? "Paired" : "Not Paired";
        }
        Log.d(str2, StringFormatUtil.formatStrLocaleSafe("Rendering PC Item: %s - %s", deviceId, str));
        String string = this.mResources.getString(R.string.oculus_airlink_pairing_dialog_available_computers_item_disconnected);
        if (!z && airlinkDevice.isPaired() && this.mIsBasicSessionConnected) {
            string = this.mResources.getString(R.string.airlink_benchmarking_connection_quality_text, this.mResources.getString(R.string.oculus_airlink_pairing_dialog_available_computers_item_connected), this.mBenchmarking.getConnectionQualityDisplayString());
        }
        DialogListItem dialogListItem = new DialogListItem(airlinkDevice.getDeviceId(), airlinkDevice.getServiceName(), string, null, null);
        dialogListItem.setImageId(com.oculus.common.ocui.R.drawable.oc_icon_oculus_airlink_filled_24);
        if (this.mSelectedListItemId.equals(airlinkDevice.getDeviceId())) {
            dialogListItem.setPreselected(true);
        }
        return dialogListItem;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: observeBasicSessionConnectionState, reason: merged with bridge method [inline-methods] */
    public void lambda$initialize$1$AirlinkPairingDialog() {
        this.mIsBasicSessionConnected = OculusLink.isOculusLinkBasicSessionConnected();
        Log.d(TAG, "session connected set to: " + this.mIsBasicSessionConnected + " on thread: " + Thread.currentThread().getName());
        if (this.mIsBasicSessionConnected) {
            cancelConnectionErrorTriggerTimer();
        }
        renderDialog();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:59:0x010c  */
    /* renamed from: observePairingStateUpdate, reason: merged with bridge method [inline-methods] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void lambda$initialize$0$AirlinkPairingDialog(java.lang.String r9, java.lang.String r10, java.lang.String r11, java.lang.String r12, java.lang.String r13) {
        /*
            Method dump skipped, instructions count: 454
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.airlink.AirlinkPairingDialog.lambda$initialize$0$AirlinkPairingDialog(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void");
    }

    private void markDevicePaired() {
        boolean z = true;
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_pairing_ok", this.mDialogSessionId, "service_name", this.mPairingState.getServerMdnsName());
        synchronized (this.mDiscoveredDevices) {
            int i = 0;
            while (true) {
                if (i >= this.mDiscoveredDevices.size()) {
                    z = false;
                    break;
                }
                AirlinkDevice airlinkDevice = this.mDiscoveredDevices.get(i);
                if (airlinkDevice.getDnsName().equals(this.mPairingState.getServerMdnsName())) {
                    airlinkDevice.setIsPaired(true);
                    if (i != 0) {
                        this.mDiscoveredDevices.remove(i);
                        this.mDiscoveredDevices.add(0, airlinkDevice);
                    }
                } else {
                    i++;
                }
            }
        }
        if (z) {
            Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("Marked [%s] as paired", this.mPairingState.getServerMdnsName()));
        } else {
            this.mLogger.failAnalyticsEvent("oculus_vrshell_systemux_link_pairing_failed", "service_lost_during_pairing", this.mDialogSessionId, new String[0]);
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Unable to mark service (%s) as paired, this service has already been lost", this.mPairingState.getServerMdnsName()));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void switchNetworkConnectionIfNeeded() {
        if (this.mSelectedListItemId.isEmpty() || this.mSelectedListItemId.equals(CABLE_DEVICE_ID)) {
            return;
        }
        synchronized (this.mDiscoveredDevices) {
            synchronized (this.mOriginalNetworkDevices) {
                String str = this.mSelectedListItemId.split(",")[1];
                String currentSsid = this.mUtils.getCurrentSsid();
                if (!str.equals(currentSsid) && currentSsid != null) {
                    if (this.mUtils.reconnectToWifiNetwork(str)) {
                        if (AirlinkUtils.isAriSsid(str) && !AirlinkUtils.isAriSsid(currentSsid)) {
                            this.mOriginalNetworkSsid = currentSsid;
                            this.mOriginalNetworkDevices.addAll(this.mDiscoveredDevices);
                            Log.d(TAG, currentSsid + " mOriginalNetworkDevices: " + this.mOriginalNetworkDevices.size());
                            this.mUtils.setAriHomeWifiSsid(currentSsid);
                        } else if (str.equals(this.mOriginalNetworkSsid)) {
                            this.mOriginalNetworkSsid = "";
                            this.mOriginalNetworkDevices.clear();
                            this.mUtils.setAriHomeWifiSsid(null);
                        }
                    } else {
                        Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to connect to WiFi network: %s", str));
                    }
                    this.mDiscoveredDevices.clear();
                    Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("CurrentSSID: %s, OriginalSSID: %s, SelectedSSID: %s, OriginalDevices: %s, DiscoveredDevices: %s", currentSsid, this.mOriginalNetworkSsid, str, Integer.valueOf(this.mOriginalNetworkDevices.size()), Integer.valueOf(this.mDiscoveredDevices.size())));
                }
            }
        }
    }

    @VisibleForTesting
    final class ResultHandler implements DialogResultHandler {
        ResultHandler() {
        }

        @Override // com.oculus.systemdialog.DialogResultHandler
        public boolean handleDialogResult(DialogResult dialogResult) {
            AirlinkPairingDialog.this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_discovery_ui_button_press_start", AirlinkPairingDialog.this.mDialogSessionId, "button_id", String.valueOf(dialogResult.getDialogAction()));
            boolean zHandleDialogResultImpl = handleDialogResultImpl(dialogResult);
            AirlinkPairingDialog.this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_discovery_ui_button_press_end", AirlinkPairingDialog.this.mDialogSessionId, "button_id", String.valueOf(dialogResult.getDialogAction()));
            return zHandleDialogResultImpl;
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Removed duplicated region for block: B:41:0x0092  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private boolean handleDialogResultImpl(com.oculus.systemdialog.DialogResult r4) {
            /*
                Method dump skipped, instructions count: 406
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.airlink.AirlinkPairingDialog.ResultHandler.handleDialogResultImpl(com.oculus.systemdialog.DialogResult):boolean");
        }

        private boolean handleOpenWifiAction() {
            handleCloseAction();
            AirlinkPairingDialog.this.mPanelApp.actionNavigate(SystemUXRoute.WIFI, "");
            return true;
        }

        private boolean handleTroubleshootAction() {
            AirlinkPairingDialog.this.mIsHomeWifiSwitchEnabled = false;
            handleCloseAction();
            AirlinkPairingDialog.this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_QUEST_LINK_URI);
            return true;
        }

        private boolean handleUseAirlinkAction(DialogResult dialogResult) {
            List<String> dialogSelectedSwitchIds = dialogResult.getDialogSelectedSwitchIds();
            boolean z = false;
            if (dialogSelectedSwitchIds.size() > 0 && AirlinkPairingDialog.USE_AIRLINK_ACTION.equals(dialogSelectedSwitchIds.get(0))) {
                z = true;
            }
            AirlinkPairingDialog.this.mUtils.tryEnableAirlink(Boolean.valueOf(z));
            Log.d(AirlinkPairingDialog.TAG, "handleUseAirlinkAction: enabled = " + z);
            AirlinkPairingDialog.this.cleanup();
            String string = UUID.randomUUID().toString();
            AirlinkPairingDialog.this.mDialogSessionId = string;
            AirlinkPairingDialog airlinkPairingDialog = AirlinkPairingDialog.this;
            airlinkPairingDialog.mPairingState = new AirlinkPairingState(airlinkPairingDialog.mUtils, string);
            AirlinkPairingDialog.this.initialize();
            return true;
        }

        private boolean handleLaunchAction() {
            AirlinkPairingDialog.this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_launch_apk_start", AirlinkPairingDialog.this.mDialogSessionId, "paired_service_name", AirlinkPairingDialog.this.mPairingState.getServerMdnsName());
            AirlinkPairingDialog.this.mIsHomeWifiSwitchEnabled = false;
            AirlinkPairingDialog.this.mUtils.launchStreamingApk(AirlinkPairingDialog.this.mDialogSessionId, "AirlinkPairingDialog");
            AirlinkPairingDialog.this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_launch_apk_end", AirlinkPairingDialog.this.mDialogSessionId, new String[0]);
            return true;
        }

        private boolean handleListSelectionChangeAction(List<String> list) {
            String str = list.size() > 0 ? list.get(0) : "";
            if (str.equals(AirlinkPairingDialog.EMPTY_LIST_PLACEHOLDER_ITEM_ID)) {
                return true;
            }
            Log.d(AirlinkPairingDialog.TAG, "selected new item: " + str);
            AirlinkPairingDialog.this.mSelectedListItemId = str;
            if (DeviceConfigHelper.getBoolean(AirlinkPairingDialog.this.mContext, SystemUXDeviceConfig.ENABLE_ARI)) {
                AirlinkPairingDialog.this.switchNetworkConnectionIfNeeded();
            }
            AirlinkPairingDialog.this.renderDialog();
            return true;
        }

        private boolean handlePairAction(String str) {
            AirlinkPairingDialog.this.cancelConnectionErrorTriggerTimer();
            AirlinkPairingDialog.this.mPairingState.startPairing(str);
            synchronized (AirlinkPairingDialog.this.mDiscoveredDevices) {
                Iterator it = AirlinkPairingDialog.this.mDiscoveredDevices.iterator();
                while (it.hasNext()) {
                    ((AirlinkDevice) it.next()).setIsPaired(false);
                }
            }
            AirlinkPairingDialog.this.renderDialog();
            return true;
        }

        private boolean handleCancelPairAction() {
            Log.i(AirlinkPairingDialog.TAG, "Canceling pairing flow");
            if (!AirlinkPairingDialog.this.mPairingState.cancelPairing()) {
                AirlinkPairingDialog.this.mPairingState.error(AirlinkPairingState.ErrorType.INVALID_STATE_TRANSITION);
            }
            AirlinkPairingDialog.this.renderDialog();
            return true;
        }

        private boolean handlePairingCodeConfirmAction() {
            Log.i(AirlinkPairingDialog.TAG, "Confirming pairing code");
            AirlinkPairingDialog.this.mPairingState.confirmCode();
            return true;
        }

        private boolean handleDismissErrorAction() {
            Log.i(AirlinkPairingDialog.TAG, "Dismissing error: " + AirlinkPairingDialog.this.mPairingState.getError());
            if (!AirlinkPairingDialog.this.mPairingState.init()) {
                AirlinkPairingDialog.this.mPairingState.error(AirlinkPairingState.ErrorType.INVALID_STATE_TRANSITION);
            }
            AirlinkPairingDialog.this.renderDialog();
            return true;
        }

        private boolean handleCloseAction() {
            Log.i(AirlinkPairingDialog.TAG, "Closing dialog");
            AirlinkPairingDialog.this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_discovery_ui_end", AirlinkPairingDialog.this.mDialogSessionId, new String[0]);
            AirlinkPairingDialog.this.mUtils.destroyPairingDialog();
            return true;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void cleanup() {
        Log.d(TAG, "Preparing dialog for closing");
        AirlinkDiscoveryListener airlinkDiscoveryListener = this.mDiscoveryListenerSecure;
        if (airlinkDiscoveryListener != null) {
            try {
                this.mNsdManager.stopServiceDiscovery(airlinkDiscoveryListener);
            } catch (IllegalArgumentException e) {
                Log.e(TAG, "Error calling stopServiceDiscovery", e);
            }
            this.mDiscoveryListenerSecure = null;
        }
        if (this.mWifiStatusBroadcastReceiver != null) {
            this.mPanelApp.getContext().unregisterReceiver(this.mWifiStatusBroadcastReceiver);
            this.mWifiStatusBroadcastReceiver = null;
        }
        if (this.mIsHomeWifiSwitchEnabled) {
            this.mUtils.restoreHomeWifiForAriIfNeeded();
        }
        cancelConnectionErrorTriggerTimer();
        unregisterStateObservers();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unregisterStateObservers() {
        long j = this.mOculusLinkBasicSessionObserver;
        if (j != 0) {
            OculusLink.unregisterOculusLinkObserver(j);
            this.mOculusLinkBasicSessionObserver = 0L;
        }
        long j2 = this.mPairingStateObserver;
        if (j2 != 0) {
            OculusLink.unregisterPairingStateObserver(j2);
            this.mPairingStateObserver = 0L;
        }
    }

    @VisibleForTesting
    final class AirlinkDiscoveryListener implements NsdManager.DiscoveryListener {
        AirlinkDiscoveryListener() {
        }

        @Override // android.net.nsd.NsdManager.DiscoveryListener
        public void onDiscoveryStarted(String str) {
            Log.d(AirlinkPairingDialog.TAG, "Service discovery started: " + str);
            AirlinkPairingDialog.this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_discovery_start", AirlinkPairingDialog.this.mDialogSessionId, new String[0]);
        }

        @Override // android.net.nsd.NsdManager.DiscoveryListener
        public void onServiceFound(NsdServiceInfo nsdServiceInfo) {
            boolean z;
            Log.i(AirlinkPairingDialog.TAG, "Service discovery success: " + nsdServiceInfo);
            String serviceType = nsdServiceInfo.getServiceType();
            if (!serviceType.contains(AirlinkPairingDialog.AIRLINK_SECURE_SERVICE_TYPE)) {
                Log.d(AirlinkPairingDialog.TAG, "Unknown Service Type: " + serviceType);
                return;
            }
            if (!AirlinkUtils.IsValidMdnsName(nsdServiceInfo.getServiceName())) {
                Log.d(AirlinkPairingDialog.TAG, "Invalid Mdns name: " + nsdServiceInfo.getServiceName() + "! Ignoring...");
                return;
            }
            AirlinkPairingDialog.this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_discovery_pc_found", AirlinkPairingDialog.this.mDialogSessionId, new String[0]);
            String currentSsid = AirlinkPairingDialog.this.mUtils.getCurrentSsid();
            AirlinkDevice airlinkDevice = new AirlinkDevice(nsdServiceInfo);
            airlinkDevice.setIsPaired(AirlinkPairingDialog.this.mPairingState.getServerMdnsName().equals(airlinkDevice.getDnsName()));
            if (currentSsid != null) {
                airlinkDevice.setNetworkSsid(currentSsid);
            }
            synchronized (AirlinkPairingDialog.this.mDiscoveredDevices) {
                int i = 0;
                while (true) {
                    if (i >= AirlinkPairingDialog.this.mDiscoveredDevices.size()) {
                        z = false;
                        break;
                    }
                    if (((AirlinkDevice) AirlinkPairingDialog.this.mDiscoveredDevices.get(i)).getDnsName().equals(airlinkDevice.getDnsName())) {
                        Log.i(AirlinkPairingDialog.TAG, "Overwriting previously discovered device: " + airlinkDevice.getDnsName());
                        AirlinkPairingDialog.this.mDiscoveredDevices.set(i, airlinkDevice);
                        z = true;
                        break;
                    }
                    i++;
                }
                if (DeviceConfigHelper.getBoolean(AirlinkPairingDialog.this.mContext, SystemUXDeviceConfig.ENABLE_ARI) && AirlinkUtils.isAriSsid(currentSsid)) {
                    AirlinkPairingDialog.this.mSelectedListItemId = airlinkDevice.getDeviceId();
                }
                if (!z) {
                    if (airlinkDevice.isPaired()) {
                        AirlinkPairingDialog.this.mDiscoveredDevices.add(0, airlinkDevice);
                        if (AirlinkPairingDialog.this.mSelectedListItemId.isEmpty()) {
                            AirlinkPairingDialog.this.mSelectedListItemId = airlinkDevice.getDeviceId();
                        }
                    } else {
                        AirlinkPairingDialog.this.mDiscoveredDevices.add(airlinkDevice);
                    }
                }
            }
            AirlinkPairingDialog.this.checkBasicSessionStatus();
            AirlinkPairingDialog.this.renderDialog();
        }

        @Override // android.net.nsd.NsdManager.DiscoveryListener
        public void onServiceLost(NsdServiceInfo nsdServiceInfo) {
            boolean z;
            Log.i(AirlinkPairingDialog.TAG, "service lost: " + nsdServiceInfo);
            AirlinkDevice airlinkDevice = new AirlinkDevice(nsdServiceInfo);
            String currentSsid = AirlinkPairingDialog.this.mUtils.getCurrentSsid();
            if (currentSsid != null) {
                airlinkDevice.setNetworkSsid(currentSsid);
            }
            synchronized (AirlinkPairingDialog.this.mDiscoveredDevices) {
                z = false;
                int i = 0;
                while (true) {
                    if (i >= AirlinkPairingDialog.this.mDiscoveredDevices.size()) {
                        break;
                    }
                    if (((AirlinkDevice) AirlinkPairingDialog.this.mDiscoveredDevices.get(i)).getDnsName().equals(airlinkDevice.getDnsName())) {
                        Log.d(AirlinkPairingDialog.TAG, "Removing discovered PC: " + airlinkDevice.getDnsName());
                        if (((AirlinkDevice) AirlinkPairingDialog.this.mDiscoveredDevices.get(i)).isPaired()) {
                            AirlinkPairingDialog.this.cancelConnectionErrorTriggerTimer();
                        }
                        AirlinkPairingDialog.this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_discovery_pc_lost", AirlinkPairingDialog.this.mDialogSessionId, "service_name", airlinkDevice.getServiceName());
                        AirlinkPairingDialog.this.mDiscoveredDevices.remove(i);
                        if (AirlinkPairingDialog.this.mSelectedListItemId.equals(airlinkDevice.getDeviceId())) {
                            AirlinkPairingDialog.this.mSelectedListItemId = "";
                        }
                        z = true;
                    } else {
                        i++;
                    }
                }
            }
            if (z) {
                AirlinkPairingDialog.this.renderDialog();
            }
        }

        @Override // android.net.nsd.NsdManager.DiscoveryListener
        public void onDiscoveryStopped(String str) {
            Log.i(AirlinkPairingDialog.TAG, "Discovery stopped: " + str);
            AirlinkPairingDialog.this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_discovery_stop", AirlinkPairingDialog.this.mDialogSessionId, new String[0]);
        }

        @Override // android.net.nsd.NsdManager.DiscoveryListener
        public void onStartDiscoveryFailed(String str, int i) {
            Log.e(AirlinkPairingDialog.TAG, "Discovery start failed: Error code: " + i);
            AirlinkPairingDialog.this.mLogger.failAnalyticsEvent("oculus_vrshell_systemux_link_discovery_failed", "start_failed", AirlinkPairingDialog.this.mDialogSessionId, "error_code", String.valueOf(i));
            AirlinkPairingDialog.this.mPairingState.error(AirlinkPairingState.ErrorType.DISCOVERY_FAILED_TO_START);
            AirlinkPairingDialog.this.unregisterStateObservers();
            AirlinkPairingDialog.this.renderDialog();
        }

        @Override // android.net.nsd.NsdManager.DiscoveryListener
        public void onStopDiscoveryFailed(String str, int i) {
            Log.e(AirlinkPairingDialog.TAG, "Discovery stop failed: Error code: " + i);
            AirlinkPairingDialog.this.mLogger.failAnalyticsEvent("oculus_vrshell_systemux_link_discovery_stop_failed", String.valueOf(i), AirlinkPairingDialog.this.mDialogSessionId, new String[0]);
        }
    }

    @Nullable
    @VisibleForTesting
    AirlinkDiscoveryListener getDiscoveryListener() {
        return this.mDiscoveryListenerSecure;
    }

    @VisibleForTesting
    ResultHandler getResultHandler() {
        return this.mDialogResultHandler;
    }

    @VisibleForTesting
    String getPairedServiceMdnsName() {
        return this.mPairingState.getServerMdnsName();
    }

    @VisibleForTesting
    String getSelectedListItemId() {
        return this.mSelectedListItemId;
    }

    @VisibleForTesting
    void setSelectedListItemId(String str) {
        this.mSelectedListItemId = str;
    }

    @VisibleForTesting
    void setDiscoveredDevices(ArrayList<AirlinkDevice> arrayList) {
        synchronized (this.mDiscoveredDevices) {
            this.mDiscoveredDevices.clear();
            this.mDiscoveredDevices.addAll(arrayList);
        }
    }

    @VisibleForTesting
    void setAriScanResults(ArrayList<ScanResult> arrayList) {
        this.mAriScanResults.clear();
        this.mAriScanResults.addAll(arrayList);
    }
}
