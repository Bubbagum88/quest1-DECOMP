package kotlin;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.0Rm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02160Rm<T> extends AbstractC04120in<T> {
    public boolean A00;
    public final /* synthetic */ Object A01;

    public C02160Rm(Object obj) {
        this.A01 = obj;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return !this.A00;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (this.A00) {
            throw AnonymousClass000.A0i();
        }
        this.A00 = true;
        return (T) this.A01;
    }
}
