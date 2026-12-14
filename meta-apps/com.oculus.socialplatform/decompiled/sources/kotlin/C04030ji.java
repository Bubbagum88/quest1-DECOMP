package kotlin;

/* renamed from: X.0ji, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04030ji<T1, T2, T3, T4, R> implements C13M<Object[], R> {
    public final C13O<T1, T2, T3, T4, R> A00;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C13M
    public final /* bridge */ /* synthetic */ Object apply(Object[] objArr) throws Exception {
        Object[] objArr2 = objArr;
        int length = objArr2.length;
        if (length == 4) {
            return this.A00.apply(objArr2[0], objArr2[1], objArr2[2], objArr2[3]);
        }
        throw AnonymousClass001.A0M(C03K.A03("Array of size 4 expected but got ", length));
    }

    public C04030ji(C13O<T1, T2, T3, T4, R> c13o) {
        this.A00 = c13o;
    }
}
