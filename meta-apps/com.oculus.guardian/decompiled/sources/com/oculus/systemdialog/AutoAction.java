package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class AutoAction {
    private static final String DIALOG_AUTO_ACTION_ACTION_KEY = "action";
    private static final String DIALOG_AUTO_ACTION_DELAY_KEY = "delay";
    private static final String TAG = AutoAction.class.getSimpleName();
    private final String mAction;
    private final int mDelayMilliseconds;

    public AutoAction(String action, int delayMilliseconds) {
        this.mAction = action;
        this.mDelayMilliseconds = delayMilliseconds;
    }

    public JSONObject getAutoActionConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogAutoActionConfigurationJson = new JSONObject();
            dialogAutoActionConfigurationJson.put("action", this.mAction);
            dialogAutoActionConfigurationJson.put(DIALOG_AUTO_ACTION_DELAY_KEY, this.mDelayMilliseconds);
            return dialogAutoActionConfigurationJson;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog auto-action configuration JSON.", jsonException);
            throw jsonException;
        }
    }

    public String getAction() {
        return this.mAction;
    }

    public int getDelayMilliseconds() {
        return this.mDelayMilliseconds;
    }
}
