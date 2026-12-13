package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DialogCheckbox {
    public static final String DIALOG_CHECKBOX_CHECKED_CHANGE_ACTION = "checkboxCheckedChangeAction";
    public static final String DIALOG_CHECKBOX_CHECKED_KEY = "checkboxChecked";
    public static final String DIALOG_CHECKBOX_ID_KEY = "checkboxId";
    public static final String DIALOG_CHECKBOX_SEND_CHECKED_CHANGE_KEY = "sendCheckboxCheckedChangeAction";
    public static final String DIALOG_CHECKBOX_TEXT_KEY = "checkboxText";
    private static final String TAG = DialogCheckbox.class.getSimpleName();
    private boolean mCheckboxChecked;
    private final String mCheckboxText;
    private boolean mDialogCheckboxShouldSendCheckedChangeAction = false;
    private final String mId;

    public DialogCheckbox(String id, String text) {
        this.mId = id;
        this.mCheckboxText = text;
    }

    public DialogCheckbox setChecked() {
        this.mCheckboxChecked = true;
        return this;
    }

    public boolean getChecked() {
        return this.mCheckboxChecked;
    }

    public String getId() {
        return this.mId;
    }

    @Nullable
    public String getText() {
        return this.mCheckboxText;
    }

    public DialogCheckbox setShouldSendCheckedChangeAction(boolean shouldSendCheckedChangeAction) {
        this.mDialogCheckboxShouldSendCheckedChangeAction = shouldSendCheckedChangeAction;
        return this;
    }

    public boolean getShouldSendCheckedChangeAction() {
        return this.mDialogCheckboxShouldSendCheckedChangeAction;
    }

    public JSONObject getDialogCheckboxConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogCheckboxConfigurationIPCParcel = new JSONObject();
            dialogCheckboxConfigurationIPCParcel.put(DIALOG_CHECKBOX_ID_KEY, this.mId);
            dialogCheckboxConfigurationIPCParcel.put(DIALOG_CHECKBOX_TEXT_KEY, this.mCheckboxText);
            dialogCheckboxConfigurationIPCParcel.put(DIALOG_CHECKBOX_CHECKED_KEY, this.mCheckboxChecked);
            dialogCheckboxConfigurationIPCParcel.put(DIALOG_CHECKBOX_SEND_CHECKED_CHANGE_KEY, this.mDialogCheckboxShouldSendCheckedChangeAction);
            return dialogCheckboxConfigurationIPCParcel;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get checkbox configuration IPC parcel.", jsonException);
            throw jsonException;
        }
    }
}
