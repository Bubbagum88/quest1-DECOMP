package com.oculus.panelapp.androiddialog.dialogs.common.localstream;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListItemImageType;
import com.oculus.systemdialog.DialogListType;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrcast.VrCastController;
import java.util.List;
import java.util.Timer;
import java.util.TimerTask;

@RequiresApi(api = 29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LocalStreamStopDialog implements CommonDialog {
    private static final String BACK_ACTION = "back";
    private static final String CANCEL_ACTION = "cancel";
    private static final int DEFAULT_DIALOG_CONFIGURATION_DELAY_MILLISECONDS = 50;
    private static final String STOP_ACTION = "stop";
    private static final String TAG = LoggingUtil.tag(LocalStreamStopDialog.class);
    private CommonDialogController mCommonDialogController;
    private Context mContext;

    @Nullable
    private Timer mDefaultDialogConfigurationTimer;
    private boolean mHasSetDialogConfiguration = false;
    private Resources mResources;

    @Nullable
    private MainThreadVrCastController mVrCastController;

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) {
        this.mContext = context;
        this.mResources = context.getResources();
        this.mCommonDialogController = commonDialogController;
        this.mVrCastController = new MainThreadVrCastController(new VrCastController.VrCastCallback() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStopDialog.1
            public void onDevicesFound(List<VrCastController.VrShellCastDevice> list) {
            }

            public void onRemoteServiceDied() {
            }

            public void onDeviceStateUpdated(VrCastController.VrShellCastDevice vrShellCastDevice) throws Resources.NotFoundException {
                LocalStreamStopDialog.this.setDialogConfiguration(vrShellCastDevice);
            }

            public void onBindServiceSucceeded(@Nullable VrCastController.VrShellCastDevice vrShellCastDevice) throws Resources.NotFoundException {
                LocalStreamStopDialog.this.setDialogConfiguration(vrShellCastDevice);
            }

            public void onBindServiceFailed() throws Resources.NotFoundException {
                Log.w(LocalStreamStopDialog.TAG, "onBindServiceFailed(): Setting dialog configuration with no device.");
                LocalStreamStopDialog.this.setDialogConfiguration(null);
            }
        }, context);
        this.mDefaultDialogConfigurationTimer = new Timer();
        this.mDefaultDialogConfigurationTimer.schedule(new AnonymousClass2(), 50L);
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStopDialog$2, reason: invalid class name */
    class AnonymousClass2 extends TimerTask {
        AnonymousClass2() {
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public void run() {
            new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.-$$Lambda$LocalStreamStopDialog$2$V_ojC6KQqC2VcVAZK8xcCHABF28
                @Override // java.lang.Runnable
                public final void run() throws Resources.NotFoundException {
                    this.f$0.lambda$run$0$LocalStreamStopDialog$2();
                }
            });
        }

        public /* synthetic */ void lambda$run$0$LocalStreamStopDialog$2() throws Resources.NotFoundException {
            if (LocalStreamStopDialog.this.mHasSetDialogConfiguration) {
                return;
            }
            Log.w(LocalStreamStopDialog.TAG, "Dialog configuration has not been set; setting default.");
            LocalStreamStopDialog.this.setDialogConfiguration(null);
        }
    }

    public void onClose() {
        MainThreadVrCastController mainThreadVrCastController = this.mVrCastController;
        if (mainThreadVrCastController != null) {
            mainThreadVrCastController.unbind();
            this.mVrCastController = null;
        }
        clearDefaultDialogConfigurationTimer();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setDialogConfiguration(@Nullable VrCastController.VrShellCastDevice vrShellCastDevice) throws Resources.NotFoundException {
        int i;
        this.mHasSetDialogConfiguration = true;
        clearDefaultDialogConfigurationTimer();
        boolean z = vrShellCastDevice != null && isConnecting(vrShellCastDevice);
        boolean z2 = vrShellCastDevice != null && shouldShowDeviceDetails(vrShellCastDevice);
        String dialogId = CommonSystemDialog.LOCAL_STREAM_STOP.getDialogId();
        String string = this.mResources.getString(R.string.local_stream_dialog_title);
        Resources resources = this.mResources;
        if (z) {
            i = R.string.local_stream_stop_dialog_description_connecting;
        } else {
            i = R.string.local_stream_stop_dialog_description;
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(dialogId, string, resources.getString(i));
        if (z2) {
            Assertions.assertNotNull(vrShellCastDevice);
            DialogList dialogList = new DialogList(DialogListType.NO_SELECT);
            dialogList.addListItem(new DialogListItem("casting_device", vrShellCastDevice.name, LocalStreamUtils.getDeviceTypeText(vrShellCastDevice, this.mResources), LocalStreamUtils.getIconAssetPathForDevice(vrShellCastDevice), DialogListItemImageType.GLYPH));
            dialogDefinitionCustom.setList(dialogList);
        }
        DialogButtonText dialogButtonText = new DialogButtonText(STOP_ACTION, this.mResources.getString(R.string.local_stream_stop_dialog_button_stop));
        dialogButtonText.setDisabled(z);
        dialogDefinitionCustom.setPrimaryButton(dialogButtonText);
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", this.mResources.getString(R.string.local_stream_dialog_button_close)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("back"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.-$$Lambda$LocalStreamStopDialog$Omd44OIuzivfOD6oBXZWL8jrHB4
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$setDialogConfiguration$0$LocalStreamStopDialog(dialogResult);
            }
        });
        this.mCommonDialogController.updateDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$setDialogConfiguration$0$LocalStreamStopDialog(DialogResult dialogResult) {
        onAction(dialogResult.getDialogAction(), (String[]) dialogResult.getDialogSelectedListItemIds().toArray(new String[0]));
        return true;
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStopDialog$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State = new int[VrCastController.VrShellCastDevice.State.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.CASTING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.CONNECTING_TO_PEER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.CONNECTION_INITIATED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.CONNECTION_SUCCESS.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.STARTING_SESSION.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.FOUND.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[VrCastController.VrShellCastDevice.State.DISCONNECTING.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    private boolean shouldShowDeviceDetails(VrCastController.VrShellCastDevice vrShellCastDevice) {
        int i = AnonymousClass4.$SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[vrShellCastDevice.state.ordinal()];
        return i == 1 || i == 2 || i == 3 || i == 4 || i == 5;
    }

    private boolean isConnecting(VrCastController.VrShellCastDevice vrShellCastDevice) {
        int i = AnonymousClass4.$SwitchMap$com$oculus$vrcast$VrCastController$VrShellCastDevice$State[vrShellCastDevice.state.ordinal()];
        return i == 2 || i == 3 || i == 4 || i == 5;
    }

    private void clearDefaultDialogConfigurationTimer() {
        Timer timer = this.mDefaultDialogConfigurationTimer;
        if (timer != null) {
            timer.cancel();
            this.mDefaultDialogConfigurationTimer = null;
        }
    }

    protected void onAction(String str, String[] strArr) {
        if (str.equals(STOP_ACTION)) {
            LocalStreamUtils.broadcastLocalStreamStopIntent(this.mContext);
            if (DeviceConfigHelper.getDeviceBoolean_BLOCKING(this.mContext, SystemUXDeviceConfig.OCULUS_CASTING__VR_CASTING_METACAM_APK)) {
                MetaCamClientHolder.INSTANCE.getInstance(this.mContext).waitForServiceConnected(new OnServiceConnected() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamStopDialog.3
                    @Override // com.oculus.metacam.client.OnServiceConnected
                    public void onConnected() {
                        MetaCamClientHolder.INSTANCE.getInstance(LocalStreamStopDialog.this.mContext).stopCasting();
                    }
                });
            }
        }
        onClose();
        this.mCommonDialogController.sendResult(str);
    }
}
