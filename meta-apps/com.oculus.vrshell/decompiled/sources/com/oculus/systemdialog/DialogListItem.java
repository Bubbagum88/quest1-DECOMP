package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogListItem {
    private static final String TAG = "DialogListItem";
    private final String mBodyText;
    private final String mId;
    private final String mImage;
    private int mImageId;
    private final DialogListItemImageType mImageType;
    private boolean mPreselected = false;
    private boolean mShowCheckOnSelect = false;
    private final String mTitleText;

    public DialogListItem(String str, String str2, String str3, String str4, DialogListItemImageType dialogListItemImageType) {
        this.mId = str;
        this.mTitleText = str2;
        this.mBodyText = str3;
        this.mImage = str4;
        this.mImageType = dialogListItemImageType;
    }

    public final JSONObject getDialogListItemConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("id", this.mId);
            jSONObject.put("titleText", this.mTitleText);
            if (this.mBodyText != null) {
                jSONObject.put("bodyText", this.mBodyText);
            }
            if (this.mImage != null) {
                jSONObject.put("image", this.mImage);
                if (this.mImageType != null && this.mImageType != DialogListItemImageType.GLYPH) {
                    jSONObject.put("imageType", this.mImageType.getIPCString());
                }
            }
            jSONObject.put("preselected", this.mPreselected);
            jSONObject.put("imageId", this.mImageId);
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog list item configuration IPC parcel.", e);
            throw e;
        }
    }
}
