package com.oculus.systemdialog;

import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.qplclient.Utils;
import kotlin.C1Gd;
import kotlin.C1Ge;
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

    public float getAspectRatio() {
        return this.mAspectRatio;
    }

    @Nullable
    public String getBackgroundColor() {
        return this.mBackgroundColor;
    }

    @Nullable
    public String getImageSourceUrl() {
        return this.mImageSourceUrl;
    }

    public boolean getVideoAutoLoops() {
        return this.mVideoAutoLoops;
    }

    @Nullable
    public String getVideoSourceUrl() {
        return this.mVideoSourceUrl;
    }

    public DialogHeroSpace setVideoAutoLoops(boolean z) {
        this.mVideoAutoLoops = z;
        return this;
    }

    public DialogHeroSpace(@Nullable String str, @Nullable String str2, float f, @Nullable String str3) {
        this.mVideoSourceUrl = str;
        this.mImageSourceUrl = str2;
        this.mAspectRatio = f;
        this.mBackgroundColor = str3;
    }

    public JSONObject getDialogHeroSpaceConfigurationIPCParcel() throws JSONException {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put(DIALOG_HERO_IMAGE_SOURCE_URL_KEY, this.mImageSourceUrl);
            A11.put(DIALOG_HERO_VIDEO_AUTO_LOOPS_KEY, this.mVideoAutoLoops);
            A11.put(DIALOG_HERO_VIDEO_SOURCE_URL_KEY, this.mVideoSourceUrl);
            float f = this.mAspectRatio;
            if (f <= Utils.MEMORY_PRESSURE_0) {
                Log.e(TAG, C1Ge.A0k(Float.valueOf(f), "The given dialog video aspect ratio %f is not postive; defaulting to 2.0f."));
            }
            float f2 = this.mAspectRatio;
            A11.put(DIALOG_HERO_ASPECT_RATIO_KEY, f2 > Utils.MEMORY_PRESSURE_0 ? f2 : 2.0d);
            String str = this.mBackgroundColor;
            if (str != null) {
                A11.put(DIALOG_HERO_BACKGROUND_COLOR_KEY, str);
            }
            return A11;
        } catch (JSONException e) {
            Log.e(TAG, "Unable to get dialog video configuration IPC parcel.", e);
            throw e;
        }
    }
}
