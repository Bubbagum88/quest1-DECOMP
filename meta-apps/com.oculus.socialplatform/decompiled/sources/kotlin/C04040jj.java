package kotlin;

/* renamed from: X.0jj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04040jj<T1, T2, T3, R> implements C13M<Object[], R> {
    public final C13P<T1, T2, T3, R> A00;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C13M
    public final /* bridge */ /* synthetic */ Object apply(Object[] objArr) throws Exception {
        Object[] objArr2 = objArr;
        int length = objArr2.length;
        if (length == 3) {
            return this.A00.apply(objArr2[0], objArr2[1], objArr2[2]);
        }
        throw AnonymousClass001.A0M(C03K.A03("Array of size 3 expected but got ", length));
    }

    public C04040jj(C13P<T1, T2, T3, R> c13p) {
        this.A00 = c13p;
    }
}
