package com.oculus.common.appversionutil.dialog;

import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;

/* loaded from: classes.dex */
public final class AppVersionDialogs {
    public static final String HIDE_ACTION = "hide";
    public static final String INTERNAL_WARNING_DIALOG_ID = "internal_app_version_warning_dialog";
    public static final String OKAY_ACTION = "okay";

    public static DialogDefinitionBase getAppVersionWarningDialog(String str, String str2) {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(INTERNAL_WARNING_DIALOG_ID, str2, str);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(OKAY_ACTION, "Okay"));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("hide", "Hide"));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton(OKAY_ACTION));
        return dialogDefinitionCustom;
    }
}
