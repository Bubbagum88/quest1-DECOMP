package X;

import java.util.Iterator;

/* renamed from: X.0eh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11400eh<T, R> implements C0M1<R> {
    public final C2O1<T, R> A00;
    public final C0M1<T> A01;

    /* JADX WARN: Incorrect types in method signature: (LX/0M1<+TT;>;LX/2O1<-TT;+TR;>;)V */
    public C11400eh(C2O1 c2o1, C0M1 c0m1) {
        this.A01 = c0m1;
        this.A00 = c2o1;
    }

    @Override // X.C0M1
    public final Iterator<R> iterator() {
        return new C11390eg(this);
    }
}
