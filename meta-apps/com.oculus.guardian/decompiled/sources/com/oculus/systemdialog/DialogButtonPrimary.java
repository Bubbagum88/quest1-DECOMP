package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogButtonPrimary extends DialogButtonText {
    private static final String DIALOG_BUTTON_PRIMARY_STYLE_KEY = "style";
    private static final String TAG = DialogButtonPrimary.class.getSimpleName();
    private final DialogPrimaryButtonStyle mStyle;

    public DialogButtonPrimary(String buttonAction, String buttonText) {
        this(buttonAction, buttonText, DialogPrimaryButtonStyle.PRIMARY);
    }

    public DialogButtonPrimary(String buttonAction, String buttonText, DialogPrimaryButtonStyle style) {
        super(buttonAction, buttonText);
        this.mStyle = style;
    }

    public DialogPrimaryButtonStyle getStyle() {
        return this.mStyle;
    }

    @Override // com.oculus.systemdialog.DialogButtonText, com.oculus.systemdialog.DialogButton
    public JSONObject getDialogButtonConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogButtonConfigurationJson = super.getDialogButtonConfigurationIPCParcel();
            if (!this.mStyle.equals(DialogPrimaryButtonStyle.PRIMARY)) {
                dialogButtonConfigurationJson.put(DIALOG_BUTTON_PRIMARY_STYLE_KEY, this.mStyle.getIPCString());
            }
            return dialogButtonConfigurationJson;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog primary button configuration JSON.", jsonException);
            throw jsonException;
        }
    }
}
