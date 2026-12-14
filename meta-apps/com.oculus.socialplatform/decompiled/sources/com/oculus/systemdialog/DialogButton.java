package com.oculus.systemdialog;

import android.util.Log;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class DialogButton {
    public static final String DIALOG_BUTTON_ACTION_KEY = "action";
    public static final String DIALOG_BUTTON_AUTO_CLOSE_KEY = "autoClose";
    public static final String TAG = "DialogButton";
    public final String mButtonAction;
    public boolean mButtonAutoClose = true;

    public void setDoesNotAutoClose() {
        this.mButtonAutoClose = false;
    }

    public String getButtonAction() {
        return this.mButtonAction;
    }

    public DialogButton(String str) {
        this.mButtonAction = str;
    }

    public JSONObject getDialogButtonConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("action", this.mButtonAction);
            boolean z = this.mButtonAutoClose;
            if (!z) {
                A11.put("autoClose", z);
            }
            return A11;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog base button configuration JSON.", e);
            throw e;
        }
    }
}
