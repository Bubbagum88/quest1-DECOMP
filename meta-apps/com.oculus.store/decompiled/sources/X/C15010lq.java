package X;

/* renamed from: X.0lq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15010lq extends C0OS {
    public final Throwable A00;

    public C15010lq(Throwable th) {
        this.A00 = th;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C15010lq) && C12060fs.areEqual(this.A00, ((C15010lq) obj).A00);
    }

    public final int hashCode() {
        return AnonymousClass002.A0B(this.A00);
    }

    @Override // X.C0OS
    public final String toString() {
        return AnonymousClass003.A0X(this.A00, AnonymousClass000.A0o("Closed("));
    }
}
