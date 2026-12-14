package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DialogProfilePhoto {
    public static final String DIALOG_PROFLE_APP_ICON_BADGE_URL_KEY = "profileAppIconBadge";
    public static final String DIALOG_PROFLE_BADGE_KEY = "profileBadge";
    public static final String DIALOG_PROFLE_PHOTO_IMAGE_SRC_KEY = "imageSource";
    public static final String TAG = "DialogProfilePhoto";

    @Nullable
    public final String mAppIconBadgeUrl;
    public final String mImageSourceUrl;

    @Nullable
    public String getImageSourceUrl() {
        return this.mImageSourceUrl;
    }

    @Nullable
    public String getProfileAppIconBadgeUrl() {
        return this.mAppIconBadgeUrl;
    }

    public DialogProfilePhoto(String str, @Nullable String str2) {
        this.mImageSourceUrl = str;
        this.mAppIconBadgeUrl = str2;
    }

    public JSONObject getDialogProfilePhotoConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put(DIALOG_PROFLE_PHOTO_IMAGE_SRC_KEY, this.mImageSourceUrl);
            A11.put(DIALOG_PROFLE_APP_ICON_BADGE_URL_KEY, this.mAppIconBadgeUrl);
            return A11;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get profile photo configuration IPC parcel.", e);
            throw e;
        }
    }
}
