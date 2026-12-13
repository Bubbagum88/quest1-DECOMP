package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import org.json.JSONException;

/* loaded from: classes.dex */
public class DialogManager {
    private static final String TAG = DialogManager.class.getSimpleName();
    private DialogState mSystemDialogState = DialogState.NoAction;
    private DialogDefinitionBase mCurrentSystemDialog = null;

    private enum DialogState {
        NoAction,
        Show,
        Hide
    }

    public void showDialog(DialogDefinitionBase dialog) {
        this.mCurrentSystemDialog = dialog;
        this.mSystemDialogState = DialogState.Show;
    }

    public void hideDialog() {
        this.mCurrentSystemDialog = null;
        this.mSystemDialogState = DialogState.Hide;
    }

    public void handleSystemDialogResult(String dialogResultJsonString) throws JSONException {
        Log.i(TAG, "Received system dialog result: " + dialogResultJsonString);
        DialogResult dialogResult = DialogResult.fromJson(dialogResultJsonString);
        if (dialogResult == null) {
            Log.e(TAG, String.format("null dialog result cannot be processed, invalid dialog result string: %s. Closing system dialog.", dialogResultJsonString));
            hideDialog();
            return;
        }
        if (this.mCurrentSystemDialog == null) {
            Log.e(TAG, String.format("null dialog cannot handle dialog result: %s. Closing system dialog.", dialogResult.toString()));
            hideDialog();
            return;
        }
        DialogDefinitionBase previousSystemDialog = this.mCurrentSystemDialog;
        if (dialogResult.getDialogAutoClose()) {
            Log.i(TAG, "The current dialog was auto-closed by VrShell. Closing system dialog.");
            hideDialog();
        }
        if (!previousSystemDialog.handleDialogResult(dialogResult)) {
            Log.i(TAG, String.format("The current dialog does not handle dialog result: %s. Closing system dialog.", dialogResult.toString()));
            hideDialog();
        }
    }

    public String getDialogId() {
        DialogDefinitionBase dialogDefinitionBase = this.mCurrentSystemDialog;
        if (dialogDefinitionBase != null) {
            return dialogDefinitionBase.getDialogId();
        }
        return null;
    }

    @Nullable
    public String getDialogIPC() {
        String dialogIPC = null;
        if (this.mSystemDialogState == DialogState.Show) {
            DialogDefinitionBase dialogDefinitionBase = this.mCurrentSystemDialog;
            if (dialogDefinitionBase == null) {
                return null;
            }
            dialogIPC = String.format("dialog show %s", dialogDefinitionBase.getDialogConfigurationIPCParcel());
        } else if (this.mSystemDialogState == DialogState.Hide) {
            dialogIPC = "dialog hide";
            this.mCurrentSystemDialog = null;
        }
        this.mSystemDialogState = DialogState.NoAction;
        return dialogIPC;
    }
}
