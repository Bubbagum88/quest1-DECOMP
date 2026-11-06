package X;

/* renamed from: X.1A0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1A0<TriggerType> extends C01K {
    public final TriggerType A00;
    public final String A01;

    /* JADX WARN: Multi-variable type inference failed */
    public C1A0(Object obj, String str) {
        C12060fs.A0P(str, 0);
        this.A01 = str;
        this.A00 = obj;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1A0) {
                C1A0 c1a0 = (C1A0) obj;
                if (!C12060fs.areEqual(this.A01, c1a0.A01) || !C12060fs.areEqual(this.A00, c1a0.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (AnonymousClass000.A07(this.A01) + AnonymousClass002.A0A(this.A00)) * 31;
    }
}
