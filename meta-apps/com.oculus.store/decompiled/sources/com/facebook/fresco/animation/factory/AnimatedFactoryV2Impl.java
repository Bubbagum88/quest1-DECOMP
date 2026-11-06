package com.facebook.fresco.animation.factory;

import X.AbstractC41021wS;
import X.C12060fs;
import X.C2AR;
import X.C48012Sa;
import X.InterfaceC37861qZ;
import X.InterfaceC40611vl;
import X.InterfaceC435726v;
import X.InterfaceC44822Cb;
import X.InterfaceC44852Ce;
import X.InterfaceExecutorServiceC15190mB;
import com.facebook.fresco.animation.bitmap.preparation.ondemandanimation.FrameLoaderListener;
import com.facebook.fresco.vito.core.AnimatedImagePerfLoggingListener;

/* loaded from: classes.dex */
public final class AnimatedFactoryV2Impl {
    public int A00;
    public int A01;
    public InterfaceExecutorServiceC15190mB A02;
    public InterfaceC44852Ce A03;
    public C48012Sa A04;
    public InterfaceC44822Cb A05;
    public final AbstractC41021wS A06;
    public final C2AR<InterfaceC37861qZ, InterfaceC40611vl> A07;
    public final InterfaceC435726v A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;
    public final boolean A0C;
    public final boolean A0D;
    public final boolean A0E;
    public final FrameLoaderListener A0F;
    public final AnimatedImagePerfLoggingListener A0G;

    public AnimatedFactoryV2Impl(AbstractC41021wS abstractC41021wS, InterfaceC435726v interfaceC435726v, C2AR<InterfaceC37861qZ, InterfaceC40611vl> c2ar, boolean z, boolean z2, int i, int i2, InterfaceExecutorServiceC15190mB interfaceExecutorServiceC15190mB, boolean z3, FrameLoaderListener frameLoaderListener, boolean z4, AnimatedImagePerfLoggingListener animatedImagePerfLoggingListener, boolean z5, boolean z6) {
        C12060fs.A0P(abstractC41021wS, 0);
        C12060fs.A0P(interfaceC435726v, 1);
        C12060fs.A0P(c2ar, 2);
        this.A06 = abstractC41021wS;
        this.A08 = interfaceC435726v;
        this.A07 = c2ar;
        this.A09 = z;
        this.A0E = z2;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = interfaceExecutorServiceC15190mB;
        this.A0A = z3;
        this.A0F = frameLoaderListener;
        this.A0B = z4;
        this.A0G = animatedImagePerfLoggingListener;
        this.A0C = z5;
        this.A0D = z6;
    }
}
