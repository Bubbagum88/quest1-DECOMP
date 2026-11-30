package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogSwitch {
    private static final String TAG = "DialogSwitch";
    private boolean mDialogSwitchShouldSendCheckedChangeAction = false;
    private final String mId;
    public boolean mSwitchChecked;
    private final String mSwitchLabel;
    private final String mSwitchText;

    public DialogSwitch(String str, String str2, String str3) {
        this.mId = str;
        this.mSwitchLabel = str2;
        this.mSwitchText = str3;
    }

    public final JSONObject getDialogSwitchConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("switchLabel", this.mSwitchLabel);
            jSONObject.put("switchId", this.mId);
            jSONObject.put("switchText", this.mSwitchText);
            jSONObject.put("switchChecked", this.mSwitchChecked);
            jSONObject.put("sendSwitchCheckedChangeAction", this.mDialogSwitchShouldSendCheckedChangeAction);
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get switch configuration IPC parcel.", e);
            throw e;
        }
    }
}
