package com.oculus.systemdialog;

import X.AnonymousClass001;
import android.util.Log;
import com.oculus.systemdialog.DialogIcon;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogInformationBox {
    public static final String DIALOG_INFORMATION_BOX_ICON_KEY = "icon";
    public static final String DIALOG_INFORMATION_BOX_TEXT_KEY = "text";
    public static final String TAG = "DialogInformationBox";
    public final DialogIcon.InformationBox mInformationBoxIcon;
    public final String mInformationBoxText;

    public DialogInformationBox(String str) {
        this(str, DialogIcon.InformationBox.INFO);
    }

    public JSONObject getDialogInformationBoxConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("text", this.mInformationBoxText);
            A0T.put("icon", this.mInformationBoxIcon.getIPCString());
            return A0T;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get information box configuration IPC parcel.", e);
            throw e;
        }
    }

    public DialogIcon.InformationBox getIcon() {
        return this.mInformationBoxIcon;
    }

    public String getText() {
        return this.mInformationBoxText;
    }

    public DialogInformationBox(String str, DialogIcon.InformationBox informationBox) {
        this.mInformationBoxText = str;
        this.mInformationBoxIcon = informationBox;
    }
}
