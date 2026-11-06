package X;

import android.text.TextUtils;
import com.oculus.library.model.Image;
import com.oculus.library.model.InputDevice;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Map;

@Deprecated
/* renamed from: X.1V5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1V5 {
    public final int A00;
    public final int A01;
    public final long A02;

    @Deprecated
    public final long A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final long A07;
    public final long A08;
    public final long A09;
    public final long A0A;
    public final long A0B;
    public final long A0C;
    public final long A0D;
    public final long A0E;
    public final long A0F;
    public final long A0G;
    public final long A0H;
    public final long A0I;
    public final long A0J;
    public final C1VL A0K;
    public final C1VP A0L;
    public final C1V7 A0M;
    public final C1V6 A0N;
    public final C1VM A0O;
    public final C1VW A0P;
    public final C1VG A0Q;
    public final C1V8 A0R;
    public final C1VT A0S;
    public final C1VB A0T;
    public final C1VH A0U;
    public final C1VI A0V;
    public final C1VC A0W;
    public final C1V9 A0X;
    public final String A0Y;
    public final String A0Z;
    public final String A0a;
    public final String A0b;
    public final String A0c;
    public final String A0d;
    public final String A0e;
    public final String A0f;
    public final String A0g;
    public final String A0h;
    public final String A0i;
    public final String A0j;
    public final String A0k;
    public final String A0l;
    public final String A0m;
    public final String A0n;
    public final String A0o;
    public final String A0p;
    public final String A0q;
    public final String A0r;
    public final String A0s;
    public final String A0t;
    public final List<String> A0u;
    public final List<C1VA> A0v;
    public final List<String> A0w;
    public final List<String> A0x;
    public final List<String> A0y;
    public final List<C04A> A0z;
    public final List<InputDevice> A10;
    public final List<C1VJ> A11;
    public final Map<C1VD, Image> A12;
    public final boolean A13;
    public final boolean A14;
    public final boolean A15;
    public final boolean A16;
    public final boolean A17;
    public final boolean A18;
    public final boolean A19;
    public final boolean A1A;
    public final boolean A1B;
    public final boolean A1C;
    public final boolean A1D;
    public final boolean A1E;
    public final boolean A1F;
    public final boolean A1G;
    public final boolean A1H;
    public final boolean A1I;

    public C1V5(C1VL c1vl, C1VP c1vp, C1V7 c1v7, C1V6 c1v6, C1VM c1vm, C1VW c1vw, C1VG c1vg, C1V8 c1v8, C1VT c1vt, C1VB c1vb, C1VH c1vh, C1VI c1vi, C1VC c1vc, C1V9 c1v9, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, String str10, String str11, String str12, String str13, String str14, String str15, String str16, String str17, String str18, String str19, String str20, String str21, String str22, List list, List list2, List list3, List list4, List list5, List list6, List list7, List list8, Map map, int i, int i2, long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8, long j9, long j10, long j11, long j12, long j13, long j14, long j15, long j16, long j17, long j18, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, boolean z11, boolean z12, boolean z13, boolean z14, boolean z15, boolean z16) {
        List list9 = list8;
        if (TextUtils.isEmpty(str7)) {
            throw new IllegalArgumentException("null entitlement hash");
        }
        this.A0i = str;
        this.A0o = str2;
        this.A0H = j;
        this.A0L = c1vp;
        this.A0j = str3;
        this.A0O = c1vm;
        this.A0d = str4;
        this.A0P = c1vw;
        this.A12 = map;
        this.A0E = j2;
        this.A05 = j3;
        this.A06 = j4;
        this.A0J = j5;
        this.A0t = str5;
        this.A0B = j6;
        this.A0n = str6;
        this.A00 = i;
        this.A0y = list;
        this.A10 = list2;
        this.A15 = z;
        this.A0e = str7;
        this.A0Y = str8;
        this.A0Z = str9;
        this.A0a = str10;
        this.A0U = c1vh;
        this.A1G = z2;
        this.A0G = j7;
        this.A0I = j8;
        this.A04 = j18;
        this.A0C = j9;
        this.A0D = j10;
        this.A0l = str11;
        this.A0W = c1vc;
        this.A0v = list3;
        this.A0T = c1vb;
        this.A0z = list4;
        this.A0N = c1v6;
        this.A0S = c1vt;
        this.A08 = j11;
        this.A07 = j12;
        this.A09 = j13;
        this.A0Q = c1vg;
        this.A03 = j14;
        this.A0c = str12;
        this.A0k = str13;
        this.A0s = str14;
        this.A19 = z3;
        this.A1B = z4;
        this.A1E = z5;
        this.A1F = z6;
        this.A0r = str15;
        this.A13 = z7;
        this.A14 = z8;
        this.A0u = list5;
        this.A0g = str16;
        this.A0f = str17;
        this.A0K = c1vl;
        this.A11 = list6;
        this.A1A = z9;
        this.A01 = i2;
        this.A0R = c1v8;
        this.A02 = j15;
        this.A1I = z10;
        this.A0h = str18;
        this.A1C = z11;
        this.A0V = c1vi;
        this.A16 = z12;
        this.A17 = z13;
        this.A18 = z14;
        this.A1H = z15;
        this.A0F = j16;
        this.A0p = str19;
        this.A0A = j17;
        this.A0m = str20;
        this.A0X = c1v9;
        this.A0b = str21;
        this.A0w = list7;
        this.A0q = str22;
        this.A1D = z16;
        this.A0M = c1v7;
        this.A0x = list8 == null ? Collections.EMPTY_LIST : list9;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1V5) {
                C1V5 c1v5 = (C1V5) obj;
                if (this.A0H != c1v5.A0H || this.A0E != c1v5.A0E || this.A05 != c1v5.A05 || this.A06 != c1v5.A06 || this.A0J != c1v5.A0J || this.A0B != c1v5.A0B || this.A00 != c1v5.A00 || this.A15 != c1v5.A15 || this.A0C != c1v5.A0C || this.A0D != c1v5.A0D || this.A08 != c1v5.A08 || this.A07 != c1v5.A07 || this.A09 != c1v5.A09 || this.A19 != c1v5.A19 || this.A1B != c1v5.A1B || this.A1E != c1v5.A1E || this.A1F != c1v5.A1F || this.A13 != c1v5.A13 || this.A14 != c1v5.A14 || this.A1A != c1v5.A1A || this.A01 != c1v5.A01 || this.A02 != c1v5.A02 || this.A1I != c1v5.A1I || this.A1C != c1v5.A1C || this.A16 != c1v5.A16 || this.A1H != c1v5.A1H || this.A0F != c1v5.A0F || this.A0A != c1v5.A0A || this.A17 != c1v5.A17 || this.A18 != c1v5.A18 || this.A1G != c1v5.A1G || this.A0G != c1v5.A0G || this.A0I != c1v5.A0I || this.A04 != c1v5.A04 || this.A1D != c1v5.A1D || this.A03 != c1v5.A03 || !AbstractC006402v.A00(this.A0i, c1v5.A0i) || !AbstractC006402v.A00(this.A0o, c1v5.A0o) || this.A0L != c1v5.A0L || !AbstractC006402v.A00(this.A0j, c1v5.A0j) || !AbstractC006402v.A00(this.A0d, c1v5.A0d) || !AbstractC006402v.A00(this.A12, c1v5.A12) || this.A0N != c1v5.A0N || this.A0P != c1v5.A0P || !AbstractC006402v.A00(this.A0t, c1v5.A0t) || !AbstractC006402v.A00(this.A0n, c1v5.A0n) || !AbstractC006402v.A00(this.A0y, c1v5.A0y) || !AbstractC006402v.A00(this.A10, c1v5.A10) || !AbstractC006402v.A00(this.A0e, c1v5.A0e) || !AbstractC006402v.A00(this.A0Y, c1v5.A0Y) || !AbstractC006402v.A00(this.A0Z, c1v5.A0Z) || !AbstractC006402v.A00(this.A0a, c1v5.A0a) || this.A0U != c1v5.A0U || !AbstractC006402v.A00(this.A0l, c1v5.A0l) || this.A0W != c1v5.A0W || this.A0T != c1v5.A0T || !AbstractC006402v.A00(this.A0v, c1v5.A0v) || !AbstractC006402v.A00(this.A0z, c1v5.A0z) || this.A0S != c1v5.A0S || this.A0Q != c1v5.A0Q || !AbstractC006402v.A00(this.A0c, c1v5.A0c) || !AbstractC006402v.A00(this.A0k, c1v5.A0k) || !AbstractC006402v.A00(this.A0s, c1v5.A0s) || !AbstractC006402v.A00(this.A0r, c1v5.A0r) || !AbstractC006402v.A00(this.A0u, c1v5.A0u) || !AbstractC006402v.A00(this.A0g, c1v5.A0g) || !AbstractC006402v.A00(this.A0f, c1v5.A0f) || this.A0K != c1v5.A0K || !AbstractC006402v.A00(this.A11, c1v5.A11) || this.A0R != c1v5.A0R || !AbstractC006402v.A00(this.A0h, c1v5.A0h) || this.A0V != c1v5.A0V || !AbstractC006402v.A00(this.A0q, c1v5.A0q) || !AbstractC006402v.A00(this.A0p, c1v5.A0p) || !AbstractC006402v.A00(this.A0m, c1v5.A0m) || !AbstractC006402v.A00(this.A0b, c1v5.A0b) || !AbstractC006402v.A00(this.A0w, c1v5.A0w) || this.A0O != c1v5.A0O || this.A0X != c1v5.A0X || this.A0M != c1v5.A0M || !AbstractC006402v.A00(this.A0x, c1v5.A0x)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        Long lValueOf = Long.valueOf(this.A0H);
        String str = this.A0i;
        String str2 = this.A0o;
        C1VP c1vp = this.A0L;
        String str3 = this.A0j;
        String str4 = this.A0d;
        Map<C1VD, Image> map = this.A12;
        C1V6 c1v6 = this.A0N;
        C1VW c1vw = this.A0P;
        Long lValueOf2 = Long.valueOf(this.A0E);
        Long lValueOf3 = Long.valueOf(this.A05);
        Long lValueOf4 = Long.valueOf(this.A06);
        Long lValueOf5 = Long.valueOf(this.A0J);
        String str5 = this.A0t;
        Long lValueOf6 = Long.valueOf(this.A0B);
        String str6 = this.A0n;
        Integer numValueOf = Integer.valueOf(this.A00);
        List<String> list = this.A0y;
        List<InputDevice> list2 = this.A10;
        Boolean boolValueOf = Boolean.valueOf(this.A15);
        String str7 = this.A0e;
        String str8 = this.A0Y;
        String str9 = this.A0Z;
        String str10 = this.A0a;
        C1VH c1vh = this.A0U;
        Long lValueOf7 = Long.valueOf(this.A0C);
        Long lValueOf8 = Long.valueOf(this.A0D);
        String str11 = this.A0l;
        C1VC c1vc = this.A0W;
        C1VB c1vb = this.A0T;
        List<C1VA> list3 = this.A0v;
        List<C04A> list4 = this.A0z;
        C1VT c1vt = this.A0S;
        Long lValueOf9 = Long.valueOf(this.A08);
        Long lValueOf10 = Long.valueOf(this.A07);
        Long lValueOf11 = Long.valueOf(this.A09);
        C1VG c1vg = this.A0Q;
        String str12 = this.A0c;
        String str13 = this.A0k;
        String str14 = this.A0s;
        Boolean boolValueOf2 = Boolean.valueOf(this.A19);
        Boolean boolValueOf3 = Boolean.valueOf(this.A1B);
        Boolean boolValueOf4 = Boolean.valueOf(this.A1E);
        Boolean boolValueOf5 = Boolean.valueOf(this.A1F);
        String str15 = this.A0r;
        Boolean boolValueOf6 = Boolean.valueOf(this.A13);
        Boolean boolValueOf7 = Boolean.valueOf(this.A14);
        List<String> list5 = this.A0u;
        String str16 = this.A0g;
        String str17 = this.A0f;
        C1VL c1vl = this.A0K;
        List<C1VJ> list6 = this.A11;
        Boolean boolValueOf8 = Boolean.valueOf(this.A1A);
        Integer numValueOf2 = Integer.valueOf(this.A01);
        C1V8 c1v8 = this.A0R;
        Long lValueOf12 = Long.valueOf(this.A02);
        Boolean boolValueOf9 = Boolean.valueOf(this.A1I);
        String str18 = this.A0h;
        Boolean boolValueOf10 = Boolean.valueOf(this.A1C);
        C1VI c1vi = this.A0V;
        Boolean boolValueOf11 = Boolean.valueOf(this.A16);
        Boolean boolValueOf12 = Boolean.valueOf(this.A1H);
        String str19 = this.A0q;
        Long lValueOf13 = Long.valueOf(this.A0F);
        String str20 = this.A0p;
        Long lValueOf14 = Long.valueOf(this.A0A);
        String str21 = this.A0m;
        String str22 = this.A0b;
        List<String> list7 = this.A0w;
        C1VM c1vm = this.A0O;
        Boolean boolValueOf13 = Boolean.valueOf(this.A17);
        Boolean boolValueOf14 = Boolean.valueOf(this.A18);
        Boolean boolValueOf15 = Boolean.valueOf(this.A1G);
        Long lValueOf15 = Long.valueOf(this.A0G);
        Long lValueOf16 = Long.valueOf(this.A0I);
        Long lValueOf17 = Long.valueOf(this.A04);
        C1V9 c1v9 = this.A0X;
        Boolean boolValueOf16 = Boolean.valueOf(this.A1D);
        C1V7 c1v7 = this.A0M;
        Long lValueOf18 = Long.valueOf(this.A03);
        Boolean boolA0T = AnonymousClass001.A0T();
        List<String> list8 = this.A0x;
        Object[] objArr = new Object[83];
        System.arraycopy(new Object[]{lValueOf, str, str2, c1vp, str3, str4, map, c1v6, c1vw, lValueOf2, lValueOf3, lValueOf4, lValueOf5, str5, lValueOf6, str6, numValueOf, list, list2, boolValueOf, str7, str8, str9, str10, c1vh, lValueOf7, lValueOf8}, 0, objArr, 0, 27);
        System.arraycopy(new Object[]{str11, c1vc, c1vb, list3, list4, c1vt, lValueOf9, lValueOf10, lValueOf11, c1vg, str12, str13, str14, boolValueOf2, boolValueOf3, boolValueOf4, boolValueOf5, str15, boolValueOf6, boolValueOf7, list5, str16, str17, c1vl, list6, boolValueOf8, numValueOf2}, 0, objArr, 27, 27);
        System.arraycopy(new Object[]{c1v8, lValueOf12, boolValueOf9, str18, boolValueOf10, c1vi, boolValueOf11, boolValueOf12, str19, lValueOf13, str20, lValueOf14, str21, str22, list7, c1vm, boolValueOf13, boolValueOf14, boolValueOf15, lValueOf15, lValueOf16, lValueOf17, c1v9, boolValueOf16, c1v7, lValueOf18, null}, 0, objArr, 54, 27);
        System.arraycopy(new Object[]{boolA0T, list8}, 0, objArr, 81, 2);
        return Arrays.hashCode(objArr);
    }

    public final String toString() {
        return AbstractC10410d4.A0Y("App[id=", this.A0i, ", packageName=", this.A0o, "]");
    }
}
