package kotlin;

import java.io.IOException;

/* renamed from: X.1Bc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07181Bc {
    public Object A00;
    public final Object A01;

    public final void A00(Object obj) throws IOException {
        if (this.A00 == null) {
            this.A00 = obj;
            return;
        }
        StringBuilder A0j = AnonymousClass001.A0j("Already had POJO for id (");
        Object obj2 = this.A01;
        A0j.append(AnonymousClass001.A0U(obj2));
        A0j.append(") [");
        A0j.append(obj2);
        throw AnonymousClass001.A0N(AnonymousClass001.A0Z("]", A0j));
    }

    public C07181Bc(Object obj) {
        this.A01 = obj;
    }
}
