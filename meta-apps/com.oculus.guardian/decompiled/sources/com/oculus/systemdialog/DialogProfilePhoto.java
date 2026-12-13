package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DialogProfilePhoto {
    public static final String DIALOG_PROFLE_APP_ICON_BADGE_URL_KEY = "profileAppIconBadge";
    public static final String DIALOG_PROFLE_BADGE_KEY = "profileBadge";
    public static final String DIALOG_PROFLE_PHOTO_IMAGE_SRC_KEY = "imageSource";
    private static final String TAG = DialogProfilePhoto.class.getSimpleName();

    @Nullable
    private final String mAppIconBadgeUrl;
    private final String mImageSourceUrl;

    public DialogProfilePhoto(String imageSource, @Nullable String appIconBadgeUrl) {
        this.mImageSourceUrl = imageSource;
        this.mAppIconBadgeUrl = appIconBadgeUrl;
    }

    @Nullable
    public String getImageSourceUrl() {
        return this.mImageSourceUrl;
    }

    @Nullable
    public String getProfileAppIconBadgeUrl() {
        return this.mAppIconBadgeUrl;
    }

    public JSONObject getDialogProfilePhotoConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogProfilePhotoConfigurationIPCParcel = new JSONObject();
            dialogProfilePhotoConfigurationIPCParcel.put(DIALOG_PROFLE_PHOTO_IMAGE_SRC_KEY, this.mImageSourceUrl);
            dialogProfilePhotoConfigurationIPCParcel.put(DIALOG_PROFLE_APP_ICON_BADGE_URL_KEY, this.mAppIconBadgeUrl);
            return dialogProfilePhotoConfigurationIPCParcel;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get profile photo configuration IPC parcel.", jsonException);
            throw jsonException;
        }
    }
}
