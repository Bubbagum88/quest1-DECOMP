package com.oculus.media.stereoview;

import X.AbstractC29491bX;
import X.AbstractC31141eW;
import X.C2O2;
import X.C2RN;
import X.InterfaceC11790fN;
import X.InterfaceC17130qB;
import X.InterfaceC17170qF;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.media.stereoview.StereoSurfaceRenderer$joinWithTimeout$1", f = "StereoSurfaceRenderer.kt", l = {348}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class StereoSurfaceRenderer$joinWithTimeout$1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super Boolean>, Object> {
    public final /* synthetic */ InterfaceC17130qB $job;
    public final /* synthetic */ long $timeoutMs;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (JLX/0qB;LX/0qF<-Lcom/oculus/media/stereoview/StereoSurfaceRenderer$joinWithTimeout$1;>;)V */
    public StereoSurfaceRenderer$joinWithTimeout$1(InterfaceC17170qF interfaceC17170qF, InterfaceC17130qB interfaceC17130qB, long j) {
        super(interfaceC17170qF, 2);
        this.$timeoutMs = j;
        this.$job = interfaceC17130qB;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new StereoSurfaceRenderer$joinWithTimeout$1(interfaceC17170qF, this.$job, this.$timeoutMs);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super Boolean> interfaceC17170qF) {
        return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
    }
}
