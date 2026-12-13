package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DialogHeroSpace {
    public static final String DIALOG_HERO_ASPECT_RATIO_KEY = "aspectRatio";
    public static final String DIALOG_HERO_BACKGROUND_COLOR_KEY = "backgroundColor";
    public static final String DIALOG_HERO_IMAGE_SOURCE_URL_KEY = "imageSourceUrl";
    public static final String DIALOG_HERO_VIDEO_AUTO_LOOPS_KEY = "videoAutoLoops";
    public static final String DIALOG_HERO_VIDEO_SOURCE_URL_KEY = "videoSourceUrl";
    private static final String TAG = DialogHeroSpace.class.getSimpleName();
    private final float mAspectRatio;
    private final String mBackgroundColor;
    private final String mImageSourceUrl;
    private boolean mVideoAutoLoops = true;
    private final String mVideoSourceUrl;

    public DialogHeroSpace(@Nullable String videoSourceUrl, @Nullable String imageSourceUrl, float aspectRatio, @Nullable String backgroundColor) {
        this.mVideoSourceUrl = videoSourceUrl;
        this.mImageSourceUrl = imageSourceUrl;
        this.mAspectRatio = aspectRatio;
        this.mBackgroundColor = backgroundColor;
    }

    public DialogHeroSpace setVideoAutoLoops(boolean autoLoops) {
        this.mVideoAutoLoops = autoLoops;
        return this;
    }

    public JSONObject getDialogHeroSpaceConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject dialogHeroSpaceConfigurationIPCParcel = new JSONObject();
            dialogHeroSpaceConfigurationIPCParcel.put(DIALOG_HERO_IMAGE_SOURCE_URL_KEY, this.mImageSourceUrl);
            dialogHeroSpaceConfigurationIPCParcel.put(DIALOG_HERO_VIDEO_AUTO_LOOPS_KEY, this.mVideoAutoLoops);
            dialogHeroSpaceConfigurationIPCParcel.put(DIALOG_HERO_VIDEO_SOURCE_URL_KEY, this.mVideoSourceUrl);
            if (this.mAspectRatio <= 0.0f) {
                Log.e(TAG, String.format("The given dialog video aspect ratio %f is not postive; defaulting to 2.0f.", Float.valueOf(this.mAspectRatio)));
            }
            dialogHeroSpaceConfigurationIPCParcel.put(DIALOG_HERO_ASPECT_RATIO_KEY, this.mAspectRatio > 0.0f ? this.mAspectRatio : 2.0d);
            if (this.mBackgroundColor != null) {
                dialogHeroSpaceConfigurationIPCParcel.put(DIALOG_HERO_BACKGROUND_COLOR_KEY, this.mBackgroundColor);
            }
            return dialogHeroSpaceConfigurationIPCParcel;
        } catch (JSONException jsonException) {
            Log.e(TAG, "Unable to get dialog video configuration IPC parcel.", jsonException);
            throw jsonException;
        }
    }

    @Nullable
    public String getImageSourceUrl() {
        return this.mImageSourceUrl;
    }

    @Nullable
    public String getVideoSourceUrl() {
        return this.mVideoSourceUrl;
    }

    public float getAspectRatio() {
        return this.mAspectRatio;
    }

    @Nullable
    public String getBackgroundColor() {
        return this.mBackgroundColor;
    }

    public boolean getVideoAutoLoops() {
        return this.mVideoAutoLoops;
    }
}
