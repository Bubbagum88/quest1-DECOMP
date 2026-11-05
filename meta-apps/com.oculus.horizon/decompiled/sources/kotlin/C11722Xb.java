package kotlin;

import java.io.IOException;

/* renamed from: X.2Xb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11722Xb {
    public Object A00;
    public final Object A01;

    public final void A00(Object obj) throws IOException {
        if (this.A00 == null) {
            this.A00 = obj;
            return;
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("Already had POJO for id (");
        Object obj2 = this.A01;
        sbA0f.append(AnonymousClass000.A0Q(obj2));
        sbA0f.append(") [");
        sbA0f.append(obj2);
        throw AnonymousClass000.A0J(AnonymousClass000.A0U("]", sbA0f));
    }

    public C11722Xb(Object obj) {
        this.A01 = obj;
    }
}
