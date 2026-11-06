package X;

import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.0eZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11320eZ<T> implements Iterable<T>, InterfaceC03720Fv {
    public final /* synthetic */ C0M1 A00;

    public C11320eZ(C0M1 c0m1) {
        this.A00 = c0m1;
    }

    @Override // java.lang.Iterable
    public final Iterator<T> iterator() {
        return this.A00.iterator();
    }
}
