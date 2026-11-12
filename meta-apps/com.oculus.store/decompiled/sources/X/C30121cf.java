package X;

/* renamed from: X.1cf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30121cf {
    public final String A00;

    public C30121cf(String str) {
        this.A00 = str;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C30121cf) && C12060fs.areEqual(this.A00, ((C30121cf) obj).A00));
    }

    public final int hashCode() {
        return AnonymousClass002.A0F(this.A00) * 31;
    }

    public final String toString() {
        String str = this.A00;
        StringBuilder sbA0r = AnonymousClass001.A0r("ServerKeyQuery(targetAccountId=", null);
        sbA0r.append(", otcSessionId=");
        sbA0r.append((String) null);
        sbA0r.append(", otcType=");
        sbA0r.append((String) null);
        sbA0r.append(", receiverId=");
        sbA0r.append((String) null);
        sbA0r.append(", paymentType=");
        AnonymousClass001.A1K(str, sbA0r);
        return AnonymousClass003.A0e(null, sbA0r);
    }

    public C30121cf() {
        this(null);
    }
}
