package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class DialogDefinitionBase {
    public static final String DIALOG_ID_KEY = "dialogId";
    public static final String DIALOG_TYPE_COMMON_VALUE = "common";
    public static final String DIALOG_TYPE_CUSTOM_VALUE = "custom";
    public static final String DIALOG_TYPE_KEY = "type";
    private static final String TAG = DialogDefinitionBase.class.getSimpleName();
    protected final String mDialogId;
    private DialogResultHandler mDialogResultHandler;

    public abstract String getDialogConfigurationIPCParcel();

    public DialogDefinitionBase(String dialogId) {
        this.mDialogId = dialogId;
    }

    public void setDialogResultHandler(DialogResultHandler dialogResultHandler) {
        this.mDialogResultHandler = dialogResultHandler;
    }

    @Nullable
    public DialogResultHandler getDialogResultHandler() {
        return this.mDialogResultHandler;
    }

    public String getDialogId() {
        return this.mDialogId;
    }

    public boolean handleDialogResult(@Nullable DialogResult dialogResult) {
        if (dialogResult == null) {
            Log.e(TAG, "Unable to handle null dialog result.");
            return false;
        }
        String dialogId = dialogResult.getDialogId();
        if (!this.mDialogId.equals(dialogId)) {
            Log.e(TAG, String.format("Expected dialog ID \"%s\" but found \"%s\" instead. Unable to handle dialog result: %s.", this.mDialogId, dialogId, dialogResult.toString()));
            return false;
        }
        DialogResultHandler dialogResultHandler = this.mDialogResultHandler;
        if (dialogResultHandler == null) {
            Log.i(TAG, String.format("Dialog result handler not specified for dialog result: %s.", dialogResult.toString()));
            return false;
        }
        if (dialogResultHandler.handleDialogResult(dialogResult)) {
            return true;
        }
        Log.e(TAG, String.format("The current dialog result handler does not handle dialog result: %s.", dialogResult.toString()));
        return false;
    }
}
