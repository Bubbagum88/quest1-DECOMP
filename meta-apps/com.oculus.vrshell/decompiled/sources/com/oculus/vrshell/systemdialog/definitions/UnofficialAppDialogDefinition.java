package com.oculus.vrshell.systemdialog.definitions;

import android.content.Context;
import android.net.UrlQuerySanitizer;
import android.text.Html;
import android.text.Spanned;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.R;
import com.oculus.vrshell.systemdialog.ShellDialogDefinition;
import com.oculus.vrshell.util.LibraryApiUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UnofficialAppDialogDefinition extends ShellDialogDefinition {
    public UnofficialAppDialogDefinition(Context context, String str, String str2) {
        super(build(context, str, str2));
    }

    private static DialogDefinitionCustom build(Context context, String str, String str2) {
        String safeApplicationName;
        UrlQuerySanitizer urlQuerySanitizer = new UrlQuerySanitizer(str2);
        String str3 = (String) Assertions.assertNotNull(urlQuerySanitizer.getValue("package_name"));
        String value = urlQuerySanitizer.getValue("action");
        try {
            safeApplicationName = LibraryApiUtil.getSafeApplicationName(context, str3);
        } catch (IllegalArgumentException unused) {
            safeApplicationName = "{App Name}";
        }
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(str, context.getResources().getString(R.string.unofficial_app_title), (String) Assertions.assertNotNull(Html.toHtml((Spanned) Assertions.assertNotNull(Html.fromHtml(context.getResources().getString(R.string.unofficial_app_body, safeApplicationName), 0)), 0)));
        dialogDefinitionCustom.mDialogPrimaryButton = new DialogButtonText("restore_app", context.getResources().getString(R.string.unofficial_app_restore_button));
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        if ("shell_dialog_unofficial_app_installed".equals(str)) {
            dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("cancel", context.getResources().getString(R.string.unofficial_app_close_button));
            return dialogDefinitionCustom;
        }
        if (value == null) {
            throw new UnsupportedOperationException("Unknown unofficial app launch action");
        }
        char c = 65535;
        int iHashCode = value.hashCode();
        if (iHashCode != 2656902) {
            if (iHashCode == 63294573 && value.equals("BLOCK")) {
                c = 0;
            }
        } else if (value.equals("WARN")) {
            c = 1;
        }
        if (c == 0) {
            dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("quit", context.getResources().getString(R.string.unofficial_app_close_button));
            return dialogDefinitionCustom;
        }
        if (c != 1) {
            throw new UnsupportedOperationException("Unknown unofficial app launch action");
        }
        dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("continue", context.getResources().getString(R.string.unofficial_app_launched_open_button));
        dialogDefinitionCustom.mDialogTertiaryButton = new DialogButtonText("quit", context.getResources().getString(R.string.unofficial_app_close_button));
        return dialogDefinitionCustom;
    }
}
