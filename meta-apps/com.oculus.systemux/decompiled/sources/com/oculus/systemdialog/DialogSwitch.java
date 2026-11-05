package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogSwitch {
    public static final String DIALOG_SWITCH_CHECKED_CHANGE_ACTION = "switchCheckedChangeAction";
    public static final String DIALOG_SWITCH_CHECKED_KEY = "switchChecked";
    public static final String DIALOG_SWITCH_ID_KEY = "switchId";
    public static final String DIALOG_SWITCH_LABEL_KEY = "switchLabel";
    public static final String DIALOG_SWITCH_SEND_CHECKED_CHANGE_KEY = "sendSwitchCheckedChangeAction";
    public static final String DIALOG_SWITCH_TEXT_KEY = "switchText";
    private static final String TAG = "DialogSwitch";
    private boolean mDialogSwitchShouldSendCheckedChangeAction = false;
    private final String mId;
    private boolean mSwitchChecked;
    private final String mSwitchLabel;
    private final String mSwitchText;

    public DialogSwitch(String str, String str2, @Nullable String str3) {
        this.mId = str;
        this.mSwitchLabel = str2;
        this.mSwitchText = str3;
    }

    public DialogSwitch setChecked() {
        this.mSwitchChecked = true;
        return this;
    }

    public boolean getChecked() {
        return this.mSwitchChecked;
    }

    public String getLabel() {
        return this.mSwitchLabel;
    }

    public String getId() {
        return this.mId;
    }

    @Nullable
    public String getText() {
        return this.mSwitchText;
    }

    public DialogSwitch setShouldSendCheckedChangeAction(boolean z) {
        this.mDialogSwitchShouldSendCheckedChangeAction = z;
        return this;
    }

    public boolean getShouldSendCheckedChangeAction() {
        return this.mDialogSwitchShouldSendCheckedChangeAction;
    }

    public JSONObject getDialogSwitchConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(DIALOG_SWITCH_LABEL_KEY, this.mSwitchLabel);
            jSONObject.put(DIALOG_SWITCH_ID_KEY, this.mId);
            jSONObject.put(DIALOG_SWITCH_TEXT_KEY, this.mSwitchText);
            jSONObject.put(DIALOG_SWITCH_CHECKED_KEY, this.mSwitchChecked);
            jSONObject.put(DIALOG_SWITCH_SEND_CHECKED_CHANGE_KEY, this.mDialogSwitchShouldSendCheckedChangeAction);
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get switch configuration IPC parcel.", e);
            throw e;
        }
    }
}
