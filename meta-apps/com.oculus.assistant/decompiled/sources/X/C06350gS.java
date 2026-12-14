package X;

import java.util.Map;

/* renamed from: X.0gS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06350gS {
    public final Integer A00;
    public final String A01;
    public final String A02;
    public final Map A03;
    public final boolean A04;
    public final boolean A05;
    public final boolean A06;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C06350gS() {
        /*
            r8 = this;
            r1 = 0
            r6 = 0
            r5 = 255(0xff, float:3.57E-43)
            r0 = r8
            r2 = r1
            r3 = r1
            r4 = r1
            r7 = r6
            r8 = r6
            r0.<init>(r1, r2, r3, r4, r5, r6, r7, r8)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06350gS.<init>():void");
    }

    public /* synthetic */ C06350gS(Integer num, String str, String str2, Map map, int i, boolean z, boolean z2, boolean z3) {
        if ((i & 1) != 0) {
            map = C09d.A00;
            C02940Rv.A09(map, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        }
        str = (i & 2) != 0 ? null : str;
        num = (i & 4) != 0 ? 443 : num;
        z = (i & 8) != 0 ? false : z;
        String str3 = (i & 16) == 0 ? str2 : null;
        z2 = (i & 32) != 0 ? true : z2;
        boolean z4 = (i & 128) == 0 ? z3 : true;
        C02940Rv.A07(map, 1);
        this.A03 = map;
        this.A02 = str;
        this.A00 = num;
        this.A05 = z;
        this.A01 = str3;
        this.A04 = z2;
        this.A06 = z4;
    }
}
