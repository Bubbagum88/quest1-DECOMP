package com.oculus.horizon.capture;

import android.app.Application;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.view.Surface;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.service_media.contract.OVRMediaServiceContract;
import java.io.IOException;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C08530qc;
import kotlin.C0Qr;
import org.json.JSONException;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class SurfaceBroadcast {
    public static final String AUDIO_ONLY_INTENT_KEY = "audio_only";
    public static final String BEGIN_VIDEO_CAPTURE_ACTION = "com.oculus.systemactivities.BEGIN_VIDEO_CAPTURE";
    public static final String CAPTURE_KEY_INTENT_KEY = "capture_key";
    public static final String LIFT_INHIBIT_INTENT_KEY = "lift_inhibit";
    public static final String ROTATION_3_DOF_STABIL_ENABLED_KEY = "rotation_3_dof_stabil_enabled";
    public static final String ROTATION_ROLL_ANGLE_STABIL_ENABLED_KEY = "rotation_roll_angle_stabil_enabled";
    public static final String SHOW_CAPTURE_INDICATOR_INTENT_KEY = "show_capture_indicator";
    public static final String STABIL_DEAD_ZONE_ANGULAR_RADIUS_KEY = "stabil_dead_zone_angular_radius";
    public static final String STABIL_DEAD_ZONE_SPEED_PERC_KEY = "stabil_dead_zone_speed_perc";
    public static final String STABIL_FOV_CROP_DEGREES_KEY = "stabil_fov_crop_degrees";
    public static final String STABIL_SLERP_SPEED_KEY = "stabil_slerp_speed";
    public static final String STABIL_ZERO_ROLL_DEGREES_KEY = "stabil_zero_roll_degrees";
    public static final String STABIL_ZERO_ROLL_SMOOTH_KEY = "stabil_zero_roll_smooth";
    public static final String SURFACE_BROADCAST_VR_DRIVER_RESPONSE_THREAD = "SurfaceBroadcastVrDriverResponseThread";
    public static final String SURFACE_INTENT_KEY = "surface";
    public static final String TAG = "SurfaceBroadcast";
    public static final String VIDEO_ASPECT_RATIO_FOV_ADJUST = "video_capture_aspect_ratio_fov";
    public static final String VIDEO_CAPTURE_EYE_SELECTION = "video_capture_eye_selection";
    public static final String VIDEO_CAPTURE_FRAME_RATE_DIVISOR = "video_capture_frame_rate_divisor";
    public static volatile SurfaceBroadcast _UL__ULSEP_com_oculus_horizon_capture_SurfaceBroadcast_ULSEP_INSTANCE;
    public static boolean kUseCaptureVideoSettings;
    public static boolean kUsePresetStabilization;

    @Nullable
    public Handler mHandler;
    public String mCaptureKey = "";
    public final Object mLock = AnonymousClass001.A00();

    public class BroadcastRequestRunnable implements Runnable {
        public final String mAction = OVRMediaServiceContract.BEGIN_VIDEO_CAPTURE_WITH_SURFACE_ACTION;
        public final boolean mAudioOnly;
        public final Context mContext;
        public final boolean mLiftInhibit;
        public final String mPackageName;
        public final boolean mShowCaptureIndicator;
        public final CountDownLatch mSignal;

        @Nullable
        public final Surface mSurface;
        public final /* synthetic */ SurfaceBroadcast this$0;

        public BroadcastRequestRunnable(Context context, Surface surface, @Nullable SurfaceBroadcast surfaceBroadcast, String str, CountDownLatch countDownLatch, boolean z, boolean z2, boolean z3) {
            this.this$0 = surfaceBroadcast;
            this.mContext = context;
            this.mPackageName = str;
            this.mSurface = surface;
            this.mSignal = countDownLatch;
            this.mLiftInhibit = z;
            this.mAudioOnly = z2;
            this.mShowCaptureIndicator = z3;
        }

        @Override // java.lang.Runnable
        public final void run() throws JSONException, NumberFormatException {
            SurfaceBroadcast surfaceBroadcast = this.this$0;
            Context context = this.mContext;
            surfaceBroadcast.A00(new BroadcastReceiver() { // from class: com.oculus.horizon.capture.SurfaceBroadcast.BroadcastRequestRunnable.1
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context2, Intent intent) {
                    BroadcastRequestRunnable.this.mSignal.countDown();
                }
            }, context, this.mSurface, this.mPackageName, this.mAction, this.mLiftInhibit, this.mAudioOnly, this.mShowCaptureIndicator);
        }
    }

    public final void A01(Context context, Surface surface, String str, @Nullable boolean z, boolean z2, boolean z3) throws IOException {
        Handler handler;
        if (context == null || str == null) {
            throw AnonymousClass000.A0E("Missing context or packageName for broadcast request!");
        }
        synchronized (this.mLock) {
            if (this.mHandler == null) {
                HandlerThread handlerThread = new HandlerThread(SURFACE_BROADCAST_VR_DRIVER_RESPONSE_THREAD);
                handlerThread.start();
                this.mHandler = new Handler(handlerThread.getLooper());
            }
        }
        synchronized (this.mLock) {
            handler = this.mHandler;
        }
        CountDownLatch countDownLatchA0s = C08530qc.A0s();
        handler.post(new BroadcastRequestRunnable(context, surface, this, str, countDownLatchA0s, z, z2, z3));
        try {
            countDownLatchA0s.await(100L, TimeUnit.MILLISECONDS);
        } catch (InterruptedException e) {
            synchronized (this.mLock) {
                Handler handler2 = this.mHandler;
                if (handler2 != null) {
                    Looper looper = handler2.getLooper();
                    if (looper != null) {
                        looper.quit();
                    }
                    this.mHandler = null;
                }
                C0Qr.A0I(TAG, "Failed to wait for broadcast to VrDriver to finish", e);
                throw new IOException("broadCastSignal.await() got interrupted", e);
            }
        }
    }

    @Inject
    public SurfaceBroadcast() {
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x005a A[PHI: r5
      0x005a: PHI (r5v1 float) = (r5v0 float), (r5v0 float), (r5v3 float) binds: [B:3:0x0039, B:5:0x0043, B:8:0x0053] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(android.content.BroadcastReceiver r15, android.content.Context r16, android.view.Surface r17, java.lang.String r18, @javax.annotation.Nullable java.lang.String r19, boolean r20, boolean r21, boolean r22) throws org.json.JSONException, java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 279
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.capture.SurfaceBroadcast.A00(android.content.BroadcastReceiver, android.content.Context, android.view.Surface, java.lang.String, java.lang.String, boolean, boolean, boolean):void");
    }
}
