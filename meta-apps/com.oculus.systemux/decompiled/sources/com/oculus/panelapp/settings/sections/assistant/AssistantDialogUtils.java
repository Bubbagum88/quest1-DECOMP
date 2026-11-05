package com.oculus.panelapp.settings.sections.assistant;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.settings.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AssistantDialogUtils {
    public static final String TRY_AGAIN = "try_again";
    private static final String UPDATE_VOICE_STORAGE_ERROR_DIALOG_ID = "update_voice_storage_error_dialog";

    public static DialogDefinitionCustom getUpdateVoiceStorageErrorDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(UPDATE_VOICE_STORAGE_ERROR_DIALOG_ID, resources.getString(R.string.settings_voice_storage_error_dialog_title), resources.getString(R.string.settings_voice_storage_error_dialog_subtitle));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_voice_storage_error_dialog_close)));
        return dialogDefinitionCustom;
    }
}
