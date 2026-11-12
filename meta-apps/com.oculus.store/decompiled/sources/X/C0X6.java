package X;

import java.util.Iterator;

/* renamed from: X.0X6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0X6<T> implements C0M1<T> {
    public final C1Hd<T> A00;
    public final C2O1<T, T> A01;

    /* JADX WARN: Multi-variable type inference failed */
    public C0X6(C1Hd<? extends T> c1Hd, C2O1<? super T, ? extends T> c2o1) {
        this.A00 = c1Hd;
        this.A01 = c2o1;
    }

    @Override // X.C0M1
    public final Iterator<T> iterator() {
        return new C2SS(this);
    }
}
