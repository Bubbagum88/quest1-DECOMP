package com.oculus.common.captureutil;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;

/* loaded from: classes.dex */
public class EndLivestreamConfirmationDialog {
    private static final String DIALOG_ID = "end_livestream_confirmation_dialog";
    private static final String END_LIVESTREAM_ACTION = "end_livestream";
    private static final String TAG = LoggingUtil.tag(EndLivestreamConfirmationDialog.class);
    private final Context mContext;
    private final DialogManager mDialogManager;

    public EndLivestreamConfirmationDialog(Context context, DialogManager dialogManager) {
        this.mDialogManager = dialogManager;
        this.mContext = context;
    }

    public void renderDialog() {
        Log.d(TAG, "Render EndLivestreamConfirmationDialog");
        this.mDialogManager.showDialog(getDialogConfiguration());
    }

    private DialogDefinitionCustom getDialogConfiguration() {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, resources.getString(R.string.anytime_detail_end_livestream_confirmation_dialog_title), resources.getString(R.string.anytime_detail_end_livestream_confirmation_dialog_description));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(END_LIVESTREAM_ACTION, resources.getString(R.string.anytime_detail_end_livestream_confirmation_dialog_confirm_button_text)));
        dialogDefinitionCustom.setTertiaryButton(new DialogButtonText("close", resources.getString(R.string.anytime_detail_end_livestream_confirmation_dialog_cancel_button_text)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.captureutil.-$$Lambda$EndLivestreamConfirmationDialog$vjWdDdVV07W9IyOWqNf4KcWWqu4
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$getDialogConfiguration$0$EndLivestreamConfirmationDialog(dialogResult);
            }
        });
        return dialogDefinitionCustom;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$getDialogConfiguration$0$EndLivestreamConfirmationDialog(com.oculus.systemdialog.DialogResult r6) {
        /*
            r5 = this;
            java.lang.String r0 = r6.getDialogAction()
            int r1 = r0.hashCode()
            r2 = 94756344(0x5a5ddf8, float:1.5598064E-35)
            r3 = 0
            r4 = 1
            if (r1 == r2) goto L1f
            r2 = 1167254864(0x4592e550, float:4700.664)
            if (r1 == r2) goto L15
            goto L29
        L15:
            java.lang.String r1 = "end_livestream"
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
            if (r0 == 0) goto L3f
            if (r0 == r4) goto L3e
            java.lang.String r0 = com.oculus.common.captureutil.EndLivestreamConfirmationDialog.TAG
            org.json.JSONObject r6 = r6.getDialogResultJson()
            java.lang.String r1 = "Unhandled dialog result: %s"
            java.lang.String r6 = com.facebook.common.stringformat.StringFormatUtil.formatStrLocaleSafe(r1, r6)
            android.util.Log.d(r0, r6)
            return r3
        L3e:
            return r4
        L3f:
            r5.stopLivestreamToFacebook()
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.captureutil.EndLivestreamConfirmationDialog.lambda$getDialogConfiguration$0$EndLivestreamConfirmationDialog(com.oculus.systemdialog.DialogResult):boolean");
    }

    private void stopLivestreamToFacebook() {
        Log.d(TAG, "stopLivestreamToFacebook");
        MetaCamClientHolder.INSTANCE.getInstance(this.mContext).waitForLivestreamingServiceConnected(new OnServiceConnected() { // from class: com.oculus.common.captureutil.-$$Lambda$EndLivestreamConfirmationDialog$7dwDIIuVh2aVNrMSIDdruOk6_7Q
            @Override // com.oculus.metacam.client.OnServiceConnected
            public final void onConnected() {
                this.f$0.lambda$stopLivestreamToFacebook$1$EndLivestreamConfirmationDialog();
            }
        });
    }

    public /* synthetic */ void lambda$stopLivestreamToFacebook$1$EndLivestreamConfirmationDialog() {
        Log.d(TAG, "MetaCam Client connected.");
        MetaCamClientHolder.INSTANCE.getInstance(this.mContext).stopLivestreamToFacebook();
    }
}
