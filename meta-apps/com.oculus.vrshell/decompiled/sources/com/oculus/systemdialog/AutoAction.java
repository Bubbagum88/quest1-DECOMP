package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class AutoAction {
    private static final String TAG = "AutoAction";
    private final String mAction;
    private final int mDelayMilliseconds;

    public AutoAction(String str, int i) {
        this.mAction = str;
        this.mDelayMilliseconds = i;
    }

    public final JSONObject getAutoActionConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("action", this.mAction);
            jSONObject.put("delay", this.mDelayMilliseconds);
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog auto-action configuration JSON.", e);
            throw e;
        }
    }
}
