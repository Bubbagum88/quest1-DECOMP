package X;

/* renamed from: X.0i9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0i9 implements Comparable {
    public AbstractC06110fu A00;
    public final /* synthetic */ C05640ee A01;

    public C0i9(AbstractC06110fu abstractC06110fu, C05640ee c05640ee) {
        this.A01 = c05640ee;
        this.A00 = abstractC06110fu;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return 0;
    }

    public final boolean equals(Object obj) {
        return obj instanceof C0i9 ? this.A00.equals(((C0i9) obj).A00) : super.equals(obj);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
