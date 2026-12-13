package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DialogButtonText extends DialogButton {
    private static final String DIALOG_BUTTON_AUTO_CLOSE_KEY = "autoClose";
    private static final String DIALOG_BUTTON_DISABLED_IF_NO_LIST_ITEM_SELECTED_KEY = "disabledIfNoListItemSelected";
    private static final String DIALOG_BUTTON_DISABLED_KEY = "disabled";
    private static final String DIALOG_BUTTON_DISABLED_UNTIL_SCROLLED_TO_BOTTOM_KEY = "disabledUntilBodyScrolledToBottom";
    private static final String DIALOG_BUTTON_TEXT_KEY = "text";
    private static final String TAG = DialogButtonText.class.getSimpleName();
    private boolean mButtonAutoClose;
    private boolean mButtonDisabled;
    private boolean mButtonDisabledIfNoListItemSelected;
    private boolean mButtonDisabledUntilScrolledToBottom;
    private final String mButtonText;

    public DialogButtonText(String buttonAction, String buttonText) {
        super(buttonAction);
        this.mButtonText = buttonText;
        this.mButtonDisabled = false;
        this.mButtonDisabledUntilScrolledToBottom = false;
        this.mButtonDisabledIfNoListItemSelected = false;
        this.mButtonAutoClose = true;
    }

    public String getText() {
        return this.mButtonText;
    }

    public boolean getDisabled() {
        return this.mButtonDisabled;
    }

    public DialogButtonText setDisabled(boolean disabled) {
        this.mButtonDisabled = disabled;
        return this;
    }

    public DialogButtonText setDisabled() {
        return setDisabled(true);
    }

    public boolean getDisabledUntilScrolledToBottom() {
        return this.mButtonDisabledUntilScrolledToBottom;
    }

    public DialogButtonText setDisabledUntilScrolledToBottom() {
        this.mButtonDisabledUntilScrolledToBottom = true;
        return this;
    }

    public boolean getDisabledIfNoListItemSelected() {
        return this.mButtonDisabledIfNoListItemSelected;
    }

    public DialogButtonText setDisabledIfNoListItemSelected() {
        this.mButtonDisabledIfNoListItemSelected = true;
        return this;
    }

    public boolean getAutoClose() {
        return this.mButtonAutoClose;
    }

    public DialogButtonText setAutoClose(boolean autoClose) {
        this.mButtonAutoClose = autoClose;
        return this;
    }

    @Override // com.oculus.systemdialog.DialogButton
    public JSONObject getDialogButtonConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogButtonConfigurationJson = super.getDialogButtonConfigurationIPCParcel();
            dialogButtonConfigurationJson.put("text", this.mButtonText);
            if (this.mButtonDisabled) {
                dialogButtonConfigurationJson.put(DIALOG_BUTTON_DISABLED_KEY, true);
            }
            if (this.mButtonDisabledUntilScrolledToBottom) {
                dialogButtonConfigurationJson.put(DIALOG_BUTTON_DISABLED_UNTIL_SCROLLED_TO_BOTTOM_KEY, true);
            }
            if (this.mButtonDisabledIfNoListItemSelected) {
                dialogButtonConfigurationJson.put(DIALOG_BUTTON_DISABLED_IF_NO_LIST_ITEM_SELECTED_KEY, true);
            }
            if (!this.mButtonAutoClose) {
                dialogButtonConfigurationJson.put("autoClose", this.mButtonAutoClose);
            }
            return dialogButtonConfigurationJson;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog text button configuration JSON.", jsonException);
            throw jsonException;
        }
    }
}
