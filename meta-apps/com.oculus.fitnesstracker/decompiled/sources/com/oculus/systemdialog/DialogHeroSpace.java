package com.oculus.systemdialog;

import X.AnonymousClass001;
import X.C06920gn;
import android.util.Log;
import com.facebook.react.uimanager.BaseViewManager;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DialogHeroSpace {
    public static final String DIALOG_HERO_ASPECT_RATIO_KEY = "aspectRatio";
    public static final String DIALOG_HERO_BACKGROUND_COLOR_KEY = "backgroundColor";
    public static final String DIALOG_HERO_IMAGE_SOURCE_URL_KEY = "imageSourceUrl";
    public static final String DIALOG_HERO_VIDEO_AUTO_LOOPS_KEY = "videoAutoLoops";
    public static final String DIALOG_HERO_VIDEO_SOURCE_URL_KEY = "videoSourceUrl";
    public static final String TAG = "DialogHeroSpace";
    public final float mAspectRatio;
    public final String mBackgroundColor;
    public final String mImageSourceUrl;
    public boolean mVideoAutoLoops = true;
    public final String mVideoSourceUrl;

    public DialogHeroSpace setVideoAutoLoops(boolean z) {
        this.mVideoAutoLoops = z;
        return this;
    }

    public DialogHeroSpace(String str, String str2, float f, String str3) {
        this.mVideoSourceUrl = str;
        this.mImageSourceUrl = str2;
        this.mAspectRatio = f;
        this.mBackgroundColor = str3;
    }

    public float getAspectRatio() {
        return this.mAspectRatio;
    }

    public String getBackgroundColor() {
        return this.mBackgroundColor;
    }

    public JSONObject getDialogHeroSpaceConfigurationIPCParcel() {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put(DIALOG_HERO_IMAGE_SOURCE_URL_KEY, this.mImageSourceUrl);
            A0T.put(DIALOG_HERO_VIDEO_AUTO_LOOPS_KEY, this.mVideoAutoLoops);
            A0T.put(DIALOG_HERO_VIDEO_SOURCE_URL_KEY, this.mVideoSourceUrl);
            float f = this.mAspectRatio;
            if (f <= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                Log.e(TAG, C06920gn.A0U(Float.valueOf(f), "The given dialog video aspect ratio %f is not postive; defaulting to 2.0f."));
            }
            float f2 = this.mAspectRatio;
            A0T.put(DIALOG_HERO_ASPECT_RATIO_KEY, f2 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? f2 : 2.0d);
            String str = this.mBackgroundColor;
            if (str != null) {
                A0T.put(DIALOG_HERO_BACKGROUND_COLOR_KEY, str);
            }
            return A0T;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog video configuration IPC parcel.", e);
            throw e;
        }
    }

    public String getImageSourceUrl() {
        return this.mImageSourceUrl;
    }

    public boolean getVideoAutoLoops() {
        return this.mVideoAutoLoops;
    }

    public String getVideoSourceUrl() {
        return this.mVideoSourceUrl;
    }
}
