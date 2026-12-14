package com.oculus.metacam.capture;

import android.content.Context;
import com.facebook.debug.log.BLog;
import java.io.File;
import java.io.IOException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class ScreenCapture {
    public static final String TAG = "ScreenCapture";

    @Nullable
    public VideoCapture mCaptureDelegate;
    public CaptureDelegateFactory mCaptureDelegateFactory;
    public Context mContext;
    public boolean mIsCapturing;

    public ScreenCapture(Context context) {
        this.mContext = context;
        this.mCaptureDelegateFactory = new CaptureDelegateFactory(context);
    }

    public boolean isCapturing() {
        return this.mCaptureDelegate != null && this.mIsCapturing;
    }

    public void startRecordVideo(File file, int i, int i2, int i3, int i4, int i5) throws IllegalStateException, IOException {
        if (this.mCaptureDelegate == null) {
            BLog.e(TAG, "CaptureDelegate is null, setup first!");
            return;
        }
        BLog.d(TAG, "startRecordVideo entered");
        this.mCaptureDelegate.startRecordVideo(file, i, i2, i3, i4, i5);
        this.mIsCapturing = true;
    }
}
