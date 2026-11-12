package X;

import android.os.SystemClock;
import androidx.media3.common.util.Util;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.08j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C018708j implements C05B {
    public int A00;
    public int A01;
    public int A02;
    public long A04;
    public long A05;
    public C02G A08;
    public Integer A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public final int A0E;
    public final C019108n A0F;
    public final C018908l A0G;
    public final C07T A0H;
    public final InterfaceC04210Hv A0I;
    public final AtomicBoolean A0J;
    public final boolean A0K;
    public final boolean A0L;
    public final boolean A0M;
    public final boolean A0N;
    public final boolean A0O;
    public final boolean A0P;
    public final int A0Q;
    public final long A0R;
    public final long A0S;
    public final AnonymousClass059 A0T;
    public final C016207g A0U;
    public final AtomicBoolean A0V;
    public final AtomicBoolean A0W;
    public final boolean A0X;
    public final boolean A0Y;
    public volatile C03X A0b;
    public volatile Boolean A0c;
    public long A06 = -9223372036854775807L;
    public volatile long A0Z = -9223372036854775807L;
    public volatile long A0a = -9223372036854775807L;
    public long A07 = -1;
    public long A03 = -9223372036854775807L;

    public C018708j(C019108n c019108n, AnonymousClass059 anonymousClass059, C018908l c018908l, C016207g c016207g, C07T c07t, InterfaceC04210Hv interfaceC04210Hv, Integer num, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, AtomicBoolean atomicBoolean3, int i, int i2, int i3, int i4, int i5, int i6, int i7, long j, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, boolean z11) {
        C0PR.A05(AnonymousClass002.A1P(i, 0), AbstractC10410d4.A0O("mBufferForPlaybackMs", " cannot be less than ", "0"));
        C0PR.A05(AnonymousClass002.A1P(i2, 0), AbstractC10410d4.A0O("mBufferForPlaybackAfterRebufferMs", " cannot be less than ", "0"));
        this.A0F = c019108n;
        this.A05 = i * 1000;
        this.A04 = i2 * 1000;
        this.A0I = interfaceC04210Hv;
        this.A0Q = i3;
        this.A02 = i4;
        this.A00 = i5;
        this.A0D = z;
        this.A0M = z2;
        this.A0O = z3;
        this.A0G = c018908l;
        this.A0H = c07t;
        this.A0T = anonymousClass059;
        this.A0U = c016207g;
        this.A0W = atomicBoolean;
        this.A0V = atomicBoolean2;
        this.A0J = atomicBoolean3;
        this.A0X = z4;
        this.A0B = z5;
        this.A0Y = z6;
        this.A09 = num;
        this.A0C = z7;
        this.A0N = z8;
        this.A0L = z9;
        this.A0P = z10;
        this.A0E = i6;
        this.A0K = z11;
        this.A0S = j;
        this.A0R = i7 * 1000;
    }

    private long A00() {
        long jA00;
        InterfaceC04210Hv interfaceC04210Hv;
        C019908x c019908x;
        int i;
        long j = this.A0Z;
        long j2 = this.A0a;
        if (j == -9223372036854775807L) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            long j3 = this.A06;
            if (j3 == -9223372036854775807L) {
                this.A06 = jElapsedRealtime;
            } else if (jElapsedRealtime - j3 > j2) {
                this.A0Z = -9223372036854775807L;
                this.A06 = -9223372036854775807L;
            }
        }
        long j4 = this.A0Z;
        if (j4 != -9223372036854775807L) {
            UUID uuid = AbstractC06540Rb.A04;
            jA00 = Util.A0D(j4);
        } else if (!this.A0C || (interfaceC04210Hv = this.A0I) == null) {
            jA00 = this.A04;
        } else {
            if (this.A0B) {
                c019908x = (C019908x) interfaceC04210Hv;
                i = 5;
                if (C1VU.A00.equals(C1VU.A01)) {
                    i = 4;
                }
            } else {
                c019908x = (C019908x) interfaceC04210Hv;
                i = 7;
                if (this.A09.intValue() != 0) {
                    i = 3;
                }
            }
            jA00 = C019908x.A00(c019908x, i) * 1000;
        }
        return (long) (jA00 * 1.0d);
    }

    private void A01(boolean z) {
        this.A01 = 0;
        this.A0A = false;
        this.A0c = null;
        if (z) {
            C019108n c019108n = this.A0F;
            synchronized (c019108n) {
                c019108n.A00(0);
            }
        }
        this.A0Z = -9223372036854775807L;
        this.A06 = -9223372036854775807L;
        this.A07 = -1L;
        this.A03 = -9223372036854775807L;
    }

    private boolean A02() {
        AtomicBoolean atomicBoolean;
        if (this.A0X && (atomicBoolean = this.A0J) != null && atomicBoolean.get()) {
            return true;
        }
        AtomicBoolean atomicBoolean2 = this.A0V;
        if (atomicBoolean2 != null && atomicBoolean2.get()) {
            return true;
        }
        AtomicBoolean atomicBoolean3 = this.A0W;
        return atomicBoolean3 != null && atomicBoolean3.get();
    }

    @Override // X.C05B
    public final C01E A5S() {
        return this.A0F;
    }

    @Override // X.C05B
    public final long A5i(C0VL c0vl) {
        return this.A0R;
    }

    @Override // X.C05B
    public final void AG9(C0VL c0vl) {
        A01(false);
    }

    @Override // X.C05B
    public final void AGY(C0VL c0vl) {
        A01(true);
    }

    @Override // X.C05B
    public final void AHQ(C0VL c0vl) {
        A01(true);
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0032  */
    @Override // X.C05B
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AHh(X.C019208o r7, X.C05030Lc r8, X.C0JN[] r9) {
        /*
            r6 = this;
            int r3 = r6.A0Q
            r0 = -1
            if (r3 != r0) goto L41
            int r5 = r9.length
            r4 = 0
            r3 = 0
        L8:
            if (r4 >= r5) goto L41
            r0 = r9[r4]
            if (r0 == 0) goto L26
            X.0MG r0 = r0.AAB()
            int r2 = r0.A02
            boolean r0 = r6.A0D
            r1 = 0
            if (r0 == 0) goto L2f
            r0 = 1
            if (r2 == r0) goto L2c
            r0 = 2
            if (r2 == r0) goto L29
            r0 = 3
            if (r2 == r0) goto L32
            r0 = 5
            if (r2 == r0) goto L32
        L25:
            int r3 = r3 + r1
        L26:
            int r4 = r4 + 1
            goto L8
        L29:
            int r1 = r6.A02
            goto L25
        L2c:
            int r1 = r6.A00
            goto L25
        L2f:
            switch(r2) {
                case -1: goto L3b;
                case 0: goto L32;
                case 1: goto L35;
                case 2: goto L38;
                default: goto L32;
            }
        L32:
            r1 = 131072(0x20000, float:1.83671E-40)
            goto L25
        L35:
            r1 = 3538944(0x360000, float:4.959117E-39)
            goto L25
        L38:
            r1 = 13107200(0xc80000, float:1.8367099E-38)
            goto L25
        L3b:
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
            r0.<init>()
            throw r0
        L41:
            r6.A01 = r3
            X.08n r0 = r6.A0F
            r0.A00(r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C018708j.AHh(X.08o, X.0Lc, X.0JN[]):void");
    }

    @Override // X.C05B
    public final boolean AKx(C0VL c0vl) {
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:124:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x018f A[Catch: all -> 0x0281, TryCatch #0 {all -> 0x0281, blocks: (B:3:0x000c, B:5:0x001a, B:7:0x0022, B:13:0x002c, B:15:0x0030, B:16:0x0041, B:19:0x0053, B:22:0x005b, B:24:0x0061, B:30:0x0072, B:32:0x0075, B:40:0x0086, B:36:0x007f, B:43:0x008c, B:44:0x008d, B:46:0x0093, B:49:0x009b, B:51:0x00a2, B:53:0x00a8, B:76:0x00ec, B:78:0x00f2, B:80:0x00fa, B:82:0x0101, B:85:0x0109, B:87:0x010f, B:89:0x0115, B:129:0x0199, B:131:0x019f, B:133:0x01a7, B:134:0x01ac, B:136:0x01b0, B:138:0x01b4, B:140:0x01ba, B:142:0x01c8, B:143:0x01cd, B:146:0x01d5, B:147:0x01df, B:149:0x01e3, B:150:0x01ee, B:152:0x01f4, B:156:0x01fb, B:158:0x01ff, B:167:0x0214, B:170:0x021a, B:171:0x0233, B:173:0x0239, B:175:0x023d, B:177:0x0243, B:180:0x0249, B:182:0x024f, B:184:0x025a, B:185:0x0262, B:188:0x026f, B:164:0x020e, B:166:0x0212, B:163:0x0209, B:90:0x011a, B:92:0x0122, B:95:0x012c, B:98:0x0133, B:102:0x013d, B:105:0x0143, B:110:0x014d, B:112:0x0151, B:114:0x0157, B:116:0x015b, B:117:0x0179, B:119:0x017e, B:121:0x0186, B:118:0x017c, B:125:0x018f, B:126:0x0192, B:56:0x00b3, B:58:0x00bb, B:61:0x00c5, B:64:0x00cc, B:68:0x00d6, B:71:0x00dc, B:73:0x00e4, B:74:0x00e7, B:25:0x0062, B:27:0x006a), top: B:197:0x000c, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x008d A[Catch: all -> 0x0281, TryCatch #0 {all -> 0x0281, blocks: (B:3:0x000c, B:5:0x001a, B:7:0x0022, B:13:0x002c, B:15:0x0030, B:16:0x0041, B:19:0x0053, B:22:0x005b, B:24:0x0061, B:30:0x0072, B:32:0x0075, B:40:0x0086, B:36:0x007f, B:43:0x008c, B:44:0x008d, B:46:0x0093, B:49:0x009b, B:51:0x00a2, B:53:0x00a8, B:76:0x00ec, B:78:0x00f2, B:80:0x00fa, B:82:0x0101, B:85:0x0109, B:87:0x010f, B:89:0x0115, B:129:0x0199, B:131:0x019f, B:133:0x01a7, B:134:0x01ac, B:136:0x01b0, B:138:0x01b4, B:140:0x01ba, B:142:0x01c8, B:143:0x01cd, B:146:0x01d5, B:147:0x01df, B:149:0x01e3, B:150:0x01ee, B:152:0x01f4, B:156:0x01fb, B:158:0x01ff, B:167:0x0214, B:170:0x021a, B:171:0x0233, B:173:0x0239, B:175:0x023d, B:177:0x0243, B:180:0x0249, B:182:0x024f, B:184:0x025a, B:185:0x0262, B:188:0x026f, B:164:0x020e, B:166:0x0212, B:163:0x0209, B:90:0x011a, B:92:0x0122, B:95:0x012c, B:98:0x0133, B:102:0x013d, B:105:0x0143, B:110:0x014d, B:112:0x0151, B:114:0x0157, B:116:0x015b, B:117:0x0179, B:119:0x017e, B:121:0x0186, B:118:0x017c, B:125:0x018f, B:126:0x0192, B:56:0x00b3, B:58:0x00bb, B:61:0x00c5, B:64:0x00cc, B:68:0x00d6, B:71:0x00dc, B:73:0x00e4, B:74:0x00e7, B:25:0x0062, B:27:0x006a), top: B:197:0x000c, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x009a  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00b3 A[Catch: all -> 0x0281, TryCatch #0 {all -> 0x0281, blocks: (B:3:0x000c, B:5:0x001a, B:7:0x0022, B:13:0x002c, B:15:0x0030, B:16:0x0041, B:19:0x0053, B:22:0x005b, B:24:0x0061, B:30:0x0072, B:32:0x0075, B:40:0x0086, B:36:0x007f, B:43:0x008c, B:44:0x008d, B:46:0x0093, B:49:0x009b, B:51:0x00a2, B:53:0x00a8, B:76:0x00ec, B:78:0x00f2, B:80:0x00fa, B:82:0x0101, B:85:0x0109, B:87:0x010f, B:89:0x0115, B:129:0x0199, B:131:0x019f, B:133:0x01a7, B:134:0x01ac, B:136:0x01b0, B:138:0x01b4, B:140:0x01ba, B:142:0x01c8, B:143:0x01cd, B:146:0x01d5, B:147:0x01df, B:149:0x01e3, B:150:0x01ee, B:152:0x01f4, B:156:0x01fb, B:158:0x01ff, B:167:0x0214, B:170:0x021a, B:171:0x0233, B:173:0x0239, B:175:0x023d, B:177:0x0243, B:180:0x0249, B:182:0x024f, B:184:0x025a, B:185:0x0262, B:188:0x026f, B:164:0x020e, B:166:0x0212, B:163:0x0209, B:90:0x011a, B:92:0x0122, B:95:0x012c, B:98:0x0133, B:102:0x013d, B:105:0x0143, B:110:0x014d, B:112:0x0151, B:114:0x0157, B:116:0x015b, B:117:0x0179, B:119:0x017e, B:121:0x0186, B:118:0x017c, B:125:0x018f, B:126:0x0192, B:56:0x00b3, B:58:0x00bb, B:61:0x00c5, B:64:0x00cc, B:68:0x00d6, B:71:0x00dc, B:73:0x00e4, B:74:0x00e7, B:25:0x0062, B:27:0x006a), top: B:197:0x000c, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00cc A[Catch: all -> 0x0281, TryCatch #0 {all -> 0x0281, blocks: (B:3:0x000c, B:5:0x001a, B:7:0x0022, B:13:0x002c, B:15:0x0030, B:16:0x0041, B:19:0x0053, B:22:0x005b, B:24:0x0061, B:30:0x0072, B:32:0x0075, B:40:0x0086, B:36:0x007f, B:43:0x008c, B:44:0x008d, B:46:0x0093, B:49:0x009b, B:51:0x00a2, B:53:0x00a8, B:76:0x00ec, B:78:0x00f2, B:80:0x00fa, B:82:0x0101, B:85:0x0109, B:87:0x010f, B:89:0x0115, B:129:0x0199, B:131:0x019f, B:133:0x01a7, B:134:0x01ac, B:136:0x01b0, B:138:0x01b4, B:140:0x01ba, B:142:0x01c8, B:143:0x01cd, B:146:0x01d5, B:147:0x01df, B:149:0x01e3, B:150:0x01ee, B:152:0x01f4, B:156:0x01fb, B:158:0x01ff, B:167:0x0214, B:170:0x021a, B:171:0x0233, B:173:0x0239, B:175:0x023d, B:177:0x0243, B:180:0x0249, B:182:0x024f, B:184:0x025a, B:185:0x0262, B:188:0x026f, B:164:0x020e, B:166:0x0212, B:163:0x0209, B:90:0x011a, B:92:0x0122, B:95:0x012c, B:98:0x0133, B:102:0x013d, B:105:0x0143, B:110:0x014d, B:112:0x0151, B:114:0x0157, B:116:0x015b, B:117:0x0179, B:119:0x017e, B:121:0x0186, B:118:0x017c, B:125:0x018f, B:126:0x0192, B:56:0x00b3, B:58:0x00bb, B:61:0x00c5, B:64:0x00cc, B:68:0x00d6, B:71:0x00dc, B:73:0x00e4, B:74:0x00e7, B:25:0x0062, B:27:0x006a), top: B:197:0x000c, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0108  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x011a A[Catch: all -> 0x0281, TryCatch #0 {all -> 0x0281, blocks: (B:3:0x000c, B:5:0x001a, B:7:0x0022, B:13:0x002c, B:15:0x0030, B:16:0x0041, B:19:0x0053, B:22:0x005b, B:24:0x0061, B:30:0x0072, B:32:0x0075, B:40:0x0086, B:36:0x007f, B:43:0x008c, B:44:0x008d, B:46:0x0093, B:49:0x009b, B:51:0x00a2, B:53:0x00a8, B:76:0x00ec, B:78:0x00f2, B:80:0x00fa, B:82:0x0101, B:85:0x0109, B:87:0x010f, B:89:0x0115, B:129:0x0199, B:131:0x019f, B:133:0x01a7, B:134:0x01ac, B:136:0x01b0, B:138:0x01b4, B:140:0x01ba, B:142:0x01c8, B:143:0x01cd, B:146:0x01d5, B:147:0x01df, B:149:0x01e3, B:150:0x01ee, B:152:0x01f4, B:156:0x01fb, B:158:0x01ff, B:167:0x0214, B:170:0x021a, B:171:0x0233, B:173:0x0239, B:175:0x023d, B:177:0x0243, B:180:0x0249, B:182:0x024f, B:184:0x025a, B:185:0x0262, B:188:0x026f, B:164:0x020e, B:166:0x0212, B:163:0x0209, B:90:0x011a, B:92:0x0122, B:95:0x012c, B:98:0x0133, B:102:0x013d, B:105:0x0143, B:110:0x014d, B:112:0x0151, B:114:0x0157, B:116:0x015b, B:117:0x0179, B:119:0x017e, B:121:0x0186, B:118:0x017c, B:125:0x018f, B:126:0x0192, B:56:0x00b3, B:58:0x00bb, B:61:0x00c5, B:64:0x00cc, B:68:0x00d6, B:71:0x00dc, B:73:0x00e4, B:74:0x00e7, B:25:0x0062, B:27:0x006a), top: B:197:0x000c, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0133 A[Catch: all -> 0x0281, TryCatch #0 {all -> 0x0281, blocks: (B:3:0x000c, B:5:0x001a, B:7:0x0022, B:13:0x002c, B:15:0x0030, B:16:0x0041, B:19:0x0053, B:22:0x005b, B:24:0x0061, B:30:0x0072, B:32:0x0075, B:40:0x0086, B:36:0x007f, B:43:0x008c, B:44:0x008d, B:46:0x0093, B:49:0x009b, B:51:0x00a2, B:53:0x00a8, B:76:0x00ec, B:78:0x00f2, B:80:0x00fa, B:82:0x0101, B:85:0x0109, B:87:0x010f, B:89:0x0115, B:129:0x0199, B:131:0x019f, B:133:0x01a7, B:134:0x01ac, B:136:0x01b0, B:138:0x01b4, B:140:0x01ba, B:142:0x01c8, B:143:0x01cd, B:146:0x01d5, B:147:0x01df, B:149:0x01e3, B:150:0x01ee, B:152:0x01f4, B:156:0x01fb, B:158:0x01ff, B:167:0x0214, B:170:0x021a, B:171:0x0233, B:173:0x0239, B:175:0x023d, B:177:0x0243, B:180:0x0249, B:182:0x024f, B:184:0x025a, B:185:0x0262, B:188:0x026f, B:164:0x020e, B:166:0x0212, B:163:0x0209, B:90:0x011a, B:92:0x0122, B:95:0x012c, B:98:0x0133, B:102:0x013d, B:105:0x0143, B:110:0x014d, B:112:0x0151, B:114:0x0157, B:116:0x015b, B:117:0x0179, B:119:0x017e, B:121:0x0186, B:118:0x017c, B:125:0x018f, B:126:0x0192, B:56:0x00b3, B:58:0x00bb, B:61:0x00c5, B:64:0x00cc, B:68:0x00d6, B:71:0x00dc, B:73:0x00e4, B:74:0x00e7, B:25:0x0062, B:27:0x006a), top: B:197:0x000c, inners: #1 }] */
    /* JADX WARN: Type inference failed for: r6v6, types: [X.02G] */
    /* JADX WARN: Type inference failed for: r8v4, types: [X.02G] */
    @Override // X.C05B
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean AMj(X.C019208o r32) {
        /*
            Method dump skipped, instructions count: 646
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C018708j.AMj(X.08o):boolean");
    }

    @Override // X.C05B
    public final /* synthetic */ boolean AMk() {
        AbstractC06100Pi.A04("LoadControl", "shouldContinuePreloading needs to be implemented when playlist preloading is enabled");
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0018  */
    @Override // X.C05B
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean AMo(X.C019208o r11) {
        /*
            r10 = this;
            long r3 = r10.A0S
            r8 = 0
            int r0 = (r3 > r8 ? 1 : (r3 == r8 ? 0 : -1))
            if (r0 <= 0) goto L18
            long r5 = r11.A02
            int r0 = (r5 > r8 ? 1 : (r5 == r8 ? 0 : -1))
            if (r0 <= 0) goto L18
            long r1 = android.os.SystemClock.elapsedRealtime()
            long r1 = r1 - r5
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            r4 = 1
            if (r0 < 0) goto L19
        L18:
            r4 = 0
        L19:
            long r2 = r11.A01
            float r1 = r11.A00
            boolean r0 = r11.A09
            long r6 = androidx.media3.common.util.Util.A0B(r1, r2)
            if (r0 == 0) goto L60
            if (r4 == 0) goto L5b
            X.0Hv r1 = r10.A0I
            X.08x r1 = (X.C019908x) r1
            r0 = 9
            int r0 = X.C019908x.A00(r1, r0)
            int r0 = r0 * 1000
            long r1 = (long) r0
        L34:
            int r0 = (r1 > r8 ? 1 : (r1 == r8 ? 0 : -1))
            if (r0 <= 0) goto L4a
            int r0 = (r6 > r1 ? 1 : (r6 == r1 ? 0 : -1))
            if (r0 >= 0) goto L4a
            boolean r0 = r10.A0M
            if (r0 != 0) goto L9b
            X.08n r0 = r10.A0F
            int r1 = r0.AA9()
            int r0 = r10.A01
            if (r1 < r0) goto L9b
        L4a:
            r4 = 1
            r2 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r10.A0Z = r2
            r10.A06 = r2
            r0 = -1
            r10.A07 = r0
            r10.A03 = r2
            return r4
        L5b:
            long r1 = r10.A00()
            goto L34
        L60:
            boolean r0 = r10.A0C
            if (r0 == 0) goto L98
            X.0Hv r4 = r10.A0I
            if (r4 == 0) goto L98
            boolean r0 = r10.A0B
            r2 = 1000(0x3e8, double:4.94E-321)
            if (r0 == 0) goto L8b
            java.lang.Integer r0 = X.C1VU.A00
            boolean r0 = r0.equals(r0)
            X.08x r4 = (X.C019908x) r4
            r1 = 5
            if (r0 == 0) goto L7a
            r1 = 4
        L7a:
            int r0 = X.C019908x.A00(r4, r1)
            long r0 = (long) r0
            long r0 = r0 * r2
        L80:
            double r4 = (double) r0
            r0 = 4607182418800017408(0x3ff0000000000000, double:1.0)
            double r4 = r4 * r0
            long r2 = (long) r4
            float r1 = (float) r2
            r0 = 1065353216(0x3f800000, float:1.0)
            float r1 = r1 * r0
            long r1 = (long) r1
            goto L34
        L8b:
            java.lang.Integer r0 = r10.A09
            int r0 = r0.intValue()
            X.08x r4 = (X.C019908x) r4
            r1 = 6
            if (r0 == 0) goto L7a
            r1 = 2
            goto L7a
        L98:
            long r0 = r10.A05
            goto L80
        L9b:
            r4 = 0
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C018708j.AMo(X.08o):boolean");
    }
}
