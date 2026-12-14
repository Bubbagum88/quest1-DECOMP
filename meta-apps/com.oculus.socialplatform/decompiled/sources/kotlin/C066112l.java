package kotlin;

/* renamed from: X.12l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C066112l<T> {
    public int A00;
    public Object[] A01;
    public final Object[] A02;

    public final void A00(T t) {
        int i = this.A00;
        if (i == 4) {
            Object[] objArr = new Object[5];
            this.A01[4] = objArr;
            this.A01 = objArr;
            i = 0;
        }
        this.A01[i] = t;
        this.A00 = i + 1;
    }

    public C066112l() {
        Object[] objArr = new Object[5];
        this.A02 = objArr;
        this.A01 = objArr;
    }
}
