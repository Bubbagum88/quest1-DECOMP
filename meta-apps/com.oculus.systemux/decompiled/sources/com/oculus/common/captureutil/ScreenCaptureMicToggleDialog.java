package com.oculus.common.captureutil;

import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.util.Log;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.systemdialog.DialogSwitch;
import com.oculus.systemdialog.DialogSwitchList;
import java.util.List;

@RequiresApi(api = 29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ScreenCaptureMicToggleDialog {
    private static final String CAPTURE_MIC_SWITCH_ID = "mic_switch";
    private static final String DIALOG_ID = "screen_capture_mic_toggle_dialog";
    private static final String KEY_INCLUDE_MIC_AUDIO = "include_mic_audio";
    private static final String START_RECORD_ACTION = "start";
    private static final String TAG = LoggingUtil.tag(ScreenCaptureMicToggleDialog.class);
    private final Context mContext;
    private final DialogManager mDialogManager;
    private final Intent mRecordingIntent;

    public ScreenCaptureMicToggleDialog(Context context, DialogManager dialogManager, Intent intent) {
        this.mDialogManager = dialogManager;
        this.mContext = context;
        this.mRecordingIntent = intent;
    }

    public void renderDialog() {
        Log.d(TAG, "Render ScreenCaptureMicToggleDialog");
        this.mDialogManager.showDialog(getDialogConfiguration());
    }

    private DialogDefinitionCustom getDialogConfiguration() {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, resources.getString(R.string.anytime_detail_screen_capture_mic_toggle_dialog_title), "");
        dialogDefinitionCustom.setSwitchList(new DialogSwitchList().addSwitchListItem(new DialogSwitch(CAPTURE_MIC_SWITCH_ID, resources.getString(R.string.anytime_detail_screen_capture_mic_toggle_dialog_toggle_title), resources.getString(R.string.anytime_detail_screen_capture_mic_toggle_dialog_toggle_text))));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(START_RECORD_ACTION, resources.getString(R.string.anytime_detail_screen_capture_mic_toggle_dialog_button_start_recording)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("close", resources.getString(R.string.anytime_detail_screen_capture_mic_toggle_dialog_button_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureMicToggleDialog$7Aa1oYKeLHVNxe0cJxGLmvqBZlo
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$getDialogConfiguration$0$ScreenCaptureMicToggleDialog(dialogResult);
            }
        });
        return dialogDefinitionCustom;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$getDialogConfiguration$0$ScreenCaptureMicToggleDialog(com.oculus.systemdialog.DialogResult r6) {
        /*
            r5 = this;
            java.lang.String r0 = r6.getDialogAction()
            int r1 = r0.hashCode()
            r2 = 94756344(0x5a5ddf8, float:1.5598064E-35)
            r3 = 0
            r4 = 1
            if (r1 == r2) goto L20
            r2 = 109757538(0x68ac462, float:5.219839E-35)
            if (r1 == r2) goto L15
            goto L2a
        L15:
            java.lang.String r1 = "start"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L2a
            r0 = 0
            goto L2b
        L20:
            java.lang.String r1 = "close"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L2a
            r0 = 1
            goto L2b
        L2a:
            r0 = -1
        L2b:
            if (r0 == 0) goto L40
            if (r0 == r4) goto L3f
            java.lang.String r0 = com.oculus.common.captureutil.ScreenCaptureMicToggleDialog.TAG
            org.json.JSONObject r6 = r6.getDialogResultJson()
            java.lang.String r1 = "Unhandled dialog result: %s"
            java.lang.String r6 = com.facebook.common.stringformat.StringFormatUtil.formatStrLocaleSafe(r1, r6)
            android.util.Log.d(r0, r6)
            return r3
        L3f:
            return r4
        L40:
            java.util.List r6 = r6.getDialogSelectedSwitchIds()
            r5.broadcastHeadsetRecordToDisk(r6)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.captureutil.ScreenCaptureMicToggleDialog.lambda$getDialogConfiguration$0$ScreenCaptureMicToggleDialog(com.oculus.systemdialog.DialogResult):boolean");
    }

    private void broadcastHeadsetRecordToDisk(List<String> list) {
        final boolean z = false;
        if (list.size() > 0 && CAPTURE_MIC_SWITCH_ID.equals(list.get(0))) {
            z = true;
        }
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.OCULUS_CAPTURE__VR_CAPTURE_METACAM_APK)) {
            Log.d(TAG, "Start MetaCam Record.");
            MetaCamClientHolder.INSTANCE.getInstance(this.mContext).waitForCaptureServiceConnected(new OnServiceConnected() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureMicToggleDialog$Kxq35iqoDBO78NOXlk5p5xPexCw
                @Override // com.oculus.metacam.client.OnServiceConnected
                public final void onConnected() {
                    this.f$0.lambda$broadcastHeadsetRecordToDisk$1$ScreenCaptureMicToggleDialog(z);
                }
            });
        } else {
            Log.d(TAG, "Start Horizon Record.");
            this.mRecordingIntent.putExtra(KEY_INCLUDE_MIC_AUDIO, z);
            this.mContext.startService(this.mRecordingIntent);
        }
    }

    public /* synthetic */ void lambda$broadcastHeadsetRecordToDisk$1$ScreenCaptureMicToggleDialog(boolean z) {
        Log.d(TAG, "Metacam capture connected.");
        MetaCamClientHolder.INSTANCE.getInstance(this.mContext).startCapturingToDisk(z, "SYSTEMUX");
    }
}
