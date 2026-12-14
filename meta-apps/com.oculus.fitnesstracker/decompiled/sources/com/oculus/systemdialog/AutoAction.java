package com.oculus.systemdialog;

import X.AnonymousClass001;
import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class AutoAction {
    public static final String DIALOG_AUTO_ACTION_ACTION_KEY = "action";
    public static final String DIALOG_AUTO_ACTION_DELAY_KEY = "delay";
    public static final String TAG = "AutoAction";
    public final String mAction;
    public final int mDelayMilliseconds;

    public AutoAction(String str, int i) {
        this.mAction = str;
        this.mDelayMilliseconds = i;
    }

    public String getAction() {
        return this.mAction;
    }

    public JSONObject getAutoActionConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("action", this.mAction);
            A0T.put(DIALOG_AUTO_ACTION_DELAY_KEY, this.mDelayMilliseconds);
            return A0T;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog auto-action configuration JSON.", e);
            throw e;
        }
    }

    public int getDelayMilliseconds() {
        return this.mDelayMilliseconds;
    }
}
