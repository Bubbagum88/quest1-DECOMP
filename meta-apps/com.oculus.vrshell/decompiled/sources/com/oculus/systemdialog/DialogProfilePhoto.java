package com.oculus.systemdialog;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DialogProfilePhoto {
    private static final String TAG = "DialogProfilePhoto";
    private final String mAppIconBadgeUrl;
    private final String mImageSourceUrl;

    public final JSONObject getDialogProfilePhotoConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("imageSource", this.mImageSourceUrl);
            jSONObject.put("profileAppIconBadge", this.mAppIconBadgeUrl);
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get profile photo configuration IPC parcel.", e);
            throw e;
        }
    }
}
