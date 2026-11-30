package com.oculus.systemdialog;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogHeroSpace {
    private static final String TAG = "DialogHeroSpace";
    private final float mAspectRatio;
    private final String mBackgroundColor;
    private final String mImageSourceUrl;
    private boolean mVideoAutoLoops = true;
    private final String mVideoSourceUrl;

    public DialogHeroSpace(String str, String str2, float f, String str3) {
        this.mVideoSourceUrl = str;
        this.mImageSourceUrl = str2;
        this.mAspectRatio = f;
        this.mBackgroundColor = str3;
    }

    public final JSONObject getDialogHeroSpaceConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("imageSourceUrl", this.mImageSourceUrl);
            jSONObject.put("videoAutoLoops", this.mVideoAutoLoops);
            jSONObject.put("videoSourceUrl", this.mVideoSourceUrl);
            if (this.mAspectRatio <= 0.0f) {
                Log.e(TAG, String.format("The given dialog video aspect ratio %f is not postive; defaulting to 2.0f.", Float.valueOf(this.mAspectRatio)));
            }
            jSONObject.put("aspectRatio", this.mAspectRatio > 0.0f ? this.mAspectRatio : 2.0d);
            if (this.mBackgroundColor != null) {
                jSONObject.put("backgroundColor", this.mBackgroundColor);
            }
            return jSONObject;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog video configuration IPC parcel.", e);
            throw e;
        }
    }
}
