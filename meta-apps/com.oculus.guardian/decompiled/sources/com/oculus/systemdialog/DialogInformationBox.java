package com.oculus.systemdialog;

import android.util.Log;
import com.oculus.systemdialog.DialogIcon;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogInformationBox {
    public static final String DIALOG_INFORMATION_BOX_ICON_KEY = "icon";
    public static final String DIALOG_INFORMATION_BOX_TEXT_KEY = "text";
    private static final String TAG = DialogInformationBox.class.getSimpleName();
    private final DialogIcon.InformationBox mInformationBoxIcon;
    private final String mInformationBoxText;

    public DialogInformationBox(String text) {
        this(text, DialogIcon.InformationBox.INFO);
    }

    public DialogInformationBox(String text, DialogIcon.InformationBox icon) {
        this.mInformationBoxText = text;
        this.mInformationBoxIcon = icon;
    }

    public String getText() {
        return this.mInformationBoxText;
    }

    public DialogIcon.InformationBox getIcon() {
        return this.mInformationBoxIcon;
    }

    public JSONObject getDialogInformationBoxConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogInformationBoxConfigurationIPCParcel = new JSONObject();
            dialogInformationBoxConfigurationIPCParcel.put("text", this.mInformationBoxText);
            dialogInformationBoxConfigurationIPCParcel.put(DIALOG_INFORMATION_BOX_ICON_KEY, this.mInformationBoxIcon.getIPCString());
            return dialogInformationBoxConfigurationIPCParcel;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get information box configuration IPC parcel.", jsonException);
            throw jsonException;
        }
    }
}
