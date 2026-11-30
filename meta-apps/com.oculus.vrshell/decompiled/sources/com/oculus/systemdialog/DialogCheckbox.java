package com.oculus.systemdialog;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DialogCheckbox {
    private static final String TAG = "DialogCheckbox";
    private boolean mCheckboxChecked;
    private final String mCheckboxText;
    private boolean mDialogCheckboxShouldSendCheckedChangeAction;
    private final String mId;

    public final JSONObject getDialogCheckboxConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("checkboxId", this.mId);
            jSONObject.put("checkboxText", this.mCheckboxText);
            jSONObject.put("checkboxChecked", this.mCheckboxChecked);
            jSONObject.put("sendCheckboxCheckedChangeAction", this.mDialogCheckboxShouldSendCheckedChangeAction);
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get checkbox configuration IPC parcel.", e);
            throw e;
        }
    }
}
