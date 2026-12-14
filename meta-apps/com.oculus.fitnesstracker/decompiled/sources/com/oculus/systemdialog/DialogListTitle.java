package com.oculus.systemdialog;

import X.AnonymousClass001;
import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogListTitle {
    public static final String DIALOG_LIST_TITLE_SHOW_PROGRESS_INDICATOR_KEY = "showProgressIndicator";
    public static final String DIALOG_LIST_TITLE_TEXT_KEY = "text";
    public static final String TAG = "DialogListTitle";
    public final boolean mShowProgressIndicator;
    public final String mText;

    public DialogListTitle(String str, boolean z) {
        this.mText = str;
        this.mShowProgressIndicator = z;
    }

    public JSONObject getDialogListTitleConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("text", this.mText);
            if (this.mShowProgressIndicator) {
                A0T.put(DIALOG_LIST_TITLE_SHOW_PROGRESS_INDICATOR_KEY, true);
            }
            return A0T;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog list title configuration IPC parcel.", e);
            throw e;
        }
    }

    public boolean getShowProgressIndicator() {
        return this.mShowProgressIndicator;
    }

    public String getText() {
        return this.mText;
    }
}
