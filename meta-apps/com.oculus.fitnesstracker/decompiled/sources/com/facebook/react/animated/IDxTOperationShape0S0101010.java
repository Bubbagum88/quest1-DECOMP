package com.facebook.react.animated;

import X.AbstractC06200ef;
import X.C000200j;
import X.C03240Qt;
import X.C0Ql;
import X.C0eY;

/* loaded from: classes.dex */
public class IDxTOperationShape0S0101010 extends AbstractC06200ef {
    public double A00;
    public int A01;
    public Object A02;
    public final int A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxTOperationShape0S0101010(NativeAnimatedModule nativeAnimatedModule, double d, int i, int i2) {
        super(nativeAnimatedModule);
        this.A03 = i2;
        this.A02 = nativeAnimatedModule;
        this.A01 = i;
        this.A00 = d;
    }

    @Override // X.AbstractC06200ef
    public final void A00(C03240Qt c03240Qt) {
        if (this.A03 == 0) {
            c03240Qt.A09(this.A01, this.A00);
            return;
        }
        int i = this.A01;
        double d = this.A00;
        C0eY A00 = C03240Qt.A00(c03240Qt, i);
        if (A00 == null || !(A00 instanceof C0Ql)) {
            throw C000200j.A01("setAnimatedNodeOffset: Animated node [", "] does not exist, or is not a 'value' node", i);
        }
        ((C0Ql) A00).A00 = d;
        c03240Qt.A06.put(i, A00);
    }
}
