package X;

/* renamed from: X.0dj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00400dj extends AbstractC00620gb {
    public boolean A00;
    public final /* synthetic */ Object A01;

    public C00400dj(Object obj) {
        this.A01 = obj;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return !this.A00;
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (this.A00) {
            throw AnonymousClass000.A18();
        }
        this.A00 = true;
        return this.A01;
    }
}
