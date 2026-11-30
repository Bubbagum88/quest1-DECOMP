package com.oculus.systemdialog;

import android.util.Log;

/* loaded from: classes.dex */
public abstract class DialogDefinitionBase {
    private static final String TAG = "DialogDefinitionBase";
    protected final String mDialogId;
    public DialogResultHandler mDialogResultHandler;

    public abstract String getDialogConfigurationIPCParcel();

    public DialogDefinitionBase(String str) {
        this.mDialogId = str;
    }

    public final boolean handleDialogResult(DialogResult dialogResult) {
        if (dialogResult == null) {
            Log.e(TAG, "Unable to handle null dialog result.");
            return false;
        }
        String str = dialogResult.mDialogId;
        if (!this.mDialogId.equals(str)) {
            Log.e(TAG, String.format("Expected dialog ID \"%s\" but found \"%s\" instead. Unable to handle dialog result: %s.", this.mDialogId, str, dialogResult.toString()));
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
