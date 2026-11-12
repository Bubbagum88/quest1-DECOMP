package X;

import java.util.Arrays;

/* renamed from: X.02u, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02u {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final long A04;
    public final long A05;
    public final C0LI A06;
    public final Object A07;
    public final Object A08;

    public C02u(C0LI c0li, Object obj, Object obj2, int i, int i2, int i3, int i4, long j, long j2) {
        this.A08 = obj;
        this.A02 = i;
        this.A06 = c0li;
        this.A07 = obj2;
        this.A03 = i2;
        this.A05 = j;
        this.A04 = j2;
        this.A00 = i3;
        this.A01 = i4;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C02u c02u = (C02u) obj;
                if (this.A02 != c02u.A02 || this.A03 != c02u.A03 || this.A05 != c02u.A05 || this.A04 != c02u.A04 || this.A00 != c02u.A00 || this.A01 != c02u.A01 || !AbstractC006402v.A00(this.A06, c02u.A06) || !AbstractC006402v.A00(this.A08, c02u.A08) || !AbstractC006402v.A00(this.A07, c02u.A07)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A08, Integer.valueOf(this.A02), this.A06, this.A07, Integer.valueOf(this.A03), Long.valueOf(this.A05), Long.valueOf(this.A04), Integer.valueOf(this.A00), Integer.valueOf(this.A01)});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("mediaItem=");
        sbA0o.append(this.A02);
        sbA0o.append(", period=");
        sbA0o.append(this.A03);
        sbA0o.append(", pos=");
        sbA0o.append(this.A05);
        String string = sbA0o.toString();
        int i = this.A00;
        if (i == -1) {
            return string;
        }
        StringBuilder sbA0u = AnonymousClass002.A0u(string);
        sbA0u.append(", contentPos=");
        sbA0u.append(this.A04);
        sbA0u.append(", adGroup=");
        sbA0u.append(i);
        sbA0u.append(", ad=");
        sbA0u.append(this.A01);
        return sbA0u.toString();
    }
}
