package com.oculus.systemdialog;

import X.AnonymousClass001;
import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogSwitch {
    public static final String DIALOG_SWITCH_CHECKED_CHANGE_ACTION = "switchCheckedChangeAction";
    public static final String DIALOG_SWITCH_CHECKED_KEY = "switchChecked";
    public static final String DIALOG_SWITCH_ID_KEY = "switchId";
    public static final String DIALOG_SWITCH_LABEL_KEY = "switchLabel";
    public static final String DIALOG_SWITCH_SEND_CHECKED_CHANGE_KEY = "sendSwitchCheckedChangeAction";
    public static final String DIALOG_SWITCH_TEXT_KEY = "switchText";
    public static final String TAG = "DialogSwitch";
    public boolean mDialogSwitchShouldSendCheckedChangeAction = false;
    public final String mId;
    public boolean mSwitchChecked;
    public final String mSwitchLabel;
    public final String mSwitchText;

    public DialogSwitch setChecked() {
        this.mSwitchChecked = true;
        return this;
    }

    public DialogSwitch setShouldSendCheckedChangeAction(boolean z) {
        this.mDialogSwitchShouldSendCheckedChangeAction = z;
        return this;
    }

    public DialogSwitch(String str, String str2, String str3) {
        this.mId = str;
        this.mSwitchLabel = str2;
        this.mSwitchText = str3;
    }

    public boolean getChecked() {
        return this.mSwitchChecked;
    }

    public JSONObject getDialogSwitchConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put(DIALOG_SWITCH_LABEL_KEY, this.mSwitchLabel);
            A0T.put(DIALOG_SWITCH_ID_KEY, this.mId);
            A0T.put(DIALOG_SWITCH_TEXT_KEY, this.mSwitchText);
            A0T.put(DIALOG_SWITCH_CHECKED_KEY, this.mSwitchChecked);
            A0T.put(DIALOG_SWITCH_SEND_CHECKED_CHANGE_KEY, this.mDialogSwitchShouldSendCheckedChangeAction);
            return A0T;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get switch configuration IPC parcel.", e);
            throw e;
        }
    }

    public String getId() {
        return this.mId;
    }

    public String getLabel() {
        return this.mSwitchLabel;
    }

    public boolean getShouldSendCheckedChangeAction() {
        return this.mDialogSwitchShouldSendCheckedChangeAction;
    }

    public String getText() {
        return this.mSwitchText;
    }
}
