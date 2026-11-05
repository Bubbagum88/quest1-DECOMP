package com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard;

import android.content.Context;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PhysicalTrackedKeyboardDebugVidPidDialog implements CommonDialog {
    private static final String PARAM_PACKAGE = "message";
    private final String message;

    public PhysicalTrackedKeyboardDebugVidPidDialog(JSONObject jSONObject) {
        this.message = jSONObject.optString("message", "");
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) {
        commonDialogController.updateDialog(new DialogDefinitionCustom(CommonSystemDialog.PHYSICAL_TRACKED_KEYBOARD_DEBUG_VIDPID.getDialogId(), "[META-ONLY] Bluetooth Keyboard VID/PID", this.message).setSecondaryButton(new DialogButtonText("cancel", "Dismiss")).setControllerBackButton(new DialogButton("cancel")));
    }
}
