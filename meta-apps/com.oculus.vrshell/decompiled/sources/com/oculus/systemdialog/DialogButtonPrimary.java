package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogButtonPrimary extends DialogButtonText {
    private static final String TAG = "DialogButtonPrimary";
    private final DialogPrimaryButtonStyle mStyle;

    public DialogButtonPrimary(String str, String str2) {
        this(str, str2, DialogPrimaryButtonStyle.PRIMARY);
    }

    public DialogButtonPrimary(String str, String str2, DialogPrimaryButtonStyle dialogPrimaryButtonStyle) {
        super(str, str2);
        this.mStyle = dialogPrimaryButtonStyle;
    }

    @Override // com.oculus.systemdialog.DialogButtonText, com.oculus.systemdialog.DialogButton
    public final JSONObject getDialogButtonConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogButtonConfigurationIPCParcel = super.getDialogButtonConfigurationIPCParcel();
            if (!this.mStyle.equals(DialogPrimaryButtonStyle.PRIMARY)) {
                dialogButtonConfigurationIPCParcel.put("style", this.mStyle.getIPCString());
            }
            return dialogButtonConfigurationIPCParcel;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog primary button configuration JSON.", e);
            throw e;
        }
    }
}
