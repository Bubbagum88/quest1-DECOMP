package com.oculus.systemdialog;

import X.AnonymousClass001;
import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogProfilePhoto {
    public static final String DIALOG_PROFLE_APP_ICON_BADGE_URL_KEY = "profileAppIconBadge";
    public static final String DIALOG_PROFLE_BADGE_KEY = "profileBadge";
    public static final String DIALOG_PROFLE_PHOTO_IMAGE_SRC_KEY = "imageSource";
    public static final String TAG = "DialogProfilePhoto";
    public final String mAppIconBadgeUrl;
    public final String mImageSourceUrl;

    public DialogProfilePhoto(String str, String str2) {
        this.mImageSourceUrl = str;
        this.mAppIconBadgeUrl = str2;
    }

    public JSONObject getDialogProfilePhotoConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put(DIALOG_PROFLE_PHOTO_IMAGE_SRC_KEY, this.mImageSourceUrl);
            A0T.put(DIALOG_PROFLE_APP_ICON_BADGE_URL_KEY, this.mAppIconBadgeUrl);
            return A0T;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get profile photo configuration IPC parcel.", e);
            throw e;
        }
    }

    public String getImageSourceUrl() {
        return this.mImageSourceUrl;
    }

    public String getProfileAppIconBadgeUrl() {
        return this.mAppIconBadgeUrl;
    }
}
