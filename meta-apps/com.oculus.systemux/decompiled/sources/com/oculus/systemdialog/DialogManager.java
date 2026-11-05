package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public class DialogManager {
    private static final String TAG = "DialogManager";
    private DialogState mSystemDialogState = DialogState.NoAction;
    private DialogDefinitionBase mCurrentSystemDialog = null;

    private enum DialogState {
        NoAction,
        Show,
        Hide
    }

    public void showDialog(DialogDefinitionBase dialogDefinitionBase) {
        this.mCurrentSystemDialog = dialogDefinitionBase;
        this.mSystemDialogState = DialogState.Show;
    }

    public void hideDialog() {
        this.mCurrentSystemDialog = null;
        this.mSystemDialogState = DialogState.Hide;
    }

    public void handleSystemDialogResult(String str) {
        Log.i(TAG, "Received system dialog result: " + str);
        DialogResult dialogResultFromJson = DialogResult.fromJson(str);
        if (dialogResultFromJson == null) {
            Log.e(TAG, String.format("null dialog result cannot be processed, invalid dialog result string: %s. Closing system dialog.", str));
            hideDialog();
            return;
        }
        DialogDefinitionBase dialogDefinitionBase = this.mCurrentSystemDialog;
        if (dialogDefinitionBase == null) {
            Log.e(TAG, String.format("null dialog cannot handle dialog result: %s. Closing system dialog.", dialogResultFromJson.toString()));
            hideDialog();
            return;
        }
        if (dialogResultFromJson.getDialogAutoClose()) {
            Log.i(TAG, "The current dialog was auto-closed by VrShell. Closing system dialog.");
            hideDialog();
        }
        if (dialogDefinitionBase.handleDialogResult(dialogResultFromJson)) {
            return;
        }
        Log.i(TAG, String.format("The current dialog does not handle dialog result: %s. Closing system dialog.", dialogResultFromJson.toString()));
        hideDialog();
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
        String str = null;
        if (this.mSystemDialogState == DialogState.Show) {
            DialogDefinitionBase dialogDefinitionBase = this.mCurrentSystemDialog;
            if (dialogDefinitionBase == null) {
                return null;
            }
            str = String.format("dialog show %s", dialogDefinitionBase.getDialogConfigurationIPCParcel());
        } else if (this.mSystemDialogState == DialogState.Hide) {
            this.mCurrentSystemDialog = null;
            str = "dialog hide";
        }
        this.mSystemDialogState = DialogState.NoAction;
        return str;
    }
}
