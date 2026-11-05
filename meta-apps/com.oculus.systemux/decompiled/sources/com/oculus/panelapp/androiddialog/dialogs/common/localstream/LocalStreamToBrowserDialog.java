package com.oculus.panelapp.androiddialog.dialogs.common.localstream;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LocalStreamToBrowserDialog implements CommonDialog {
    private static final String DISABLE_ACTION = "disable";
    private static final String DONE_ACTION = "done";
    private static final String HIDE_LOCAL_STREAM_TO_BROWSER_DIALOG_PREF_KEY = "hide_local_stream_to_browser_description";
    private static final String STOP_CASTING_ACTION = "stop_casting";
    private CommonDialogController mCommonDialogController;
    private Context mContext;

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) {
        this.mContext = context;
        this.mCommonDialogController = commonDialogController;
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CommonSystemDialog.LOCAL_STREAM_TO_BROWSER.getDialogId(), resources.getString(R.string.local_stream_to_browser_dialog_title), resources.getString(R.string.local_stream_to_browser_dialog_description));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("done", resources.getString(R.string.local_stream_to_browser_dialog_button_done)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText(DISABLE_ACTION, resources.getString(R.string.local_stream_to_browser_dialog_disable_warning)));
        dialogDefinitionCustom.setTertiaryButton(new DialogButtonText(STOP_CASTING_ACTION, resources.getString(R.string.local_stream_to_browser_dialog_stop_casting)));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.localstream.-$$Lambda$LocalStreamToBrowserDialog$iK2pv0qp_oeq2gc-hV4n3AwI8jk
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$initialize$0$LocalStreamToBrowserDialog(dialogResult);
            }
        });
        this.mCommonDialogController.updateDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$initialize$0$LocalStreamToBrowserDialog(DialogResult dialogResult) {
        onAction(dialogResult.getDialogAction(), (String[]) dialogResult.getDialogSelectedListItemIds().toArray(new String[0]));
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void onAction(java.lang.String r4, java.lang.String[] r5) {
        /*
            r3 = this;
            int r5 = r4.hashCode()
            r0 = 1671308008(0x639e22e8, float:5.8342016E21)
            r1 = 1
            if (r5 == r0) goto L1b
            r0 = 1675652358(0x63e06d06, float:8.279853E21)
            if (r5 == r0) goto L10
            goto L25
        L10:
            java.lang.String r5 = "stop_casting"
            boolean r5 = r4.equals(r5)
            if (r5 == 0) goto L25
            r5 = 1
            goto L26
        L1b:
            java.lang.String r5 = "disable"
            boolean r5 = r4.equals(r5)
            if (r5 == 0) goto L25
            r5 = 0
            goto L26
        L25:
            r5 = -1
        L26:
            if (r5 == 0) goto L31
            if (r5 == r1) goto L2b
            goto L3e
        L2b:
            android.content.Context r5 = r3.mContext
            com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamUtils.broadcastLocalStreamStopIntent(r5)
            goto L3e
        L31:
            android.content.Context r5 = r3.mContext
            com.oculus.vrshell.sharedprefs.PrefKey r0 = com.oculus.vrshell.sharedprefs.SharedKeys.SETTINGS
            java.lang.String r2 = "hide_local_stream_to_browser_description"
            com.oculus.vrshell.sharedprefs.PrefKey r0 = r0.extend(r2)
            com.oculus.vrshell.sharedprefs.SharedPreferencesHelper.putBoolean(r5, r0, r1)
        L3e:
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r5 = r3.mCommonDialogController
            r5.sendResult(r4)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamToBrowserDialog.onAction(java.lang.String, java.lang.String[]):void");
    }
}
