package com.oculus.panelapp.settings.sections.privacy;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.SettingsSection;
import com.oculus.panelapp.settings.ui.SettingsNullState;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PrivacySettingsUtil {
    public static void showErrorDialogWithDefaultOnClose(Context context, SettingsPanelApp settingsPanelApp) throws Resources.NotFoundException {
        showErrorDialog(null, null, context, settingsPanelApp);
    }

    public static void showErrorDialog(@Nullable final SystemUXRoute systemUXRoute, @Nullable final String str, Context context, final SettingsPanelApp settingsPanelApp) throws Resources.NotFoundException {
        String string = context.getResources().getString(R.string.settings_privacy_error_dialog_title);
        String string2 = context.getResources().getString(R.string.settings_privacy_error_dialog_body);
        String string3 = context.getResources().getString(R.string.settings_privacy_error_dialog_close);
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("privacy_error_dialog", string, string2);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", string3));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$PrivacySettingsUtil$wkE3I5O7dnxA3vEA5Ds-_lhRbdg
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return PrivacySettingsUtil.lambda$showErrorDialog$0(systemUXRoute, str, settingsPanelApp, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showErrorDialog$0(SystemUXRoute systemUXRoute, String str, SettingsPanelApp settingsPanelApp, DialogResult dialogResult) {
        if (!"close".equals(dialogResult.getDialogAction()) || systemUXRoute == null || str == null) {
            return false;
        }
        settingsPanelApp.actionNavigate(systemUXRoute, str);
        return true;
    }

    public static void showError(SettingsPanelApp settingsPanelApp, final Context context, final SettingsSection settingsSection, final Runnable runnable) {
        settingsPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$PrivacySettingsUtil$-5idD4Ck0lNe_aEoKd92wB6T6PQ
            @Override // java.lang.Runnable
            public final void run() {
                PrivacySettingsUtil.lambda$showError$1(context, settingsSection, runnable);
            }
        });
    }

    static /* synthetic */ void lambda$showError$1(Context context, SettingsSection settingsSection, Runnable runnable) {
        SettingsNullState.Builder builder = new SettingsNullState.Builder(context);
        builder.withTitle(R.string.settings_privacy_error_title);
        builder.withSubtitle(R.string.settings_privacy_error_subtitle);
        settingsSection.clearSettingsItems();
        settingsSection.addSettingsItem(builder);
        runnable.run();
    }
}
