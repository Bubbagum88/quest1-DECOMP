package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DialogButton {
    private static final String TAG = "DialogButton";
    private final String mButtonAction;
    public boolean mButtonAutoClose = true;

    public DialogButton(String str) {
        this.mButtonAction = str;
    }

    public JSONObject getDialogButtonConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("action", this.mButtonAction);
            if (!this.mButtonAutoClose) {
                jSONObject.put("autoClose", this.mButtonAutoClose);
            }
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog base button configuration JSON.", e);
            throw e;
        }
    }
}
