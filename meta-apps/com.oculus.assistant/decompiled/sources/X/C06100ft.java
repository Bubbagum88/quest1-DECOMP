package X;

/* renamed from: X.0ft, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06100ft extends C0Ns {
    public final Boolean A00;
    public final Double A01;
    public final Long A02;
    public final String A03;

    /* JADX WARN: Multi-variable type inference failed */
    public C06100ft() {
        this(null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 31);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C06100ft) {
                C06100ft c06100ft = (C06100ft) obj;
                if (!C02940Rv.A0D(this.A00, c06100ft.A00) || !C02940Rv.A0D(this.A02, c06100ft.A02) || !C02940Rv.A0D(this.A01, c06100ft.A01) || !C02940Rv.A0D(this.A03, c06100ft.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public /* synthetic */ C06100ft(Boolean bool, Double d, Long l, String str, int i) {
        bool = (i & 1) != 0 ? null : bool;
        l = (i & 2) != 0 ? null : l;
        d = (i & 4) != 0 ? null : d;
        String str2 = (i & 8) == 0 ? str : null;
        this.A00 = bool;
        this.A02 = l;
        this.A01 = d;
        this.A03 = str2;
        if (AnonymousClass003.A04(C09g.A0F(bool, l, d, str2)).size() != 1) {
            throw C0S9.A0R("Exactly one value must be set.");
        }
    }

    public final int hashCode() {
        int A02 = ((((AnonymousClass000.A02(this.A00) * 31) + AnonymousClass000.A02(this.A02)) * 31) + AnonymousClass000.A02(this.A01)) * 31;
        String str = this.A03;
        return (A02 + (str != null ? str.hashCode() : 0)) * 31;
    }
}
