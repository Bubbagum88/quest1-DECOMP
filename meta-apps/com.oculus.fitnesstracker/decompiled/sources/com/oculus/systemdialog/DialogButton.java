package com.oculus.systemdialog;

import X.AnonymousClass001;
import android.util.Log;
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

    public DialogButton(String str) {
        this.mButtonAction = str;
    }

    public String getButtonAction() {
        return this.mButtonAction;
    }

    public JSONObject getDialogButtonConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("action", this.mButtonAction);
            boolean z = this.mButtonAutoClose;
            if (!z) {
                A0T.put("autoClose", z);
            }
            return A0T;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog base button configuration JSON.", e);
            throw e;
        }
    }
}
