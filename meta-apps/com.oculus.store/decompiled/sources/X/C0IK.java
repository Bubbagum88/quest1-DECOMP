package X;

/* renamed from: X.0IK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IK extends C01K {
    public Boolean A07 = null;
    public Boolean A08 = null;
    public Boolean A00 = null;
    public Boolean A05 = null;
    public Boolean A01 = null;
    public Boolean A03 = null;
    public Boolean A04 = null;
    public Boolean A02 = null;
    public Boolean A06 = null;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0IK) {
                C0IK c0ik = (C0IK) obj;
                if (!C12060fs.areEqual(this.A07, c0ik.A07) || !C12060fs.areEqual(this.A08, c0ik.A08) || !C12060fs.areEqual(this.A00, c0ik.A00) || !C12060fs.areEqual(this.A05, c0ik.A05) || !C12060fs.areEqual(this.A01, c0ik.A01) || !C12060fs.areEqual(this.A03, c0ik.A03) || !C12060fs.areEqual(this.A04, c0ik.A04) || !C12060fs.areEqual(this.A02, c0ik.A02) || !C12060fs.areEqual(this.A06, c0ik.A06)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        Boolean bool = this.A07;
        int iHashCode = (bool == null ? 0 : bool.hashCode()) * 31;
        Boolean bool2 = this.A08;
        int iHashCode2 = (iHashCode + (bool2 == null ? 0 : bool2.hashCode())) * 31;
        Boolean bool3 = this.A00;
        int iHashCode3 = (iHashCode2 + (bool3 == null ? 0 : bool3.hashCode())) * 31;
        Boolean bool4 = this.A05;
        int iHashCode4 = (iHashCode3 + (bool4 == null ? 0 : bool4.hashCode())) * 31;
        Boolean bool5 = this.A01;
        int iHashCode5 = (iHashCode4 + (bool5 == null ? 0 : bool5.hashCode())) * 31;
        Boolean bool6 = this.A03;
        int iHashCode6 = (iHashCode5 + (bool6 == null ? 0 : bool6.hashCode())) * 31;
        Boolean bool7 = this.A04;
        int iHashCode7 = (iHashCode6 + (bool7 == null ? 0 : bool7.hashCode())) * 31;
        Boolean bool8 = this.A02;
        int iHashCode8 = (iHashCode7 + (bool8 == null ? 0 : bool8.hashCode())) * 31;
        Boolean bool9 = this.A06;
        return iHashCode8 + (bool9 != null ? bool9.hashCode() : 0);
    }

    public final String toString() {
        Boolean bool = true;
        String strA0G = bool.equals(this.A00) ? "Mobile;" : "";
        if (bool.equals(this.A08)) {
            strA0G = AbstractC10410d4.A0G(strA0G, "Wifi;");
        }
        if (bool.equals(this.A05)) {
            strA0G = AbstractC10410d4.A0G(strA0G, "Roaming;");
        }
        if (bool.equals(this.A07)) {
            strA0G = AbstractC10410d4.A0G(strA0G, "VPN;");
        }
        if (bool.equals(this.A01)) {
            strA0G = AbstractC10410d4.A0G(strA0G, "Enterprise;");
        }
        if (bool.equals(this.A03)) {
            strA0G = AbstractC10410d4.A0G(strA0G, "Metered;");
        }
        if (bool.equals(this.A04)) {
            strA0G = AbstractC10410d4.A0G(strA0G, "Validated;");
        }
        if (bool.equals(this.A02)) {
            strA0G = AbstractC10410d4.A0G(strA0G, "Captive;");
        }
        return bool.equals(this.A06) ? AbstractC10410d4.A0G(strA0G, "Satellite;") : strA0G;
    }
}
