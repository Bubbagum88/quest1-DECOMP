package com.oculus.common.captureutil;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;

/* loaded from: classes.dex */
public class ScreenCaptureStopRecordingAbuseDialog {
    private static final String DIALOG_ID = "screen_capture_stop_recording_abuse_dialog";
    private static final String START_CAST_ACTION = "start";
    private static final String TAG = LoggingUtil.tag(ScreenCaptureStopRecordingAbuseDialog.class);
    private final Context mContext;
    private final DialogManager mDialogManager;
    private final PanelAppBase mPanelApp;

    public ScreenCaptureStopRecordingAbuseDialog(Context context, PanelAppBase panelAppBase) {
        this.mContext = context;
        this.mPanelApp = panelAppBase;
        this.mDialogManager = panelAppBase.getDialogManager();
    }

    public void renderDialog() {
        this.mDialogManager.showDialog(getDialogConfiguration());
    }

    private DialogDefinitionCustom getDialogConfiguration() {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, resources.getString(R.string.anytime_detail_screen_capture_stop_abuse_recording_dialog_title), "");
        dialogDefinitionCustom.setInformationBox(new DialogInformationBox(resources.getString(R.string.anytime_detail_screen_capture_stop_abuse_recording_dialog_description)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(START_CAST_ACTION, resources.getString(R.string.anytime_detail_screen_capture_stop_abuse_recording_dialog_button_start_recording)));
        dialogDefinitionCustom.setTertiaryButton(new DialogButtonText("close", resources.getString(R.string.anytime_detail_screen_capture_stop_abuse_recording_dialog_button_cancel)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureStopRecordingAbuseDialog$Hum_7ger2TGGmUgJmRBGokJeWOE
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$getDialogConfiguration$0$ScreenCaptureStopRecordingAbuseDialog(dialogResult);
            }
        });
        return dialogDefinitionCustom;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$getDialogConfiguration$0$ScreenCaptureStopRecordingAbuseDialog(com.oculus.systemdialog.DialogResult r5) {
        /*
            r4 = this;
            java.lang.String r0 = r5.getDialogAction()
            int r1 = r0.hashCode()
            r2 = 94756344(0x5a5ddf8, float:1.5598064E-35)
            r3 = 1
            if (r1 == r2) goto L1f
            r2 = 109757538(0x68ac462, float:5.219839E-35)
            if (r1 == r2) goto L14
            goto L29
        L14:
            java.lang.String r1 = "start"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L29
            r0 = 0
            goto L2a
        L1f:
            java.lang.String r1 = "close"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L29
            r0 = 1
            goto L2a
        L29:
            r0 = -1
        L2a:
            if (r0 == 0) goto L3e
            if (r0 == r3) goto L47
            java.lang.String r0 = com.oculus.common.captureutil.ScreenCaptureStopRecordingAbuseDialog.TAG
            org.json.JSONObject r5 = r5.getDialogResultJson()
            java.lang.String r1 = "Unhandled dialog result: %s"
            java.lang.String r5 = com.facebook.common.stringformat.StringFormatUtil.formatStrLocaleSafe(r1, r5)
            android.util.Log.d(r0, r5)
            goto L47
        L3e:
            com.oculus.common.panelapp.PanelAppBase r5 = r4.mPanelApp
            com.oculus.vrshell.SystemUXRoute r0 = com.oculus.vrshell.SystemUXRoute.LOCAL_STREAM_START_FROM_DEVICE_DIALOG
            java.lang.String r1 = ""
            r5.actionNavigate(r0, r1)
        L47:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.captureutil.ScreenCaptureStopRecordingAbuseDialog.lambda$getDialogConfiguration$0$ScreenCaptureStopRecordingAbuseDialog(com.oculus.systemdialog.DialogResult):boolean");
    }
}
