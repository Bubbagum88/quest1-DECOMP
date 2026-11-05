package com.oculus.socialdialogs;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.common.socialdialogs.R;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;

/* loaded from: classes.dex */
public class SocialActionDialogs {
    public static final String CANCEL_ACTION = "cancel";
    public static final String CLOSE_ACTION = "close";

    public static DialogDefinitionBase getMetaAccountMigrationDialog(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("social_dialogs_meta_account_migration", resources.getString(R.string.social_dialogs_meta_account_creation_title), resources.getString(R.string.social_dialogs_meta_account_creation_description));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("close", resources.getString(R.string.social_dialogs_close_button_text)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        return dialogDefinitionCustom;
    }
}
