package com.facebook.react.animated;

import X.AbstractC06200ef;
import X.C03240Qt;

/* loaded from: classes.dex */
public class IDxTOperationShape0S0102000 extends AbstractC06200ef {
    public int A00;
    public int A01;
    public Object A02;
    public final int A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxTOperationShape0S0102000(NativeAnimatedModule nativeAnimatedModule, int i, int i2, int i3) {
        super(nativeAnimatedModule);
        this.A03 = i3;
        this.A02 = nativeAnimatedModule;
        switch (i3) {
            case 0:
            case 1:
                this.A01 = i;
                this.A00 = i2;
                break;
            default:
                this.A00 = i;
                this.A01 = i2;
                break;
        }
    }

    @Override // X.AbstractC06200ef
    public final void A00(C03240Qt c03240Qt) {
        switch (this.A03) {
            case 0:
                c03240Qt.A0B(this.A01, this.A00);
                break;
            case 1:
                c03240Qt.A0D(this.A01, this.A00);
                break;
            case 2:
                c03240Qt.A0A(this.A00, this.A01);
                break;
            default:
                c03240Qt.A0C(this.A00, this.A01);
                break;
        }
    }
}
