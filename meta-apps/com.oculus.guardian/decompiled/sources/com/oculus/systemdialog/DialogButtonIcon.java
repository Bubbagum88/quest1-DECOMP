package com.oculus.systemdialog;

import android.util.Log;
import com.oculus.systemdialog.DialogIcon;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogButtonIcon extends DialogButton {
    private static final String DIALOG_BUTTON_ICON_KEY = "icon";
    private static final String TAG = DialogButtonIcon.class.getSimpleName();
    private final DialogIcon.IconButton mButtonIcon;

    public DialogButtonIcon(String buttonAction, DialogIcon.IconButton buttonIcon) {
        super(buttonAction);
        this.mButtonIcon = buttonIcon;
    }

    public DialogIcon.IconButton getButtonIcon() {
        return this.mButtonIcon;
    }

    @Override // com.oculus.systemdialog.DialogButton
    public JSONObject getDialogButtonConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogButtonConfigurationJson = super.getDialogButtonConfigurationIPCParcel();
            dialogButtonConfigurationJson.put("icon", this.mButtonIcon.getIPCString());
            return dialogButtonConfigurationJson;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog icon button configuration JSON.", jsonException);
            throw jsonException;
        }
    }
}
