package X;

/* renamed from: X.0kt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07790kt extends C04W {
    public static final C0n2 A01 = new C0IO() { // from class: X.0n2
    };
    public final String A00;

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C07790kt) && C02940Rv.A0D(this.A00, ((C07790kt) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C07790kt(String str) {
        super(A01);
        this.A00 = str;
    }

    public final String toString() {
        return AnonymousClass002.A03("CoroutineName(", this.A00, ')');
    }
}
