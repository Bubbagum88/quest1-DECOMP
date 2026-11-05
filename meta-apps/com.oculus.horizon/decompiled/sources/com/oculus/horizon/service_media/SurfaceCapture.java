package com.oculus.horizon.service_media;

import android.content.Context;
import android.view.Surface;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.capture.SurfaceBroadcast;
import java.io.IOException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class SurfaceCapture {
    public static final String TAG = "SurfaceCapture";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public boolean mLiftInhibit;
    public String mPackageName;

    @Nullable
    public Surface mSurface;
    public boolean mSurfaceCaptureStarted;
    public final InterfaceC04230eN<SurfaceBroadcast> mSurfaceBroadcast = C08530qc.A0G(AnonymousClass123.A4X);
    public boolean mAudioOnly = false;
    public boolean mShowCaptureIndicator = true;

    public static void A00(Surface surface, @Nullable SurfaceCapture surfaceCapture, String str) {
        try {
            surfaceCapture.mSurfaceBroadcast.get().A01(surfaceCapture.mContext.get(), surface, str, surfaceCapture.mLiftInhibit, surfaceCapture.mAudioOnly, surfaceCapture.mShowCaptureIndicator);
            surfaceCapture.mAudioOnly = false;
        } catch (IOException e) {
            C0Qr.A0I(TAG, "Failed to broadcast surface", e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A01(String str) {
        if (str != null) {
            try {
                this.mPackageName = str;
            } finally {
                this.mSurface = null;
                this.mPackageName = null;
                this.mSurfaceCaptureStarted = false;
            }
        }
        A00(null, this, this.mPackageName);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0017  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(java.lang.String r3, boolean r4) {
        /*
            r2 = this;
            if (r3 != 0) goto La
            java.lang.String r1 = com.oculus.horizon.service_media.SurfaceCapture.TAG
            java.lang.String r0 = "null package name, cannot resume recording!"
            kotlin.C0Qr.A0D(r1, r0)
        L9:
            return
        La:
            r2.mPackageName = r3
            android.view.Surface r1 = r2.mSurface
            if (r1 == 0) goto L9
            boolean r0 = r2.mLiftInhibit
            if (r0 != 0) goto L17
            r0 = 0
            if (r4 == 0) goto L18
        L17:
            r0 = r1
        L18:
            A00(r0, r2, r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.SurfaceCapture.A02(java.lang.String, boolean):void");
    }

    @Inject
    public SurfaceCapture(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
    }
}
