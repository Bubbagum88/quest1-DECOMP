package com.oculus.metacam.capture;

import android.content.Context;
import android.view.Surface;
import com.facebook.debug.log.BLog;
import java.io.IOException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class SurfaceCapture {
    public static final String TAG = "SurfaceCapture";
    public Context mContext;
    public boolean mLiftInhibit;
    public String mPackageName;

    @Nullable
    public Surface mSurface;
    public SurfaceBroadcast mSurfaceBroadcast;
    public boolean mSurfaceCaptureStarted;
    public boolean mAudioOnly = false;
    public boolean mShowCaptureIndicator = true;

    public SurfaceCapture(Context context) {
        BLog.d(TAG, "constructed");
        this.mSurfaceBroadcast = SurfaceBroadcast.getSharedInstance();
        this.mContext = context;
    }

    public static boolean broadcastSurface(SurfaceCapture surfaceCapture, @Nullable String str, Surface surface) {
        try {
            surfaceCapture.mSurfaceBroadcast.enqueueAndWait(surfaceCapture.mContext, str, "com.oculus.systemactivities.BEGIN_VIDEO_CAPTURE_WITH_SURFACE", surface, surfaceCapture.mLiftInhibit, surfaceCapture.mAudioOnly, surfaceCapture.mShowCaptureIndicator);
            surfaceCapture.mAudioOnly = false;
            return true;
        } catch (IOException e) {
            BLog.e(TAG, e, "Failed to broadcast surface");
            return false;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public boolean stop(String str) {
        if (str != null) {
            try {
                this.mPackageName = str;
            } finally {
                this.mSurface = null;
                this.mPackageName = null;
                this.mSurfaceCaptureStarted = false;
            }
        }
        return broadcastSurface(this, this.mPackageName, null);
    }

    public String updatePackageName(String str) {
        if (str != null) {
            this.mPackageName = str;
        }
        return this.mPackageName;
    }
}
