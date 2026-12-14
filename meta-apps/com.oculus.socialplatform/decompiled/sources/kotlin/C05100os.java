package kotlin;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.0os, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05100os<T> extends C06O<T> {
    public boolean A00;
    public final /* synthetic */ Object A01;

    public C05100os(Object obj) {
        this.A01 = obj;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return !this.A00;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (this.A00) {
            throw AnonymousClass002.A08();
        }
        this.A00 = true;
        return (T) this.A01;
    }
}
