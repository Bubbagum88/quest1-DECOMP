package kotlin;

import android.util.Pair;

/* renamed from: X.0jk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04050jk<T1, T2, R> implements C13M<Object[], R> {
    public final C13T<? super T1, ? super T2, ? extends R> A00;

    @Override // kotlin.C13M
    public final /* bridge */ /* synthetic */ Object apply(Object[] objArr) throws Exception {
        Object[] objArr2 = objArr;
        int length = objArr2.length;
        if (length == 2) {
            return new Pair(objArr2[0], objArr2[1]);
        }
        throw AnonymousClass001.A0M(C03K.A03("Array of size 2 expected but got ", length));
    }

    public C04050jk(C13T<? super T1, ? super T2, ? extends R> c13t) {
        this.A00 = c13t;
    }
}
