package com.oculus.systemdialog;

import android.util.Log;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogListTitle {
    public static final String DIALOG_LIST_TITLE_SHOW_PROGRESS_INDICATOR_KEY = "showProgressIndicator";
    public static final String DIALOG_LIST_TITLE_TEXT_KEY = "text";
    public static final String TAG = "DialogListTitle";
    public final boolean mShowProgressIndicator;
    public final String mText;

    public boolean getShowProgressIndicator() {
        return this.mShowProgressIndicator;
    }

    public String getText() {
        return this.mText;
    }

    public DialogListTitle(String str, boolean z) {
        this.mText = str;
        this.mShowProgressIndicator = z;
    }

    public JSONObject getDialogListTitleConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("text", this.mText);
            if (this.mShowProgressIndicator) {
                A11.put(DIALOG_LIST_TITLE_SHOW_PROGRESS_INDICATOR_KEY, true);
            }
            return A11;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog list title configuration IPC parcel.", e);
            throw e;
        }
    }
}
