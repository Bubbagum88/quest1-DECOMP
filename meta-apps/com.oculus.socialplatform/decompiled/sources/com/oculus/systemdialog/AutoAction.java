package com.oculus.systemdialog;

import android.util.Log;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class AutoAction {
    public static final String DIALOG_AUTO_ACTION_ACTION_KEY = "action";
    public static final String DIALOG_AUTO_ACTION_DELAY_KEY = "delay";
    public static final String TAG = "AutoAction";
    public final String mAction;
    public final int mDelayMilliseconds;

    public String getAction() {
        return this.mAction;
    }

    public int getDelayMilliseconds() {
        return this.mDelayMilliseconds;
    }

    public AutoAction(String str, int i) {
        this.mAction = str;
        this.mDelayMilliseconds = i;
    }

    public JSONObject getAutoActionConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("action", this.mAction);
            A11.put(DIALOG_AUTO_ACTION_DELAY_KEY, this.mDelayMilliseconds);
            return A11;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog auto-action configuration JSON.", e);
            throw e;
        }
    }
}
