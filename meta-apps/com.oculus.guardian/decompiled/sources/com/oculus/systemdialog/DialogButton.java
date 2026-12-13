package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DialogButton {
    private static final String DIALOG_BUTTON_ACTION_KEY = "action";
    private static final String DIALOG_BUTTON_AUTO_CLOSE_KEY = "autoClose";
    private static final String TAG = DialogButton.class.getSimpleName();
    private final String mButtonAction;
    private boolean mButtonAutoClose = true;

    public DialogButton(String buttonAction) {
        this.mButtonAction = buttonAction;
    }

    public void setDoesNotAutoClose() {
        this.mButtonAutoClose = false;
    }

    public String getButtonAction() {
        return this.mButtonAction;
    }

    public JSONObject getDialogButtonConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogButtonConfigurationJson = new JSONObject();
            dialogButtonConfigurationJson.put("action", this.mButtonAction);
            if (!this.mButtonAutoClose) {
                dialogButtonConfigurationJson.put("autoClose", this.mButtonAutoClose);
            }
            return dialogButtonConfigurationJson;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog base button configuration JSON.", jsonException);
            throw jsonException;
        }
    }
}
