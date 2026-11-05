package com.oculus.panelapp.destinationui.dialog;

import android.content.Context;
import com.oculus.panelapp.destinationui.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: EnvironmentNotEntitledDialog.kt */
@Metadata
/* loaded from: classes2.dex */
public final class EnvironmentNotEntitledDialog {

    @NotNull
    public static final String ACTION_OK = "ok";

    @NotNull
    private static final String DIALOG_ID = "environment_not_entitled_dialog";

    @NotNull
    public static final EnvironmentNotEntitledDialog INSTANCE = new EnvironmentNotEntitledDialog();

    private EnvironmentNotEntitledDialog() {
    }

    @NotNull
    public final DialogDefinitionCustom getInstance(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, context.getResources().getString(R.string.environment_error_dialog_title), context.getResources().getString(R.string.environment_error_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(ACTION_OK, context.getResources().getString(R.string.environment_error_dialog_ok)));
        return dialogDefinitionCustom;
    }
}
