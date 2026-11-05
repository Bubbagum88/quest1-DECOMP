package com.oculus.horizon.capture;

import android.os.Handler;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.capture.VideoCapture;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C09421vd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1Yr;
import kotlin.C1Z2;
import kotlin.C1bV;
import kotlin.C1vQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class ScreenCapture {
    public static final String TAG = "ScreenCapture";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public CaptureDelegate mCaptureDelegate;
    public final InterfaceC04230eN<CaptureDelegateFactory> mCaptureDelegateFactory;
    public boolean mIsCapturing;

    public interface VideoStateListener {
    }

    public final void A00(File file, int i, int i2, int i3, int i4) throws IllegalStateException, IOException {
        CaptureDelegate captureDelegate = this.mCaptureDelegate;
        if (captureDelegate == null) {
            C0Qr.A0D(TAG, "CaptureDelegate is null, setup first!");
            return;
        }
        VideoCapture videoCapture = (VideoCapture) captureDelegate;
        videoCapture.mVideoOutputFile = file;
        videoCapture.mStarted = false;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        arrayListA0j.add(new C09421vd(videoCapture.mMobileConfigComponent, Integer.valueOf(i3), i4, i, i2));
        if (videoCapture.mAudioEnabled) {
            C1vQ c1vQ = new C1vQ(videoCapture.mMobileConfigComponent, 48000);
            videoCapture.mAudioRecordingTrackConfig = c1vQ;
            arrayListA0j.add(c1vQ);
        }
        C1Yr c1Yr = videoCapture.mRecordingController;
        final C1Z2 c1z2 = videoCapture.mRecorderPreparedStateCallback;
        Handler handlerA0K = C08520qb.A0K();
        final C1bV c1bV = (C1bV) c1Yr;
        C1Z2 c1z22 = new C1Z2() { // from class: X.1Z1
            @Override // kotlin.C1Z2
            public final void A5J(Throwable th) {
                C1bV c1bV2 = c1bV;
                C1Ys c1Ys = c1bV2.A03;
                hashCode();
                c1bV2.A04.A01();
                VideoCapture.this.mCaptureLogger.A02("recording_controller_error", "low", new C1v2(th));
                c1z2.A5J(th);
            }

            @Override // kotlin.C1Z2
            public final void onSuccess() {
                c1z2.onSuccess();
            }
        };
        Object[] objArrA1a = C08540qd.A1a();
        boolean zA1X = C08540qd.A1X(arrayListA0j, c1z22, objArrA1a);
        objArrA1a[2] = handlerA0K;
        Handler handler = c1bV.A00;
        handler.sendMessage(handler.obtainMessage(zA1X ? 1 : 0, objArrA1a));
        this.mIsCapturing = zA1X;
    }

    @Inject
    public ScreenCapture(InterfaceC04240eO interfaceC04240eO) {
        this.mCaptureDelegateFactory = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1r);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
