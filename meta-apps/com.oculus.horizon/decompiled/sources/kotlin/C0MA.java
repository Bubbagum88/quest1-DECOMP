package kotlin;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.0MA, reason: invalid class name */
/* loaded from: classes.dex */
public class C0MA<T> extends AbstractC03390bp<T> {
    public boolean A00;
    public final /* synthetic */ Object A01;

    public C0MA(Object obj) {
        this.A01 = obj;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return !this.A00;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (this.A00) {
            throw AnonymousClass001.A04();
        }
        this.A00 = true;
        return (T) this.A01;
    }
}
