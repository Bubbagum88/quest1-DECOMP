package X;

import java.util.Iterator;

/* renamed from: X.0Lz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05250Lz<T> implements C0M1<T> {
    public final C2O1<T, Boolean> A00;
    public final C0M1<T> A01;
    public final boolean A02;

    /* JADX WARN: Incorrect types in method signature: (LX/0M1<+TT;>;ZLX/2O1<-TT;Ljava/lang/Boolean;>;)V */
    public C05250Lz(C2O1 c2o1, C0M1 c0m1, boolean z) {
        this.A01 = c0m1;
        this.A02 = z;
        this.A00 = c2o1;
    }

    @Override // X.C0M1
    public final Iterator<T> iterator() {
        return new C0M0(this);
    }
}
