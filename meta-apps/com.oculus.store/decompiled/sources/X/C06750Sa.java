package X;

import androidx.media3.common.DrmInitData;
import com.google.common.collect.ImmutableList;
import java.util.List;

/* renamed from: X.0Sa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06750Sa {
    public float A00;
    public float A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A0B;
    public int A0C;
    public int A0D;
    public int A0E;
    public int A0F;
    public int A0G;
    public int A0H;
    public int A0I;
    public int A0J;
    public int A0K;
    public int A0L;
    public int A0M;
    public int A0N;
    public int A0O;
    public long A0P;
    public C06850Sk A0Q;
    public DrmInitData A0R;
    public C0SA A0S;
    public Object A0T;
    public String A0U;
    public String A0V;
    public String A0W;
    public String A0X;
    public String A0Y;
    public String A0Z;
    public List<byte[]> A0a;
    public List<C0T6> A0b;
    public boolean A0c;
    public byte[] A0d;

    public C06750Sa(C0SU c0su) {
        this.A0W = c0su.A0Y;
        this.A0X = c0su.A0Z;
        this.A0b = c0su.A0d;
        this.A0Y = c0su.A0a;
        this.A0K = c0su.A0M;
        this.A0H = c0su.A0J;
        this.A03 = c0su.A04;
        this.A0G = c0su.A0I;
        this.A0U = c0su.A0W;
        this.A0S = c0su.A0U;
        this.A0T = c0su.A0V;
        this.A0V = c0su.A0X;
        this.A0Z = c0su.A0b;
        this.A0C = c0su.A0E;
        this.A0D = c0su.A0F;
        this.A0a = c0su.A0c;
        this.A0R = c0su.A0T;
        this.A0P = c0su.A0R;
        this.A0c = c0su.A0e;
        this.A0O = c0su.A0Q;
        this.A0B = c0su.A0D;
        this.A08 = c0su.A0A;
        this.A07 = c0su.A09;
        this.A00 = c0su.A01;
        this.A0I = c0su.A0K;
        this.A01 = c0su.A02;
        this.A0d = c0su.A0f;
        this.A0L = c0su.A0N;
        this.A0Q = c0su.A0S;
        this.A0E = c0su.A0G;
        this.A04 = c0su.A06;
        this.A0J = c0su.A0L;
        this.A0F = c0su.A0H;
        this.A09 = c0su.A0B;
        this.A0A = c0su.A0C;
        this.A02 = c0su.A03;
        this.A06 = c0su.A08;
        this.A0M = c0su.A0O;
        this.A0N = c0su.A0P;
        this.A05 = c0su.A07;
    }

    public static C06750Sa A00() {
        return new C06750Sa();
    }

    public static C0SU A01(C06750Sa c06750Sa, String str) {
        c06750Sa.A05(str);
        return new C0SU(c06750Sa);
    }

    public static void A02(C06750Sa c06750Sa, String str) {
        c06750Sa.A0W = str;
        c06750Sa.A04("video/mp2t");
    }

    public final void A03(DrmInitData drmInitData) {
        this.A0R = drmInitData;
        if (C07Q.A03(C07O.A16) || drmInitData == null || this.A05 != 0) {
            return;
        }
        this.A05 = 2;
    }

    public final void A04(String str) {
        this.A0V = C0S4.A06(str);
    }

    public final void A05(String str) {
        this.A0Z = C0S4.A06(str);
    }

    public C06750Sa() {
        this.A0b = ImmutableList.of();
        this.A03 = -1;
        this.A0G = -1;
        this.A0C = -1;
        this.A0D = -1;
        this.A0P = Long.MAX_VALUE;
        this.A0O = -1;
        this.A0B = -1;
        this.A08 = -1;
        this.A07 = -1;
        this.A00 = -1.0f;
        this.A01 = 1.0f;
        this.A0L = -1;
        this.A0E = -1;
        this.A04 = -1;
        this.A0J = -1;
        this.A0F = -1;
        this.A02 = -1;
        this.A06 = 1;
        this.A0M = -1;
        this.A0N = -1;
        this.A05 = 0;
    }
}
