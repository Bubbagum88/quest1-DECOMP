package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;

/* loaded from: classes2.dex */
public abstract class DialogDefinitionBase {
    public static final String DIALOG_ID_KEY = "dialogId";
    public static final String DIALOG_TYPE_COMMON_VALUE = "common";
    public static final String DIALOG_TYPE_CUSTOM_VALUE = "custom";
    public static final String DIALOG_TYPE_KEY = "type";
    public static final String TAG = "DialogDefinitionBase";
    public final String mDialogId;
    public DialogResultHandler mDialogResultHandler;

    public abstract String getDialogConfigurationIPCParcel();

    public boolean handleDialogResult(@Nullable DialogResult dialogResult) {
        String str;
        Object[] objArr;
        String str2;
        String format;
        if (dialogResult == null) {
            str = TAG;
            format = "Unable to handle null dialog result.";
        } else {
            String str3 = dialogResult.mDialogId;
            String str4 = this.mDialogId;
            if (str4.equals(str3)) {
                DialogResultHandler dialogResultHandler = this.mDialogResultHandler;
                if (dialogResultHandler == null) {
                    dialogResult.toString();
                    return false;
                }
                if (dialogResultHandler.handleDialogResult(dialogResult)) {
                    return true;
                }
                str = TAG;
                objArr = new Object[]{dialogResult.toString()};
                str2 = "The current dialog result handler does not handle dialog result: %s.";
            } else {
                str = TAG;
                objArr = new Object[]{str4, str3, dialogResult.toString()};
                str2 = "Expected dialog ID \"%s\" but found \"%s\" instead. Unable to handle dialog result: %s.";
            }
            format = String.format(str2, objArr);
        }
        Log.e(str, format);
        return false;
    }

    public String getDialogId() {
        return this.mDialogId;
    }

    @Nullable
    public DialogResultHandler getDialogResultHandler() {
        return this.mDialogResultHandler;
    }

    public void setDialogResultHandler(DialogResultHandler dialogResultHandler) {
        this.mDialogResultHandler = dialogResultHandler;
    }

    public DialogDefinitionBase(String str) {
        this.mDialogId = str;
    }
}
