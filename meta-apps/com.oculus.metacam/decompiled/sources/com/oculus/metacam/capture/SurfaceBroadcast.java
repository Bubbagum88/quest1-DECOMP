package com.oculus.metacam.capture;

import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.view.Surface;
import androidx.annotation.RequiresApi;
import com.facebook.debug.log.BLog;
import java.io.IOException;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

@RequiresApi(api = 29)
/* loaded from: classes.dex */
public class SurfaceBroadcast {
    public static final String TAG = "SurfaceBroadcast";
    public static boolean kUseCaptureVideoSettings;
    public static boolean kUsePresetStabilization;

    @Nullable
    public static SurfaceBroadcast sSharedInstance;

    @Nullable
    public Handler mHandler;
    public String mCaptureKey = "";
    public final Object mLock = new Object();

    public class BroadcastRequestRunnable implements Runnable {
        public final String mAction;
        public final boolean mAudioOnly;
        public final Context mContext;
        public final boolean mLiftInhibit;
        public final String mPackageName;
        public final boolean mShowCaptureIndicator;
        public final CountDownLatch mSignal;

        @Nullable
        public final Surface mSurface;

        public BroadcastRequestRunnable(Context context, String str, @Nullable Surface surface, String str2, CountDownLatch countDownLatch, boolean z, boolean z2, boolean z3) {
            this.mContext = context;
            this.mPackageName = str;
            this.mSurface = surface;
            this.mAction = str2;
            this.mSignal = countDownLatch;
            this.mLiftInhibit = z;
            this.mAudioOnly = z2;
            this.mShowCaptureIndicator = z3;
        }

        /* JADX WARN: Removed duplicated region for block: B:17:0x00c3  */
        /* JADX WARN: Removed duplicated region for block: B:9:0x0090  */
        @Override // java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void run() {
            /*
                Method dump skipped, instructions count: 301
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.capture.SurfaceBroadcast.BroadcastRequestRunnable.run():void");
        }
    }

    public boolean enqueueAndWait(Context context, String str, String str2, @Nullable Surface surface, boolean z, boolean z2, boolean z3) throws IOException {
        Handler handler;
        String str3 = str2;
        if (context != null && str != null) {
            init();
            synchronized (this.mLock) {
                handler = this.mHandler;
            }
            CountDownLatch countDownLatch = new CountDownLatch(1);
            if (str2 == null) {
                str3 = "com.oculus.systemactivities.BEGIN_VIDEO_CAPTURE";
            }
            handler.post(new BroadcastRequestRunnable(context, str, surface, str3, countDownLatch, z, z2, z3));
            try {
                boolean await = countDownLatch.await(100L, TimeUnit.MILLISECONDS);
                BLog.d(TAG, "Sent surface surface = %s to package = %s, signal ? %b", surface, str, Boolean.valueOf(await));
                return await;
            } catch (InterruptedException e) {
                release();
                BLog.e(TAG, e, "Failed to wait for broadcast to VrDriver to finish");
                throw new IOException("broadCastSignal.await() got interrupted", e);
            }
        }
        throw new IOException("Missing context or packageName for broadcast request!");
    }

    public static SurfaceBroadcast getSharedInstance() {
        SurfaceBroadcast surfaceBroadcast = sSharedInstance;
        if (surfaceBroadcast == null) {
            SurfaceBroadcast surfaceBroadcast2 = new SurfaceBroadcast();
            sSharedInstance = surfaceBroadcast2;
            return surfaceBroadcast2;
        }
        return surfaceBroadcast;
    }

    private void init() {
        synchronized (this.mLock) {
            if (this.mHandler != null) {
                return;
            }
            HandlerThread handlerThread = new HandlerThread("SurfaceBroadcastVrDriverResponseThread");
            handlerThread.start();
            this.mHandler = new Handler(handlerThread.getLooper());
        }
    }

    private void release() {
        synchronized (this.mLock) {
            Handler handler = this.mHandler;
            if (handler == null) {
                return;
            }
            Looper looper = handler.getLooper();
            if (looper != null) {
                looper.quit();
            }
            this.mHandler = null;
        }
    }
}
