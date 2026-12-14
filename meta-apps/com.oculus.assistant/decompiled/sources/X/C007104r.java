package X;

import java.util.Iterator;

/* renamed from: X.04r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007104r extends C0D8 {
    public final Iterator A00;
    public final /* synthetic */ C01530Bd A01;

    public C007104r(C01530Bd c01530Bd) {
        this.A01 = c01530Bd;
        this.A00 = c01530Bd.A00.iterator();
    }

    @Override // X.C0D8
    public final Object A00() {
        Object next;
        do {
            Iterator it = this.A00;
            if (!it.hasNext()) {
                super.A00 = AnonymousClass001.A0C;
                return null;
            }
            next = it.next();
        } while (!this.A01.A01.contains(next));
        return next;
    }
}
