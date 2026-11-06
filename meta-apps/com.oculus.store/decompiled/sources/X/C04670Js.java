package X;

import androidx.media3.common.DrmInitData;

/* renamed from: X.0Js, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04670Js implements C0M7 {
    public C0SU A00;
    public C0M7 A01;
    public long A02;
    public final int A03;
    public final int A04;
    public final C0SU A05;
    public final C0NN A06 = new C0NN();

    public C04670Js(C0SU c0su, int i, int i2) {
        this.A03 = i;
        this.A04 = i2;
        this.A05 = c0su;
    }

    public final void A00(InterfaceC04800Kf interfaceC04800Kf, long j) {
        if (interfaceC04800Kf == null) {
            this.A01 = this.A06;
            return;
        }
        this.A02 = j;
        C0M7 c0m7ANT = interfaceC04800Kf.ANT(this.A03, this.A04);
        this.A01 = c0m7ANT;
        C0SU c0su = this.A00;
        if (c0su != null) {
            c0m7ANT.A57(c0su);
        }
    }

    @Override // X.C0M7
    public final /* synthetic */ void A4C(long j) {
    }

    @Override // X.C0M7
    public final void A57(C0SU c0su) {
        C0SU c0su2 = this.A05;
        if (c0su2 != null) {
            C0SU c0suA0N = c0su;
            if (c0su != c0su2) {
                C0S4.A01(c0su.A0b);
                String str = c0su2.A0Y;
                String str2 = c0su2.A0Z;
                if (str2 == null) {
                    str2 = c0su.A0Z;
                }
                String str3 = c0su.A0a;
                if (str3 == null) {
                    str3 = c0su2.A0a;
                }
                int i = c0su.A04;
                if (i == -1) {
                    i = c0su2.A04;
                }
                int i2 = c0su.A0I;
                if (i2 == -1) {
                    i2 = c0su2.A0I;
                }
                String str4 = c0su.A0W;
                if (str4 == null) {
                    str4 = c0su2.A0W;
                }
                C0SA c0saA00 = c0su.A0U;
                if (c0saA00 == null) {
                    c0saA00 = c0su2.A0U;
                } else {
                    C0SA c0sa = c0su2.A0U;
                    if (c0sa != null) {
                        c0saA00 = c0saA00.A00(c0sa.A01);
                    }
                }
                float f = c0su.A01;
                if (f == -1.0f) {
                    f = c0su2.A01;
                }
                int i3 = c0su.A0M | c0su2.A0M;
                int i4 = c0su.A0J | c0su2.A0J;
                DrmInitData drmInitDataA00 = DrmInitData.A00(c0su2.A0T, c0su.A0T);
                C06750Sa c06750Sa = new C06750Sa(c0su);
                c06750Sa.A0W = str;
                c06750Sa.A0X = str2;
                c06750Sa.A0Y = str3;
                c06750Sa.A0K = i3;
                c06750Sa.A0H = i4;
                c06750Sa.A03 = i;
                c06750Sa.A0G = i2;
                c06750Sa.A0U = str4;
                c06750Sa.A0S = c0saA00;
                c06750Sa.A03(drmInitDataA00);
                c06750Sa.A00 = f;
                c0suA0N = AnonymousClass000.A0N(c06750Sa);
            }
            C04650Jq c04650JqA00 = C04650Jq.A00(c0su);
            C04650Jq c04650JqA002 = C04650Jq.A00(c0su2);
            C06750Sa c06750Sa2 = new C06750Sa(c0suA0N);
            C04660Jr c04660Jr = new C04660Jr(c04650JqA00);
            c04660Jr.A04 = c04650JqA002.A05;
            String str5 = c04650JqA00.A08;
            if (str5 == null) {
                str5 = c04650JqA002.A08;
            }
            c04660Jr.A07 = str5;
            String str6 = c04650JqA00.A07;
            if (str6 == null) {
                str6 = c04650JqA002.A07;
            }
            c04660Jr.A06 = str6;
            String str7 = c04650JqA00.A0B;
            if (str7 == null) {
                str7 = c04650JqA002.A0B;
            }
            c04660Jr.A0A = str7;
            String str8 = c04650JqA00.A0A;
            if (str8 == null) {
                str8 = c04650JqA002.A0A;
            }
            c04660Jr.A09 = str8;
            int i5 = c04650JqA00.A01;
            if (i5 == -1) {
                i5 = c04650JqA002.A01;
            }
            c04660Jr.A00 = i5;
            c06750Sa2.A0T = new C04650Jq(c04660Jr);
            c0su = AnonymousClass000.A0N(c06750Sa2);
        }
        this.A00 = c0su;
        this.A01.A57(c0su);
    }

    @Override // X.C0M7
    public final /* synthetic */ int AKz(C0D5 c0d5, int i, boolean z) {
        return this.A01.AKz(c0d5, i, z);
    }

    @Override // X.C0M7
    public final /* synthetic */ void AL0(C08430Yp c08430Yp, int i) {
        this.A01.AL0(c08430Yp, i);
    }

    @Override // X.C0M7
    public final void AL1(C08430Yp c08430Yp, int i, int i2) {
        this.A01.AL0(c08430Yp, i);
    }

    @Override // X.C0M7
    public final int AL2(C0D5 c0d5, int i, int i2, boolean z) {
        return this.A01.AKz(c0d5, i, z);
    }

    @Override // X.C0M7
    public final void AL3(C0QQ c0qq, int i, int i2, int i3, long j) {
        long j2 = this.A02;
        if (j2 != -9223372036854775807L && j >= j2) {
            this.A01 = this.A06;
        }
        this.A01.AL3(c0qq, i, i2, i3, j);
    }
}
