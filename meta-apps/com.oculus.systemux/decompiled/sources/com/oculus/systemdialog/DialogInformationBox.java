package com.oculus.systemdialog;

import android.util.Log;
import com.oculus.systemdialog.DialogIcon;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogInformationBox {
    public static final String DIALOG_INFORMATION_BOX_ICON_KEY = "icon";
    public static final String DIALOG_INFORMATION_BOX_TEXT_KEY = "text";
    private static final String TAG = "DialogInformationBox";
    private final DialogIcon.InformationBox mInformationBoxIcon;
    private final String mInformationBoxText;

    public DialogInformationBox(String str) {
        this(str, DialogIcon.InformationBox.INFO);
    }

    public DialogInformationBox(String str, DialogIcon.InformationBox informationBox) {
        this.mInformationBoxText = str;
        this.mInformationBoxIcon = informationBox;
    }

    public String getText() {
        return this.mInformationBoxText;
    }

    public DialogIcon.InformationBox getIcon() {
        return this.mInformationBoxIcon;
    }

    public JSONObject getDialogInformationBoxConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("text", this.mInformationBoxText);
            jSONObject.put("icon", this.mInformationBoxIcon.getIPCString());
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get information box configuration IPC parcel.", e);
            throw e;
        }
    }
}
