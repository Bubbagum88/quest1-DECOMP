package com.oculus.panelapp.androiddialog.dialogs.common;

import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.vrshell.SystemUXRoute;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public interface CommonDialogController {
    String getEnvironmentArg(String str);

    float getGuardianValue(int i);

    void launch(SystemUXRoute systemUXRoute);

    void launch(SystemUXRoute systemUXRoute, String str);

    void sendCommandToShell(String str);

    void sendResult(String str);

    void setOnInputFlags(Consumer<Long> consumer);

    void setOnIpc(Consumer<String> consumer);

    void updateDialog(DialogDefinitionCustom dialogDefinitionCustom);
}
