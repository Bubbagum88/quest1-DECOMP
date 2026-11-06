package X;

/* renamed from: X.1Ha, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25121Ha {
    public final int A00;

    public C25121Ha(int i) {
        this.A00 = i;
    }

    public final void A00(String str, String str2) {
        Object[] objArr;
        String str3;
        C12060fs.A0P(str, 0);
        Integer numValueOf = Integer.valueOf(this.A00);
        if (str2 == null) {
            objArr = new Object[]{numValueOf, str};
            str3 = "ReactHost{%d}.%s";
        } else {
            objArr = new Object[]{numValueOf, str, str2};
            str3 = "ReactHost{%d}.%s: %s";
        }
        AbstractC25841Lg.A0B("BridgelessReact", str3, objArr);
    }
}
