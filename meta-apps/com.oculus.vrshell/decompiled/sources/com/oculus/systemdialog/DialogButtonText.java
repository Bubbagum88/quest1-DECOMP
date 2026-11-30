package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DialogButtonText extends DialogButton {
    private static final String TAG = "DialogButtonText";
    private boolean mButtonAutoClose;
    public boolean mButtonDisabled;
    public boolean mButtonDisabledIfNoListItemSelected;
    public boolean mButtonDisabledUntilScrolledToBottom;
    private final String mButtonText;

    public DialogButtonText(String str, String str2) {
        super(str);
        this.mButtonText = str2;
        this.mButtonDisabled = false;
        this.mButtonDisabledUntilScrolledToBottom = false;
        this.mButtonDisabledIfNoListItemSelected = false;
        this.mButtonAutoClose = true;
    }

    @Override // com.oculus.systemdialog.DialogButton
    public JSONObject getDialogButtonConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogButtonConfigurationIPCParcel = super.getDialogButtonConfigurationIPCParcel();
            dialogButtonConfigurationIPCParcel.put("text", this.mButtonText);
            if (this.mButtonDisabled) {
                dialogButtonConfigurationIPCParcel.put("disabled", true);
            }
            if (this.mButtonDisabledUntilScrolledToBottom) {
                dialogButtonConfigurationIPCParcel.put("disabledUntilBodyScrolledToBottom", true);
            }
            if (this.mButtonDisabledIfNoListItemSelected) {
                dialogButtonConfigurationIPCParcel.put("disabledIfNoListItemSelected", true);
            }
            if (!this.mButtonAutoClose) {
                dialogButtonConfigurationIPCParcel.put("autoClose", this.mButtonAutoClose);
            }
            return dialogButtonConfigurationIPCParcel;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog text button configuration JSON.", e);
            throw e;
        }
    }
}
