package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogListTitle {
    private static final String TAG = "DialogListTitle";
    private final boolean mShowProgressIndicator = true;
    private final String mText;

    public DialogListTitle(String str, boolean z) {
        this.mText = str;
    }

    public final JSONObject getDialogListTitleConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("text", this.mText);
            if (this.mShowProgressIndicator) {
                jSONObject.put("showProgressIndicator", true);
            }
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog list title configuration IPC parcel.", e);
            throw e;
        }
    }
}
