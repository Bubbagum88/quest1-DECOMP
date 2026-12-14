package com.oculus.systemdialog;

import android.util.Log;
import com.oculus.systemdialog.DialogIcon;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogInformationBox {
    public static final String DIALOG_INFORMATION_BOX_ICON_KEY = "icon";
    public static final String DIALOG_INFORMATION_BOX_TEXT_KEY = "text";
    public static final String TAG = "DialogInformationBox";
    public final DialogIcon.InformationBox mInformationBoxIcon;
    public final String mInformationBoxText;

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

    public JSONObject getDialogInformationBoxConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("text", this.mInformationBoxText);
            A11.put("icon", this.mInformationBoxIcon.getIPCString());
            return A11;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get information box configuration IPC parcel.", e);
            throw e;
        }
    }

    public DialogInformationBox(String str) {
        this(str, DialogIcon.InformationBox.INFO);
    }
}
