package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogListTitle {
    public static final String DIALOG_LIST_TITLE_SHOW_PROGRESS_INDICATOR_KEY = "showProgressIndicator";
    public static final String DIALOG_LIST_TITLE_TEXT_KEY = "text";
    private static final String TAG = DialogListTitle.class.getSimpleName();
    private final boolean mShowProgressIndicator;
    private final String mText;

    public DialogListTitle(String text, boolean showProgressIndicator) {
        this.mText = text;
        this.mShowProgressIndicator = showProgressIndicator;
    }

    public JSONObject getDialogListTitleConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogListTitleConfigurationIPCParcel = new JSONObject();
            dialogListTitleConfigurationIPCParcel.put("text", this.mText);
            if (this.mShowProgressIndicator) {
                dialogListTitleConfigurationIPCParcel.put(DIALOG_LIST_TITLE_SHOW_PROGRESS_INDICATOR_KEY, true);
            }
            return dialogListTitleConfigurationIPCParcel;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog list title configuration IPC parcel.", jsonException);
            throw jsonException;
        }
    }

    public String getText() {
        return this.mText;
    }

    public boolean getShowProgressIndicator() {
        return this.mShowProgressIndicator;
    }
}
