package com.oculus.panelapp.androiddialog.dialogs.common.localstream;

import android.content.Context;
import android.content.res.Resources;
import android.net.ConnectivityManager;
import android.net.NetworkCapabilities;
import android.net.wifi.WifiManager;
import android.os.Handler;
import android.os.Looper;
import android.os.UserManager;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListTitle;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrcast.VrCastController;
import com.oculus.vrshell.SystemUXRoute;
import java.util.List;
import java.util.Timer;
import java.util.TimerTask;

@RequiresApi(api = 29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LocalStreamStartDialog implements CommonDialog {
    private static final String BACK_ACTION = "back";
    private static final String BROWSER_CAST_LIST_ITEM_ID = "browser_cast";
    private static final String CLOSE_ACTION = "close";
    private static final int DEFAULT_DIALOG_CONFIGURATION_DELAY_MILLISECONDS = 50;
    private static final String NEXT_ACTION = "next";
    private static final String OK_ACTION = "ok";
    private static final String PHONE_CAST_LIST_ITEM_ID = "phone_cast";
    private static final String PROTOTYPE_CASTING_TO_INTERNALFB_LIST_ITEM_ID = "internalfb_cast";
    private static final String TAG = LoggingUtil.tag(LocalStreamStartDialog.class);

    @Nullable
    private List<VrCastController.VrShellCastDevice> mAvailableCastingDevices;
    private CommonDialogController mCommonDialogController;
    private Context mContext;

    @Nullable
    private VrCastController.VrShellCastDevice mCurrentCastingDevice;

    @Nullable
    private Timer mDefaultDialogConfigurationTimer;
    private boolean mIsPhoneCastingEnabled;
    private boolean mMicMuted;
    private Resources mResources;
    private SettingsManager mSettingsManager;

    @Nullable
    private MainThreadVrCastController mVrCastController;
    private boolean mIsCastingDeviceSelected = false;
    private boolean mHasSetDialogConfiguration = false;

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) {
        Log.d(TAG, "initialize() " + this);
        this.mContext = context;
        this.mCommonDialogController = commonDialogController;
        this.mResources = context.getResources();
        this.mSettingsManager = new SettingsManager();
        boolean z = true;
        this.mMicMuted = this.mSettingsManager.getBoolean("mic_muted", true);
        UserManager userManager = (UserManager) this.mContext.getSystemService(UserManager.class);
        if (userManager != null && !userManager.isSystemUser()) {
            z = false;
        }
        this.mIsPhoneCastingEnabled = z;
        if (!isWifiConnectionAvailable()) {
            setNoInternetDialogConfiguration();
        } else {
            initializeVrCastController();
            initializeDefaultDialogConfigurationTimer();
        }
    }

    public void onClose() {
        Log.d(TAG, "onClose()");
        MainThreadVrCastController mainThreadVrCastController = this.mVrCastController;
        if (mainThreadVrCastController != null) {
            mainThreadVrCastController.unbind();
            this.mVrCastController = null;
        }
        clearDefaultDialogConfigurationTimer();
    }

    private void initializeVrCastController() {
        this.mVrCastController = new MainThreadVrCastController(new VrCastController.VrCastCallback() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog.1
            public void onRemoteServiceDied() {
            }

            public void onDeviceStateUpdated(@Nullable VrCastController.VrShellCastDevice vrShellCastDevice) {
                if (LocalStreamStartDialog.this.isConnectionStart(vrShellCastDevice)) {
                    LocalStreamStartDialog.this.mCommonDialogController.launch(SystemUXRoute.LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG);
                }
                LocalStreamStartDialog.this.mCurrentCastingDevice = vrShellCastDevice;
                if (LocalStreamStartDialog.this.mCurrentCastingDevice == null) {
                    if (LocalStreamStartDialog.this.mVrCastController != null) {
                        LocalStreamStartDialog.this.mVrCastController.startDiscovery();
                    } else {
                        Log.i(LocalStreamStartDialog.TAG, "Cast controller no longer available, casting dialog has been closed.");
                    }
                }
            }

            public void onDevicesFound(List<VrCastController.VrShellCastDevice> list) throws Resources.NotFoundException {
                LocalStreamStartDialog.this.mAvailableCastingDevices = list;
                LocalStreamStartDialog.this.setDialogConfiguration();
            }

            public void onBindServiceSucceeded(@Nullable VrCastController.VrShellCastDevice vrShellCastDevice) {
                onDeviceStateUpdated(vrShellCastDevice);
            }

            public void onBindServiceFailed() throws Resources.NotFoundException {
                Log.w(LocalStreamStartDialog.TAG, "onBindServiceFailed(): Setting dialog configuration with no devices.");
                LocalStreamStartDialog.this.setDialogConfiguration();
            }
        }, this.mContext);
    }

    private void initializeDefaultDialogConfigurationTimer() {
        this.mDefaultDialogConfigurationTimer = new Timer();
        this.mDefaultDialogConfigurationTimer.schedule(new AnonymousClass2(), 50L);
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog$2, reason: invalid class name */
    class AnonymousClass2 extends TimerTask {
        AnonymousClass2() {
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public void run() {
            new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.-$$Lambda$LocalStreamStartDialog$2$plAl6ABBJ8f3Wfl4f_jLvrHQoXs
                @Override // java.lang.Runnable
                public final void run() throws Resources.NotFoundException {
                    this.f$0.lambda$run$0$LocalStreamStartDialog$2();
                }
            });
        }

        public /* synthetic */ void lambda$run$0$LocalStreamStartDialog$2() throws Resources.NotFoundException {
            if (LocalStreamStartDialog.this.mHasSetDialogConfiguration) {
                return;
            }
            Log.w(LocalStreamStartDialog.TAG, "Dialog configuration has not been set; setting default.");
            LocalStreamStartDialog.this.setDialogConfiguration();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setDialogConfiguration() throws Resources.NotFoundException {
        String string;
        this.mHasSetDialogConfiguration = true;
        clearDefaultDialogConfigurationTimer();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CommonSystemDialog.LOCAL_STREAM_START.getDialogId(), this.mResources.getString(R.string.local_stream_start_dialog_title), this.mResources.getString(R.string.local_stream_start_dialog_description));
        if (this.mMicMuted) {
            string = this.mResources.getString(R.string.local_stream_start_dialog_mic_mute_description);
        } else {
            string = this.mResources.getString(R.string.local_stream_start_dialog_mic_unmute_description);
        }
        dialogDefinitionCustom.setInformationBox(new DialogInformationBox(string));
        dialogDefinitionCustom.setList(getDialogList());
        DialogButtonText dialogButtonText = new DialogButtonText("next", this.mResources.getString(R.string.local_stream_dialog_button_next));
        dialogButtonText.setDisabled(true ^ this.mIsCastingDeviceSelected);
        dialogDefinitionCustom.setPrimaryButton(dialogButtonText);
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("close", this.mResources.getString(R.string.local_stream_dialog_button_close)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("back"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.-$$Lambda$LocalStreamStartDialog$dSN-YQqCj3ON95aU7mK1z1QdQik
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$setDialogConfiguration$0$LocalStreamStartDialog(dialogResult);
            }
        });
        this.mCommonDialogController.updateDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$setDialogConfiguration$0$LocalStreamStartDialog(DialogResult dialogResult) throws Resources.NotFoundException {
        onAction(dialogResult.getDialogAction(), (String[]) dialogResult.getDialogSelectedListItemIds().toArray(new String[0]));
        return true;
    }

    private DialogList getDialogList() {
        DialogList dialogList = new DialogList(DialogListType.SINGLE_SELECT);
        dialogList.setTitle(new DialogListTitle(this.mResources.getString(R.string.local_stream_start_dialog_list_title), true));
        dialogList.setShouldSendSelectionChangeAction(true);
        if (DeviceConfigHelper.getDeviceBoolean_BLOCKING(this.mContext, SystemUXDeviceConfig.OCULUS_CASTING__VR_CASTING_EMPLOYEE_DEBUG_ONLY)) {
            dialogList.addListItem(new DialogListItem(PROTOTYPE_CASTING_TO_INTERNALFB_LIST_ITEM_ID, "[FB-only] internalfb.com/vr_casting_debugger", null, "apk://com.oculus.systemux/assets/ic_mobile.png", DialogListItemImageType.GLYPH));
        }
        if (this.mIsPhoneCastingEnabled) {
            dialogList.addListItem(new DialogListItem(PHONE_CAST_LIST_ITEM_ID, this.mResources.getString(R.string.local_stream_start_dialog_device_type_phone), null, "apk://com.oculus.systemux/assets/ic_mobile.png", DialogListItemImageType.GLYPH));
        }
        dialogList.addListItem(new DialogListItem(BROWSER_CAST_LIST_ITEM_ID, this.mResources.getString(R.string.local_stream_start_dialog_device_type_browser), this.mResources.getString(R.string.local_stream_start_dialog_device_type_browser_description), "apk://com.oculus.systemux/assets/ic_computer.png", DialogListItemImageType.GLYPH));
        List<VrCastController.VrShellCastDevice> list = this.mAvailableCastingDevices;
        if (list != null) {
            for (VrCastController.VrShellCastDevice vrShellCastDevice : list) {
                dialogList.addListItem(new DialogListItem(vrShellCastDevice.id, vrShellCastDevice.name, LocalStreamUtils.getDeviceTypeText(vrShellCastDevice, this.mResources), LocalStreamUtils.getIconAssetPathForDevice(vrShellCastDevice), DialogListItemImageType.GLYPH));
            }
        }
        return dialogList;
    }

    private void setNoInternetDialogConfiguration() {
        this.mHasSetDialogConfiguration = true;
        clearDefaultDialogConfigurationTimer();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CommonSystemDialog.LOCAL_STREAM_START.getDialogId() + "_no_internet", this.mResources.getString(R.string.local_stream_no_internet_dialog_title), this.mResources.getString(R.string.local_stream_no_internet_dialog_description));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("ok", this.mResources.getString(R.string.local_stream_no_internet_dialog_confirm_button_text)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("back"));
        this.mCommonDialogController.updateDialog(dialogDefinitionCustom);
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog$5, reason: invalid class name */
    static /* synthetic */ class AnonymousClass5 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State = new int[VrCastController.VrShellCastDevice.State.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.CONNECTING_TO_PEER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.CONNECTION_INITIATED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.CONNECTION_SUCCESS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.STARTING_SESSION.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.FOUND.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.CASTING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.DISCONNECTING.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    private boolean isConnecting(@Nullable VrCastController.VrShellCastDevice vrShellCastDevice) {
        if (vrShellCastDevice == null) {
            return false;
        }
        int i = AnonymousClass5.$SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[vrShellCastDevice.state.ordinal()];
        return i == 1 || i == 2 || i == 3 || i == 4;
    }

    private boolean isWifiConnectionAvailable() {
        WifiManager wifiManager = (WifiManager) this.mContext.getApplicationContext().getSystemService("wifi");
        if (wifiManager != null && !wifiManager.isWifiEnabled()) {
            return false;
        }
        ConnectivityManager connectivityManager = (ConnectivityManager) this.mContext.getSystemService("connectivity");
        NetworkCapabilities networkCapabilities = connectivityManager != null ? connectivityManager.getNetworkCapabilities(connectivityManager.getActiveNetwork()) : null;
        return networkCapabilities != null && networkCapabilities.hasCapability(16) && networkCapabilities.hasTransport(1);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isConnectionStart(@Nullable VrCastController.VrShellCastDevice vrShellCastDevice) {
        return this.mCurrentCastingDevice == null && isConnecting(vrShellCastDevice);
    }

    private void clearDefaultDialogConfigurationTimer() {
        Timer timer = this.mDefaultDialogConfigurationTimer;
        if (timer != null) {
            timer.cancel();
            this.mDefaultDialogConfigurationTimer = null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0050  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void handleNextAction(java.lang.String[] r7) {
        /*
            r6 = this;
            int r0 = r7.length
            if (r0 != 0) goto Lc
            java.lang.String r7 = com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog.TAG
            java.lang.String r0 = "No casting option selected."
            android.util.Log.e(r7, r0)
            goto Laa
        Lc:
            int r0 = r7.length
            r1 = 1
            if (r0 <= r1) goto L19
            java.lang.String r7 = com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog.TAG
            java.lang.String r0 = "At most one casting option can be selected."
            android.util.Log.e(r7, r0)
            goto Laa
        L19:
            r0 = 0
            r7 = r7[r0]
            r2 = -1
            int r3 = r7.hashCode()
            r4 = -1824445584(0xffffffff93412b70, float:-2.4381441E-27)
            r5 = 2
            if (r3 == r4) goto L45
            r4 = 192108421(0xb735785, float:4.686594E-32)
            if (r3 == r4) goto L3c
            r0 = 1752089078(0x686ec1f6, float:4.5100047E24)
            if (r3 == r0) goto L32
            goto L50
        L32:
            java.lang.String r0 = "browser_cast"
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto L50
            r0 = 2
            goto L51
        L3c:
            java.lang.String r3 = "internalfb_cast"
            boolean r3 = r7.equals(r3)
            if (r3 == 0) goto L50
            goto L51
        L45:
            java.lang.String r0 = "phone_cast"
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto L50
            r0 = 1
            goto L51
        L50:
            r0 = -1
        L51:
            if (r0 == 0) goto L86
            if (r0 == r1) goto L63
            if (r0 == r5) goto L5d
            android.content.Context r0 = r6.mContext
            com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamUtils.startCastingToDevice(r0, r7)
            goto La2
        L5d:
            android.content.Context r7 = r6.mContext
            com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamUtils.startCastingToBrowser(r7)
            goto La2
        L63:
            android.content.Context r7 = r6.mContext
            com.oculus.common.gatekeepers.SystemUXDeviceConfig r0 = com.oculus.common.gatekeepers.SystemUXDeviceConfig.OCULUS_CASTING__VR_CASTING_METACAM_APK
            boolean r7 = com.oculus.common.deviceconfig.DeviceConfigHelper.getDeviceBoolean_BLOCKING(r7, r0)
            if (r7 == 0) goto L80
            com.oculus.metacam.client.MetaCamClientHolder$INSTANCE r7 = com.oculus.metacam.client.MetaCamClientHolder.INSTANCE
            android.content.Context r0 = r6.mContext
            java.lang.Object r7 = r7.getInstance(r0)
            com.oculus.metacam.client.MetaCamClient r7 = (com.oculus.metacam.client.MetaCamClient) r7
            com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog$4 r0 = new com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog$4
            r0.<init>()
            r7.waitForServiceConnected(r0)
            goto La2
        L80:
            android.content.Context r7 = r6.mContext
            com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamUtils.startCastingToTwilight(r7)
            goto La2
        L86:
            android.content.Context r7 = r6.mContext
            com.oculus.common.gatekeepers.SystemUXDeviceConfig r0 = com.oculus.common.gatekeepers.SystemUXDeviceConfig.OCULUS_CASTING__VR_CASTING_METACAM_APK
            boolean r7 = com.oculus.common.deviceconfig.DeviceConfigHelper.getDeviceBoolean_BLOCKING(r7, r0)
            if (r7 == 0) goto La2
            com.oculus.metacam.client.MetaCamClientHolder$INSTANCE r7 = com.oculus.metacam.client.MetaCamClientHolder.INSTANCE
            android.content.Context r0 = r6.mContext
            java.lang.Object r7 = r7.getInstance(r0)
            com.oculus.metacam.client.MetaCamClient r7 = (com.oculus.metacam.client.MetaCamClient) r7
            com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog$3 r0 = new com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog$3
            r0.<init>()
            r7.waitForServiceConnected(r0)
        La2:
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r7 = r6.mCommonDialogController
            java.lang.String r0 = "next"
            r7.sendResult(r0)
        Laa:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog.handleNextAction(java.lang.String[]):void");
    }

    private void handleListSelectionChange(String[] strArr) throws Resources.NotFoundException {
        boolean z = strArr.length > 0;
        if (this.mIsCastingDeviceSelected != z) {
            this.mIsCastingDeviceSelected = z;
            setDialogConfiguration();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x003c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void onAction(java.lang.String r4, java.lang.String[] r5) throws android.content.res.Resources.NotFoundException {
        /*
            r3 = this;
            java.lang.String r0 = com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog.TAG
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r2 = "onAction: action = "
            r1.append(r2)
            r1.append(r4)
            java.lang.String r1 = r1.toString()
            android.util.Log.d(r0, r1)
            int r0 = r4.hashCode()
            r1 = 3377907(0x338af3, float:4.733456E-39)
            r2 = 1
            if (r0 == r1) goto L31
            r1 = 280301534(0x10b50fde, float:7.141636E-29)
            if (r0 == r1) goto L27
            goto L3c
        L27:
            java.lang.String r0 = "listSelectionChange"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L3c
            r0 = 1
            goto L3d
        L31:
            java.lang.String r0 = "next"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L3c
            r0 = 0
            goto L3d
        L3c:
            r0 = -1
        L3d:
            if (r0 == 0) goto L4e
            if (r0 == r2) goto L4a
            r3.onClose()
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r5 = r3.mCommonDialogController
            r5.sendResult(r4)
            goto L51
        L4a:
            r3.handleListSelectionChange(r5)
            goto L51
        L4e:
            r3.handleNextAction(r5)
        L51:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStartDialog.onAction(java.lang.String, java.lang.String[]):void");
    }
}
