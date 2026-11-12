package X;

import androidx.media3.common.DrmInitData;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0SU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SU {
    public static final C0SU A0g = AnonymousClass000.A0N(C06750Sa.A00());
    public int A00;
    public final float A01;
    public final float A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final int A06;
    public final int A07;
    public final int A08;
    public final int A09;
    public final int A0A;
    public final int A0B;
    public final int A0C;
    public final int A0D;
    public final int A0E;
    public final int A0F;
    public final int A0G;
    public final int A0H;
    public final int A0I;
    public final int A0J;
    public final int A0K;
    public final int A0L;
    public final int A0M;
    public final int A0N;
    public final int A0O;
    public final int A0P;
    public final int A0Q;
    public final long A0R;
    public final C06850Sk A0S;
    public final DrmInitData A0T;
    public final C0SA A0U;
    public final Object A0V;
    public final String A0W;
    public final String A0X;
    public final String A0Y;
    public final String A0Z;
    public final String A0a;
    public final String A0b;
    public final List<byte[]> A0c;
    public final List<C0T6> A0d;
    public final boolean A0e;
    public final byte[] A0f;

    /* JADX WARN: Removed duplicated region for block: B:10:0x003f  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0062  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0095  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00b9  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00d7 A[ADDED_TO_REGION] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0SU(X.C06750Sa r8) {
        /*
            Method dump skipped, instructions count: 327
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SU.<init>(X.0Sa):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:83:0x0148  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A00(X.C0SU r15) {
        /*
            Method dump skipped, instructions count: 764
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SU.A00(X.0SU):java.lang.String");
    }

    public final C0SU A01(C0SU c0su) {
        String str;
        if (this == c0su) {
            return this;
        }
        int iA01 = C0S4.A01(this.A0b);
        String str2 = c0su.A0Y;
        int i = c0su.A0O;
        int i2 = c0su.A0P;
        String str3 = c0su.A0Z;
        if (str3 == null) {
            str3 = this.A0Z;
        }
        List<C0T6> list = c0su.A0d;
        if (list.isEmpty()) {
            list = this.A0d;
        }
        String str4 = this.A0a;
        if ((iA01 == 3 || iA01 == 1) && (str = c0su.A0a) != null) {
            str4 = str;
        }
        int i3 = this.A04;
        if (i3 == -1) {
            i3 = c0su.A04;
        }
        int i4 = this.A0I;
        if (i4 == -1) {
            i4 = c0su.A0I;
        }
        String str5 = this.A0W;
        if (str5 == null) {
            String strA0N = Util.A0N(c0su.A0W, iA01);
            if (Util.A0Y(strA0N).length == 1) {
                str5 = strA0N;
            }
        }
        C0SA c0saA00 = this.A0U;
        if (c0saA00 == null) {
            c0saA00 = c0su.A0U;
        } else {
            C0SA c0sa = c0su.A0U;
            if (c0sa != null) {
                c0saA00 = c0saA00.A00(c0sa.A01);
            }
        }
        float f = this.A01;
        if (f == -1.0f && iA01 == 2) {
            f = c0su.A01;
        }
        int i5 = this.A0M | c0su.A0M;
        int i6 = this.A0J | c0su.A0J;
        DrmInitData drmInitDataA00 = DrmInitData.A00(c0su.A0T, this.A0T);
        C06750Sa c06750Sa = new C06750Sa(this);
        c06750Sa.A0W = str2;
        c06750Sa.A0X = str3;
        c06750Sa.A0b = ImmutableList.A08(list);
        c06750Sa.A0Y = str4;
        c06750Sa.A0K = i5;
        c06750Sa.A0H = i6;
        c06750Sa.A03 = i3;
        c06750Sa.A0G = i4;
        c06750Sa.A0U = str5;
        c06750Sa.A0S = c0saA00;
        c06750Sa.A03(drmInitDataA00);
        c06750Sa.A00 = f;
        c06750Sa.A0M = i;
        c06750Sa.A0N = i2;
        return AnonymousClass000.A0N(c06750Sa);
    }

    public final boolean A02(C0SU c0su) {
        List<byte[]> list = this.A0c;
        int size = list.size();
        List<byte[]> list2 = c0su.A0c;
        if (size != list2.size()) {
            return false;
        }
        for (int i = 0; i < list.size(); i++) {
            if (!Arrays.equals(list.get(i), list2.get(i))) {
                return false;
            }
        }
        return true;
    }

    public final boolean equals(Object obj) {
        int i;
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0SU c0su = (C0SU) obj;
                int i2 = this.A00;
                if ((i2 == 0 || (i = c0su.A00) == 0 || i2 == i) && this.A0M == c0su.A0M && this.A0J == c0su.A0J && this.A04 == c0su.A04 && this.A0I == c0su.A0I && this.A0E == c0su.A0E && this.A0R == c0su.A0R && this.A0Q == c0su.A0Q && this.A0D == c0su.A0D && this.A0A == c0su.A0A && this.A09 == c0su.A09 && this.A0K == c0su.A0K && this.A0N == c0su.A0N && this.A0G == c0su.A0G && this.A06 == c0su.A06 && this.A0L == c0su.A0L && this.A0H == c0su.A0H && this.A0B == c0su.A0B && this.A0C == c0su.A0C && this.A03 == c0su.A03 && this.A0O == c0su.A0O && this.A0P == c0su.A0P && this.A07 == c0su.A07 && Float.compare(this.A01, c0su.A01) == 0 && Float.compare(this.A02, c0su.A02) == 0 && AbstractC006402v.A00(this.A0Y, c0su.A0Y) && AbstractC006402v.A00(this.A0Z, c0su.A0Z) && this.A0d.equals(c0su.A0d) && AbstractC006402v.A00(this.A0W, c0su.A0W) && AbstractC006402v.A00(this.A0X, c0su.A0X) && AbstractC006402v.A00(this.A0b, c0su.A0b) && AbstractC006402v.A00(this.A0a, c0su.A0a) && Arrays.equals(this.A0f, c0su.A0f) && AbstractC006402v.A00(this.A0U, c0su.A0U) && AbstractC006402v.A00(this.A0S, c0su.A0S) && AbstractC006402v.A00(this.A0T, c0su.A0T) && A02(c0su) && AbstractC006402v.A00(this.A0V, c0su.A0V)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iA0F = (((((((((((((((((((((((527 + AnonymousClass002.A0F(this.A0Y)) * 31) + AnonymousClass002.A0F(this.A0Z)) * 31) + this.A0d.hashCode()) * 31) + AnonymousClass002.A0F(this.A0a)) * 31) + this.A0M) * 31) + this.A0J) * 31 * 31) + this.A04) * 31) + this.A0I) * 31) + AnonymousClass002.A0F(this.A0W)) * 31) + AnonymousClass002.A0A(this.A0U)) * 31) + AnonymousClass002.A0A(this.A0V)) * 31) + AnonymousClass002.A0F(this.A0X)) * 31;
        String str = this.A0b;
        int iA02 = ((((((((((((((((((((AnonymousClass001.A02((AnonymousClass001.A02((((((((((((((iA0F + (str != null ? str.hashCode() : 0)) * 31) + this.A0E) * 31) + ((int) this.A0R)) * 31) + this.A0Q) * 31) + this.A0D) * 31) + this.A0A) * 31) + this.A09) * 31, this.A01) + this.A0K) * 31, this.A02) + this.A0N) * 31) + this.A0G) * 31) + this.A06) * 31) + this.A0L) * 31) + this.A0H) * 31) + this.A0B) * 31) + this.A0C) * 31) + this.A03) * 31) + this.A0O) * 31) + this.A0P) * 31) + this.A07;
        this.A00 = iA02;
        return iA02;
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder("Format(");
        sb.append(this.A0Y);
        sb.append(", ");
        sb.append(this.A0Z);
        sb.append(", ");
        sb.append(this.A0X);
        sb.append(", ");
        sb.append(this.A0b);
        sb.append(", ");
        sb.append(this.A0W);
        sb.append(", ");
        sb.append(this.A05);
        sb.append(", ");
        sb.append(this.A0a);
        sb.append(", [");
        sb.append(this.A0Q);
        sb.append(", ");
        sb.append(this.A0D);
        sb.append(", ");
        sb.append(this.A01);
        sb.append(", ");
        sb.append(this.A0S);
        sb.append("], [");
        sb.append(this.A06);
        sb.append(", ");
        sb.append(this.A0L);
        sb.append("])");
        return sb.toString();
    }
}
