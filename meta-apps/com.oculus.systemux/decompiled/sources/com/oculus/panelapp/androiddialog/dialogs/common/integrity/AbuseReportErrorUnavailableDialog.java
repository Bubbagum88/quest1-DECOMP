package com.oculus.panelapp.androiddialog.dialogs.common.integrity;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AbuseReportErrorUnavailableDialog implements CommonDialog {
    private String mAppName;

    public AbuseReportErrorUnavailableDialog(JSONObject jSONObject) {
        this.mAppName = jSONObject.optString("app_name", "");
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) throws Resources.NotFoundException {
        String string = context.getResources().getString(R.string.abuse_report_error_unavailable_dialog__body_no_appname);
        if (!this.mAppName.isEmpty()) {
            string = context.getResources().getString(R.string.abuse_report_error_unavailable_dialog__body, this.mAppName);
        }
        commonDialogController.updateDialog(new DialogDefinitionCustom(CommonSystemDialog.ABUSE_REPORT_ERROR_UNAVAILABLE.getDialogId(), context.getResources().getString(R.string.abuse_report_error_unavailable_dialog__title), string).setPrimaryButton(new DialogButtonText("close", context.getResources().getString(R.string.abuse_report_error_unavailable_dialog__close))).setControllerBackButton(new DialogButton("close")));
    }
}
