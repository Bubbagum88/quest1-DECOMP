package X;

/* renamed from: X.0gb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06420gb {
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;

    public C06420gb(String str, String str2, String str3, String str4) {
        C02940Rv.A07(str2, 2);
        this.A00 = str;
        this.A03 = str2;
        this.A01 = str3;
        this.A02 = str4;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C06420gb) {
                C06420gb c06420gb = (C06420gb) obj;
                if (!C02940Rv.A0D(this.A00, c06420gb.A00) || !C02940Rv.A0D(this.A03, c06420gb.A03) || !C02940Rv.A0D(this.A01, c06420gb.A01) || !C02940Rv.A0D(this.A02, c06420gb.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        String str = this.A00;
        return ((((((((str == null ? 0 : str.hashCode()) * 31) + this.A03.hashCode()) * 31) + 1) * 31) + this.A01.hashCode()) * 31) + this.A02.hashCode();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("TipTextViewModel(header=");
        A0O.append(this.A00);
        A0O.append(", subtext=");
        A0O.append(this.A03);
        A0O.append(", hasCTA=");
        A0O.append(true);
        A0O.append(", id=");
        A0O.append(this.A01);
        A0O.append(", levelupUuid=");
        A0O.append(this.A02);
        return AnonymousClass000.A0J(A0O, ')');
    }
}
