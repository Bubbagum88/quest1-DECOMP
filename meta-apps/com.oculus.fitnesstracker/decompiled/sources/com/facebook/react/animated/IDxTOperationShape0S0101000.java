package com.facebook.react.animated;

import X.AbstractC06200ef;
import X.C000200j;
import X.C03240Qt;
import X.C0Ql;
import X.C0eY;

/* loaded from: classes.dex */
public class IDxTOperationShape0S0101000 extends AbstractC06200ef {
    public int A00;
    public Object A01;
    public final int A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxTOperationShape0S0101000(NativeAnimatedModule nativeAnimatedModule, int i, int i2) {
        super(nativeAnimatedModule);
        this.A02 = i2;
        this.A01 = nativeAnimatedModule;
        this.A00 = i;
    }

    @Override // X.AbstractC06200ef
    public final void A00(C03240Qt c03240Qt) {
        switch (this.A02) {
            case 0:
                c03240Qt.A06(this.A00);
                return;
            case 1:
                c03240Qt.A05(this.A00);
                return;
            case 2:
                c03240Qt.A08(this.A00);
                return;
            case 3:
                c03240Qt.A07(this.A00);
                return;
            case 4:
                int i = this.A00;
                C0eY A00 = C03240Qt.A00(c03240Qt, i);
                if (A00 == null || !(A00 instanceof C0Ql)) {
                    throw C000200j.A01("startListeningToAnimatedNodeValue: Animated node [", "] does not exist, or is not a 'value' node", i);
                }
                ((C0Ql) A00).A02 = null;
                return;
            default:
                int i2 = this.A00;
                c03240Qt.A05.remove(i2);
                c03240Qt.A06.remove(i2);
                return;
        }
    }
}
