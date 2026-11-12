package com.oculus.metacam.common.logging;

import X.C01K;
import X.C16310oR;
import X.C1VU;
import X.C46852Mt;
import X.InterfaceC16980pn;
import X.InterfaceC47742Qx;

/* loaded from: classes.dex */
public abstract class VrCastSessionEvent extends C01K {
    public static final InterfaceC16980pn<InterfaceC47742Qx<Object>>[] A00;
    public static final Companion Companion = new Companion();

    public final class Companion {
        public final InterfaceC47742Qx<VrCastSessionEvent> serializer() {
            return C46852Mt.A00;
        }
    }

    static {
        Integer num = C1VU.A01;
        A00 = new InterfaceC16980pn[]{null, null, C16310oR.A00(num, 47), C16310oR.A00(num, 48), null, null, null, null, null, null, null, null, null, null, null, null, C16310oR.A00(num, 49), null, null, null, null, null};
    }
}
