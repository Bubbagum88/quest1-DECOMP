package kotlin;

import java.io.IOException;

/* renamed from: X.0Rt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02200Rt {
    public Object A00;
    public final Object A01;

    public final void A00(Object obj) throws IOException {
        if (this.A00 == null) {
            this.A00 = obj;
            return;
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Already had POJO for id (");
        Object obj2 = this.A01;
        sbA0Y.append(AnonymousClass000.A0M(obj2));
        sbA0Y.append(") [");
        sbA0Y.append(obj2);
        throw AnonymousClass000.A0H(AnonymousClass000.A0Q("]", sbA0Y));
    }

    public C02200Rt(Object obj) {
        this.A01 = obj;
    }
}
