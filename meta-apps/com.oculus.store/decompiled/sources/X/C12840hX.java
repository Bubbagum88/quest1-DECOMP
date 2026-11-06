package X;

import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.0hX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12840hX<T> implements Iterable<T>, InterfaceC03720Fv {
    public final /* synthetic */ Object[] A00;

    public C12840hX(Object[] objArr) {
        this.A00 = objArr;
    }

    @Override // java.lang.Iterable
    public final Iterator<T> iterator() {
        return new C12830hW(this.A00);
    }
}
