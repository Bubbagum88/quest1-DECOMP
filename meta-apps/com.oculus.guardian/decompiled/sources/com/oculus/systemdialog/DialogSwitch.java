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
    private static final String TAG = DialogSwitch.class.getSimpleName();
    private boolean mDialogSwitchShouldSendCheckedChangeAction = false;
    private final String mId;
    private boolean mSwitchChecked;
    private final String mSwitchLabel;
    private final String mSwitchText;

    public DialogSwitch(String id, String label, @Nullable String text) {
        this.mId = id;
        this.mSwitchLabel = label;
        this.mSwitchText = text;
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

    public DialogSwitch setShouldSendCheckedChangeAction(boolean shouldSendCheckedChangeAction) {
        this.mDialogSwitchShouldSendCheckedChangeAction = shouldSendCheckedChangeAction;
        return this;
    }

    public boolean getShouldSendCheckedChangeAction() {
        return this.mDialogSwitchShouldSendCheckedChangeAction;
    }

    public JSONObject getDialogSwitchConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogSwitchConfigurationIPCParcel = new JSONObject();
            dialogSwitchConfigurationIPCParcel.put(DIALOG_SWITCH_LABEL_KEY, this.mSwitchLabel);
            dialogSwitchConfigurationIPCParcel.put(DIALOG_SWITCH_ID_KEY, this.mId);
            dialogSwitchConfigurationIPCParcel.put(DIALOG_SWITCH_TEXT_KEY, this.mSwitchText);
            dialogSwitchConfigurationIPCParcel.put(DIALOG_SWITCH_CHECKED_KEY, this.mSwitchChecked);
            dialogSwitchConfigurationIPCParcel.put(DIALOG_SWITCH_SEND_CHECKED_CHANGE_KEY, this.mDialogSwitchShouldSendCheckedChangeAction);
            return dialogSwitchConfigurationIPCParcel;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get switch configuration IPC parcel.", jsonException);
            throw jsonException;
        }
    }
}
