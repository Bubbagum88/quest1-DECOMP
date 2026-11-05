package com.oculus.horizon.service_media;

import android.content.Context;
import android.view.Surface;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.capture.SurfaceBroadcast;
import com.oculus.horizon.service_media.contract.OVRMediaServiceContract;
import java.io.IOException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class WebRTCCapture {
    public static final String TAG = "WebRTCCapture";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    @Nullable
    public Surface mSurface;
    public final InterfaceC04230eN<SurfaceBroadcast> mSurfaceBroadcast = C08530qc.A0G(AnonymousClass123.A4X);

    public final boolean A00(Surface surface, String str, @Nullable boolean z) {
        try {
            this.mSurfaceBroadcast.get().A01(this.mContext.get(), surface, str, false, z, true);
            return true;
        } catch (IOException e) {
            String str2 = TAG;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            objArrA1Z[0] = str;
            objArrA1Z[1] = OVRMediaServiceContract.BEGIN_VIDEO_CAPTURE_WITH_SURFACE_ACTION;
            C0Qr.A0N(str2, "Failed to send SurfaceBroadcast for package: %s with action: %s", e, objArrA1Z);
            return false;
        }
    }

    @Inject
    public WebRTCCapture(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
