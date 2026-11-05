package com.oculus.panelapp.androiddialog;

import androidx.annotation.Nullable;
import com.oculus.systemdialog.DialogDefinitionCustom;

/* loaded from: classes.dex */
public interface Dialog {
    void destroy();

    @Nullable
    DialogDefinitionCustom getDialogDefinition();

    @Nullable
    String getViewIdToActivate(DialogDefinitionCustom dialogDefinitionCustom, String str);

    boolean onControllerBackButton();

    void trimMemory();
}
