package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class DialogButtonText extends DialogButton {
    public static final String DIALOG_BUTTON_AUTO_CLOSE_KEY = "autoClose";
    public static final String DIALOG_BUTTON_DISABLED_IF_NO_LIST_ITEM_SELECTED_KEY = "disabledIfNoListItemSelected";
    public static final String DIALOG_BUTTON_DISABLED_KEY = "disabled";
    public static final String DIALOG_BUTTON_DISABLED_UNTIL_SCROLLED_TO_BOTTOM_KEY = "disabledUntilBodyScrolledToBottom";
    public static final String DIALOG_BUTTON_TEXT_KEY = "text";
    public static final String TAG = "DialogButtonText";
    public boolean mButtonAutoClose;
    public boolean mButtonDisabled;
    public boolean mButtonDisabledIfNoListItemSelected;
    public boolean mButtonDisabledUntilScrolledToBottom;
    public final String mButtonText;

    public DialogButtonText setDisabledIfNoListItemSelected() {
        this.mButtonDisabledIfNoListItemSelected = true;
        return this;
    }

    public DialogButtonText setDisabledUntilScrolledToBottom() {
        this.mButtonDisabledUntilScrolledToBottom = true;
        return this;
    }

    public boolean getAutoClose() {
        return this.mButtonAutoClose;
    }

    public boolean getDisabled() {
        return this.mButtonDisabled;
    }

    public boolean getDisabledIfNoListItemSelected() {
        return this.mButtonDisabledIfNoListItemSelected;
    }

    public boolean getDisabledUntilScrolledToBottom() {
        return this.mButtonDisabledUntilScrolledToBottom;
    }

    public String getText() {
        return this.mButtonText;
    }

    public DialogButtonText setAutoClose(boolean z) {
        this.mButtonAutoClose = z;
        return this;
    }

    public DialogButtonText setDisabled(boolean z) {
        this.mButtonDisabled = z;
        return this;
    }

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
                dialogButtonConfigurationIPCParcel.put(DIALOG_BUTTON_DISABLED_KEY, true);
            }
            if (this.mButtonDisabledUntilScrolledToBottom) {
                dialogButtonConfigurationIPCParcel.put(DIALOG_BUTTON_DISABLED_UNTIL_SCROLLED_TO_BOTTOM_KEY, true);
            }
            if (this.mButtonDisabledIfNoListItemSelected) {
                dialogButtonConfigurationIPCParcel.put(DIALOG_BUTTON_DISABLED_IF_NO_LIST_ITEM_SELECTED_KEY, true);
            }
            boolean z = this.mButtonAutoClose;
            if (!z) {
                dialogButtonConfigurationIPCParcel.put("autoClose", z);
            }
            return dialogButtonConfigurationIPCParcel;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog text button configuration JSON.", e);
            throw e;
        }
    }

    public DialogButtonText setDisabled() {
        this.mButtonDisabled = true;
        return this;
    }
}
