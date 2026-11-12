package X;

import java.util.Iterator;

/* renamed from: X.0Mi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05340Mi implements C0M1 {
    public final C0M1<T> A00;

    public C05340Mi(C0M1 c0m1) {
        this.A00 = c0m1;
    }

    @Override // X.C0M1
    public final Iterator<T> iterator() {
        return new C12270ga(this);
    }
}
