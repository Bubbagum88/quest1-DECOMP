package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;

/* loaded from: classes2.dex */
public class DialogManager {
    public static final String TAG = "DialogManager";
    public DialogState mSystemDialogState = DialogState.NoAction;
    public DialogDefinitionBase mCurrentSystemDialog = null;

    public enum DialogState {
        NoAction,
        Show,
        Hide
    }

    public void hideDialog() {
        this.mCurrentSystemDialog = null;
        this.mSystemDialogState = DialogState.Hide;
    }

    @Nullable
    public String getDialogIPC() {
        DialogState dialogState = this.mSystemDialogState;
        String str = null;
        if (dialogState == DialogState.Show) {
            DialogDefinitionBase dialogDefinitionBase = this.mCurrentSystemDialog;
            if (dialogDefinitionBase != null) {
                str = String.format("dialog show %s", dialogDefinitionBase.getDialogConfigurationIPCParcel());
            }
            return str;
        }
        if (dialogState == DialogState.Hide) {
            this.mCurrentSystemDialog = null;
            str = "dialog hide";
        }
        this.mSystemDialogState = DialogState.NoAction;
        return str;
    }

    public String getDialogId() {
        DialogDefinitionBase dialogDefinitionBase = this.mCurrentSystemDialog;
        if (dialogDefinitionBase != null) {
            return dialogDefinitionBase.mDialogId;
        }
        return null;
    }

    public void handleSystemDialogResult(String str) {
        Object[] objArr;
        String str2;
        String str3 = TAG;
        DialogResult fromJson = DialogResult.fromJson(str);
        if (fromJson == null) {
            objArr = new Object[]{str};
            str2 = "null dialog result cannot be processed, invalid dialog result string: %s. Closing system dialog.";
        } else {
            DialogDefinitionBase dialogDefinitionBase = this.mCurrentSystemDialog;
            if (dialogDefinitionBase != null) {
                if (fromJson.mDialogAutoClose) {
                    hideDialog();
                }
                if (dialogDefinitionBase.handleDialogResult(fromJson)) {
                    return;
                }
                fromJson.toString();
                hideDialog();
            }
            objArr = new Object[]{fromJson.toString()};
            str2 = "null dialog cannot handle dialog result: %s. Closing system dialog.";
        }
        Log.e(str3, String.format(str2, objArr));
        hideDialog();
    }

    public void showDialog(DialogDefinitionBase dialogDefinitionBase) {
        this.mCurrentSystemDialog = dialogDefinitionBase;
        this.mSystemDialogState = DialogState.Show;
    }
}
