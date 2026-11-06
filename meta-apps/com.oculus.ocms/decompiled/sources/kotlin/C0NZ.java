package kotlin;

import java.io.IOException;
import java.util.ArrayList;

/* renamed from: X.0NZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NZ extends AbstractC03710hS<Object> {
    public static final InterfaceC03700hR A01 = new InterfaceC03700hR() { // from class: X.0Na
        @Override // kotlin.InterfaceC03700hR
        public final <T> AbstractC03710hS<T> A1p(C03760hc c03760hc, C03460gr<T> c03460gr) {
            if (c03460gr.rawType == Object.class) {
                return new C0NZ(c03760hc);
            }
            return null;
        }
    };
    public final C03760hc A00;

    @Override // kotlin.AbstractC03710hS
    public final void A03(C03440go c03440go, Object obj) throws IOException {
        if (obj == null) {
            c03440go.A0B();
            return;
        }
        AbstractC03710hS abstractC03710hSA00 = C03460gr.A00(this.A00, obj.getClass());
        if (!(abstractC03710hSA00 instanceof C0NZ)) {
            abstractC03710hSA00.A03(c03440go, obj);
        } else {
            c03440go.A08();
            c03440go.A0A();
        }
    }

    public C0NZ(C03760hc c03760hc) {
        this.A00 = c03760hc;
    }

    @Override // kotlin.AbstractC03710hS
    public final Object A02(C0gq c0gq) throws IOException {
        switch (c0gq.A0K().intValue()) {
            case 0:
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                c0gq.A0P();
                while (c0gq.A0V()) {
                    arrayListA0c.add(A02(c0gq));
                }
                c0gq.A0R();
                return arrayListA0c;
            case 1:
            case 3:
            case 4:
            default:
                throw new IllegalStateException();
            case 2:
                C03560h8 c03560h8 = new C03560h8();
                c0gq.A0Q();
                while (c0gq.A0V()) {
                    c03560h8.put(c0gq.A0M(), A02(c0gq));
                }
                c0gq.A0S();
                return c03560h8;
            case 5:
                return c0gq.A0N();
            case 6:
                return Double.valueOf(c0gq.A0G());
            case 7:
                return Boolean.valueOf(c0gq.A0W());
            case 8:
                c0gq.A0T();
                return null;
        }
    }
}
