package X;

import java.util.ArrayList;
import java.util.IdentityHashMap;
import java.util.List;
import java.util.regex.Pattern;

/* renamed from: X.0JE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JE implements C0MI, InterfaceC04620Jn<C0JD<InterfaceC04220Hw>>, InterfaceC04780Kd<InterfaceC04220Hw> {
    public static final Pattern A0R = Pattern.compile("CC([1-4])=(.+)");
    public static final Pattern A0S = Pattern.compile("([1-4])=lang:(\\w+)(,.+)?");
    public int A00;
    public C0K9 A01;
    public C04470Iy A02;
    public List<C04700Jv> A03;
    public C0JD<InterfaceC04220Hw>[] A04;
    public InterfaceC04560Jh A05;
    public C04710Jw[] A06;
    public final int A07;
    public final long A08;
    public final C0VL A09;
    public final C05720Nw A0A;
    public final C0QL A0B;
    public final C05700Nu A0C;
    public final C05030Lc A0D;
    public final C01E A0E;
    public final InterfaceC04590Jk A0F;
    public final InterfaceC04860Kl A0G;
    public final C0HR A0H;
    public final C0JF A0I;
    public final C0DR A0J;
    public final C0JG A0K;
    public final IdentityHashMap<C0JD<InterfaceC04220Hw>, C04520Jd> A0L;
    public final boolean A0M;
    public final C04540Jf[] A0N;
    public final C0CB A0O;
    public final C0KF A0P;
    public final boolean A0Q;

    /* JADX WARN: Removed duplicated region for block: B:136:0x025c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x025a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0JE(X.C0CB r32, X.C0VL r33, X.C05720Nw r34, X.C0QL r35, X.C0KF r36, X.C05700Nu r37, X.C01E r38, X.InterfaceC04590Jk r39, X.InterfaceC04860Kl r40, X.C0HR r41, X.C0JF r42, X.C0DR r43, X.InterfaceC04240Hy r44, X.C04470Iy r45, int r46, int r47, long r48, boolean r50) {
        /*
            Method dump skipped, instructions count: 981
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JE.<init>(X.0CB, X.0VL, X.0Nw, X.0QL, X.0KF, X.0Nu, X.01E, X.0Jk, X.0Kl, X.0HR, X.0JF, X.0DR, X.0Hy, X.0Iy, int, int, long, boolean):void");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0Jj;>;Ljava/lang/String;)LX/0Jj; */
    public static C04580Jj A00(String str, List list) {
        for (int i = 0; i < list.size(); i++) {
            C04580Jj c04580Jj = (C04580Jj) list.get(i);
            if (str.equals(c04580Jj.A01)) {
                return c04580Jj;
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:140:0x0337, code lost:
    
        r9.A00 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:141:0x0342, code lost:
    
        if (r9.A0M == false) goto L147;
     */
    /* JADX WARN: Code restructure failed: missing block: B:143:0x0348, code lost:
    
        if (r3 != r9.A07) goto L146;
     */
    /* JADX WARN: Code restructure failed: missing block: B:145:0x034e, code lost:
    
        if (r9.A0F.A0S != false) goto L147;
     */
    /* JADX WARN: Code restructure failed: missing block: B:146:0x0350, code lost:
    
        r9.A0M = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:147:0x0354, code lost:
    
        r9.A07 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:148:0x0356, code lost:
    
        if (r36 == false) goto L229;
     */
    /* JADX WARN: Code restructure failed: missing block: B:150:0x035a, code lost:
    
        if (r16 == (-9223372036854775807L)) goto L230;
     */
    /* JADX WARN: Code restructure failed: missing block: B:151:0x035c, code lost:
    
        r5 = r9.A0E;
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x0360, code lost:
    
        if (r3 <= r16) goto L231;
     */
    /* JADX WARN: Code restructure failed: missing block: B:153:0x0362, code lost:
    
        r5.A0L = true;
        r7 = r5.A09;
     */
    /* JADX WARN: Code restructure failed: missing block: B:154:0x0368, code lost:
    
        monitor-enter(r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:156:0x036b, code lost:
    
        if (r7.A0G != false) goto L196;
     */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x036f, code lost:
    
        if (r7.A0E != false) goto L196;
     */
    /* JADX WARN: Code restructure failed: missing block: B:159:0x0371, code lost:
    
        r5 = r7.A09;
     */
    /* JADX WARN: Code restructure failed: missing block: B:160:0x0375, code lost:
    
        if (r5 == (-9223372036854775807L)) goto L168;
     */
    /* JADX WARN: Code restructure failed: missing block: B:162:0x0379, code lost:
    
        if (r7.A0H == false) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:163:0x037b, code lost:
    
        r3 = r7.A0C;
     */
    /* JADX WARN: Code restructure failed: missing block: B:164:0x037e, code lost:
    
        r3 = r7.A06;
     */
    /* JADX WARN: Code restructure failed: missing block: B:166:0x0382, code lost:
    
        if (r5 != r3) goto L168;
     */
    /* JADX WARN: Code restructure failed: missing block: B:168:0x0385, code lost:
    
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:169:0x0387, code lost:
    
        r3 = r7.A03 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:0x038b, code lost:
    
        r7.A03 = r3;
        r7.A09 = -9223372036854775807L;
     */
    /* JADX WARN: Code restructure failed: missing block: B:171:0x0390, code lost:
    
        if (r3 < 3) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:172:0x0392, code lost:
    
        r7.A0E = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:173:0x0397, code lost:
    
        X.C0HU.A00(r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:174:0x039b, code lost:
    
        r0 = th;
     */
    /* JADX WARN: Code restructure failed: missing block: B:196:0x0405, code lost:
    
        monitor-exit(r7);
     */
    /* JADX WARN: Removed duplicated region for block: B:128:0x02ee A[Catch: 0Hp -> 0x0407, TryCatch #1 {0Hp -> 0x0407, blocks: (B:12:0x0059, B:14:0x0061, B:16:0x0066, B:19:0x008e, B:21:0x0098, B:24:0x00a0, B:26:0x00a4, B:30:0x00ad, B:32:0x00b8, B:34:0x00be, B:36:0x00dc, B:37:0x0109, B:39:0x0112, B:41:0x011e, B:42:0x0128, B:44:0x0136, B:46:0x015a, B:49:0x0164, B:51:0x0174, B:53:0x0186, B:55:0x018c, B:57:0x0190, B:59:0x0196, B:61:0x019c, B:63:0x01a5, B:64:0x01a9, B:66:0x01b2, B:69:0x01ba, B:73:0x01c2, B:74:0x01c6, B:177:0x039e, B:179:0x03a2, B:180:0x03a7, B:79:0x01ed, B:182:0x03aa, B:184:0x03b7, B:186:0x03c6, B:187:0x03e1, B:189:0x03e9, B:195:0x0401, B:181:0x03a8, B:80:0x01f1, B:84:0x020f, B:86:0x0213, B:87:0x0223, B:183:0x03ad, B:91:0x0230, B:185:0x03be, B:92:0x0238, B:94:0x0260, B:96:0x0268, B:98:0x0274, B:100:0x0284, B:102:0x028a, B:104:0x028e, B:106:0x0294, B:108:0x029a, B:110:0x02a2, B:111:0x02a6, B:113:0x02ad, B:116:0x02b5, B:120:0x02bc, B:121:0x02c0, B:125:0x02e3, B:127:0x02e7, B:138:0x032f, B:139:0x0332, B:137:0x032a, B:128:0x02ee, B:132:0x0305, B:134:0x0309, B:135:0x0319, B:136:0x0320, B:140:0x0337, B:142:0x0344, B:144:0x034a, B:146:0x0350, B:147:0x0354, B:151:0x035c, B:153:0x0362, B:154:0x0368, B:196:0x0405), top: B:218:0x0059 }] */
    /* JADX WARN: Removed duplicated region for block: B:137:0x032a A[Catch: 0Hp -> 0x0407, TryCatch #1 {0Hp -> 0x0407, blocks: (B:12:0x0059, B:14:0x0061, B:16:0x0066, B:19:0x008e, B:21:0x0098, B:24:0x00a0, B:26:0x00a4, B:30:0x00ad, B:32:0x00b8, B:34:0x00be, B:36:0x00dc, B:37:0x0109, B:39:0x0112, B:41:0x011e, B:42:0x0128, B:44:0x0136, B:46:0x015a, B:49:0x0164, B:51:0x0174, B:53:0x0186, B:55:0x018c, B:57:0x0190, B:59:0x0196, B:61:0x019c, B:63:0x01a5, B:64:0x01a9, B:66:0x01b2, B:69:0x01ba, B:73:0x01c2, B:74:0x01c6, B:177:0x039e, B:179:0x03a2, B:180:0x03a7, B:79:0x01ed, B:182:0x03aa, B:184:0x03b7, B:186:0x03c6, B:187:0x03e1, B:189:0x03e9, B:195:0x0401, B:181:0x03a8, B:80:0x01f1, B:84:0x020f, B:86:0x0213, B:87:0x0223, B:183:0x03ad, B:91:0x0230, B:185:0x03be, B:92:0x0238, B:94:0x0260, B:96:0x0268, B:98:0x0274, B:100:0x0284, B:102:0x028a, B:104:0x028e, B:106:0x0294, B:108:0x029a, B:110:0x02a2, B:111:0x02a6, B:113:0x02ad, B:116:0x02b5, B:120:0x02bc, B:121:0x02c0, B:125:0x02e3, B:127:0x02e7, B:138:0x032f, B:139:0x0332, B:137:0x032a, B:128:0x02ee, B:132:0x0305, B:134:0x0309, B:135:0x0319, B:136:0x0320, B:140:0x0337, B:142:0x0344, B:144:0x034a, B:146:0x0350, B:147:0x0354, B:151:0x035c, B:153:0x0362, B:154:0x0368, B:196:0x0405), top: B:218:0x0059 }] */
    /* JADX WARN: Removed duplicated region for block: B:181:0x03a8 A[Catch: 0Hp -> 0x0407, PHI: r26
  0x03a8: PHI (r26v4 long) = (r26v1 long), (r26v2 long), (r26v1 long), (r26v1 long) binds: [B:81:0x0209, B:91:0x0230, B:75:0x01e5, B:178:0x03a0] A[DONT_GENERATE, DONT_INLINE], TryCatch #1 {0Hp -> 0x0407, blocks: (B:12:0x0059, B:14:0x0061, B:16:0x0066, B:19:0x008e, B:21:0x0098, B:24:0x00a0, B:26:0x00a4, B:30:0x00ad, B:32:0x00b8, B:34:0x00be, B:36:0x00dc, B:37:0x0109, B:39:0x0112, B:41:0x011e, B:42:0x0128, B:44:0x0136, B:46:0x015a, B:49:0x0164, B:51:0x0174, B:53:0x0186, B:55:0x018c, B:57:0x0190, B:59:0x0196, B:61:0x019c, B:63:0x01a5, B:64:0x01a9, B:66:0x01b2, B:69:0x01ba, B:73:0x01c2, B:74:0x01c6, B:177:0x039e, B:179:0x03a2, B:180:0x03a7, B:79:0x01ed, B:182:0x03aa, B:184:0x03b7, B:186:0x03c6, B:187:0x03e1, B:189:0x03e9, B:195:0x0401, B:181:0x03a8, B:80:0x01f1, B:84:0x020f, B:86:0x0213, B:87:0x0223, B:183:0x03ad, B:91:0x0230, B:185:0x03be, B:92:0x0238, B:94:0x0260, B:96:0x0268, B:98:0x0274, B:100:0x0284, B:102:0x028a, B:104:0x028e, B:106:0x0294, B:108:0x029a, B:110:0x02a2, B:111:0x02a6, B:113:0x02ad, B:116:0x02b5, B:120:0x02bc, B:121:0x02c0, B:125:0x02e3, B:127:0x02e7, B:138:0x032f, B:139:0x0332, B:137:0x032a, B:128:0x02ee, B:132:0x0305, B:134:0x0309, B:135:0x0319, B:136:0x0320, B:140:0x0337, B:142:0x0344, B:144:0x034a, B:146:0x0350, B:147:0x0354, B:151:0x035c, B:153:0x0362, B:154:0x0368, B:196:0x0405), top: B:218:0x0059 }] */
    /* JADX WARN: Removed duplicated region for block: B:189:0x03e9 A[Catch: 0Hp -> 0x0407, TryCatch #1 {0Hp -> 0x0407, blocks: (B:12:0x0059, B:14:0x0061, B:16:0x0066, B:19:0x008e, B:21:0x0098, B:24:0x00a0, B:26:0x00a4, B:30:0x00ad, B:32:0x00b8, B:34:0x00be, B:36:0x00dc, B:37:0x0109, B:39:0x0112, B:41:0x011e, B:42:0x0128, B:44:0x0136, B:46:0x015a, B:49:0x0164, B:51:0x0174, B:53:0x0186, B:55:0x018c, B:57:0x0190, B:59:0x0196, B:61:0x019c, B:63:0x01a5, B:64:0x01a9, B:66:0x01b2, B:69:0x01ba, B:73:0x01c2, B:74:0x01c6, B:177:0x039e, B:179:0x03a2, B:180:0x03a7, B:79:0x01ed, B:182:0x03aa, B:184:0x03b7, B:186:0x03c6, B:187:0x03e1, B:189:0x03e9, B:195:0x0401, B:181:0x03a8, B:80:0x01f1, B:84:0x020f, B:86:0x0213, B:87:0x0223, B:183:0x03ad, B:91:0x0230, B:185:0x03be, B:92:0x0238, B:94:0x0260, B:96:0x0268, B:98:0x0274, B:100:0x0284, B:102:0x028a, B:104:0x028e, B:106:0x0294, B:108:0x029a, B:110:0x02a2, B:111:0x02a6, B:113:0x02ad, B:116:0x02b5, B:120:0x02bc, B:121:0x02c0, B:125:0x02e3, B:127:0x02e7, B:138:0x032f, B:139:0x0332, B:137:0x032a, B:128:0x02ee, B:132:0x0305, B:134:0x0309, B:135:0x0319, B:136:0x0320, B:140:0x0337, B:142:0x0344, B:144:0x034a, B:146:0x0350, B:147:0x0354, B:151:0x035c, B:153:0x0362, B:154:0x0368, B:196:0x0405), top: B:218:0x0059 }] */
    /* JADX WARN: Removed duplicated region for block: B:192:0x03fa  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x008e A[Catch: 0Hp -> 0x0407, TRY_LEAVE, TryCatch #1 {0Hp -> 0x0407, blocks: (B:12:0x0059, B:14:0x0061, B:16:0x0066, B:19:0x008e, B:21:0x0098, B:24:0x00a0, B:26:0x00a4, B:30:0x00ad, B:32:0x00b8, B:34:0x00be, B:36:0x00dc, B:37:0x0109, B:39:0x0112, B:41:0x011e, B:42:0x0128, B:44:0x0136, B:46:0x015a, B:49:0x0164, B:51:0x0174, B:53:0x0186, B:55:0x018c, B:57:0x0190, B:59:0x0196, B:61:0x019c, B:63:0x01a5, B:64:0x01a9, B:66:0x01b2, B:69:0x01ba, B:73:0x01c2, B:74:0x01c6, B:177:0x039e, B:179:0x03a2, B:180:0x03a7, B:79:0x01ed, B:182:0x03aa, B:184:0x03b7, B:186:0x03c6, B:187:0x03e1, B:189:0x03e9, B:195:0x0401, B:181:0x03a8, B:80:0x01f1, B:84:0x020f, B:86:0x0213, B:87:0x0223, B:183:0x03ad, B:91:0x0230, B:185:0x03be, B:92:0x0238, B:94:0x0260, B:96:0x0268, B:98:0x0274, B:100:0x0284, B:102:0x028a, B:104:0x028e, B:106:0x0294, B:108:0x029a, B:110:0x02a2, B:111:0x02a6, B:113:0x02ad, B:116:0x02b5, B:120:0x02bc, B:121:0x02c0, B:125:0x02e3, B:127:0x02e7, B:138:0x032f, B:139:0x0332, B:137:0x032a, B:128:0x02ee, B:132:0x0305, B:134:0x0309, B:135:0x0319, B:136:0x0320, B:140:0x0337, B:142:0x0344, B:144:0x034a, B:146:0x0350, B:147:0x0354, B:151:0x035c, B:153:0x0362, B:154:0x0368, B:196:0x0405), top: B:218:0x0059 }] */
    /* JADX WARN: Removed duplicated region for block: B:80:0x01f1 A[Catch: 0Hp -> 0x0407, TryCatch #1 {0Hp -> 0x0407, blocks: (B:12:0x0059, B:14:0x0061, B:16:0x0066, B:19:0x008e, B:21:0x0098, B:24:0x00a0, B:26:0x00a4, B:30:0x00ad, B:32:0x00b8, B:34:0x00be, B:36:0x00dc, B:37:0x0109, B:39:0x0112, B:41:0x011e, B:42:0x0128, B:44:0x0136, B:46:0x015a, B:49:0x0164, B:51:0x0174, B:53:0x0186, B:55:0x018c, B:57:0x0190, B:59:0x0196, B:61:0x019c, B:63:0x01a5, B:64:0x01a9, B:66:0x01b2, B:69:0x01ba, B:73:0x01c2, B:74:0x01c6, B:177:0x039e, B:179:0x03a2, B:180:0x03a7, B:79:0x01ed, B:182:0x03aa, B:184:0x03b7, B:186:0x03c6, B:187:0x03e1, B:189:0x03e9, B:195:0x0401, B:181:0x03a8, B:80:0x01f1, B:84:0x020f, B:86:0x0213, B:87:0x0223, B:183:0x03ad, B:91:0x0230, B:185:0x03be, B:92:0x0238, B:94:0x0260, B:96:0x0268, B:98:0x0274, B:100:0x0284, B:102:0x028a, B:104:0x028e, B:106:0x0294, B:108:0x029a, B:110:0x02a2, B:111:0x02a6, B:113:0x02ad, B:116:0x02b5, B:120:0x02bc, B:121:0x02c0, B:125:0x02e3, B:127:0x02e7, B:138:0x032f, B:139:0x0332, B:137:0x032a, B:128:0x02ee, B:132:0x0305, B:134:0x0309, B:135:0x0319, B:136:0x0320, B:140:0x0337, B:142:0x0344, B:144:0x034a, B:146:0x0350, B:147:0x0354, B:151:0x035c, B:153:0x0362, B:154:0x0368, B:196:0x0405), top: B:218:0x0059 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(X.C04470Iy r60, int r61) {
        /*
            Method dump skipped, instructions count: 1142
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JE.A01(X.0Iy, int):void");
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean A2z(C0MJ c0mj) {
        return this.A05.A2z(c0mj);
    }

    @Override // X.C0MI
    public final void A40(long j, boolean z) {
        for (C0JD<InterfaceC04220Hw> c0jd : this.A04) {
            if (!c0jd.A0C()) {
                if (!C07Q.A03(C07O.A0w) || c0jd.A0P.A00 == null) {
                    C0JD.A07(c0jd, j, z);
                } else {
                    c0jd.A02 = j;
                    c0jd.A0E = z;
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0021, code lost:
    
        return r21;
     */
    @Override // X.C0MI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A5P(X.C04V r20, long r21) {
        /*
            r19 = this;
            r0 = r19
            r13 = r21
            X.0JD<X.0Hw>[] r5 = r0.A04
            int r4 = r5.length
            r3 = 0
        L8:
            if (r3 >= r4) goto L21
            r2 = r5[r3]
            int r1 = r2.A0H
            r0 = 2
            if (r1 != r0) goto L79
            boolean r0 = X.C0JD.A09(r2)
            r12 = r20
            if (r0 == 0) goto L22
            X.04V r0 = X.C04V.A04
            boolean r0 = r0.equals(r12)
            if (r0 == 0) goto L22
        L21:
            return r13
        L22:
            T extends X.0Hg r0 = r2.A0R
            X.0HQ r0 = (X.C0HQ) r0
            X.0HP[] r5 = r0.A0u
            int r4 = r5.length
            r3 = 0
        L2a:
            if (r3 >= r4) goto L21
            r7 = r5[r3]
            X.0HY r0 = r7.A02
            if (r0 == 0) goto L76
            X.0HY r2 = r7.A02
            long r0 = r7.A00
            long r10 = r2.A9U(r0)
            r1 = 0
            int r0 = (r10 > r1 ? 1 : (r10 == r1 ? 0 : -1))
            if (r0 == 0) goto L76
            X.0HY r2 = r7.A02
            long r0 = r7.A00
            long r1 = r2.A9V(r13, r0)
            long r3 = r7.A01
            long r1 = r1 + r3
            long r17 = X.C0HP.A01(r7, r1)
            r15 = r17
            int r0 = (r17 > r21 ? 1 : (r17 == r21 ? 0 : -1))
            if (r0 >= 0) goto L71
            r3 = -1
            r8 = 1
            int r0 = (r10 > r3 ? 1 : (r10 == r3 ? 0 : -1))
            if (r0 == 0) goto L6c
            X.0HY r0 = r7.A02
            long r5 = r0.A7G()
            long r3 = r7.A01
            long r5 = r5 + r3
            long r5 = r5 + r10
            long r5 = r5 - r8
            int r0 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            if (r0 >= 0) goto L71
        L6c:
            long r1 = r1 + r8
            long r17 = X.C0HP.A01(r7, r1)
        L71:
            long r13 = r12.A00(r13, r15, r17)
            return r13
        L76:
            int r3 = r3 + 1
            goto L2a
        L79:
            int r3 = r3 + 1
            goto L8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JE.A5P(X.04V, long):long");
    }

    @Override // X.InterfaceC04560Jh
    public final long A5s(long j) {
        return this.A05.A5s(j);
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A5u() {
        return this.A05.A5u();
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final long A8T() {
        boolean zA03 = C07Q.A03(C07O.A0X);
        InterfaceC04560Jh interfaceC04560Jh = this.A05;
        return zA03 ? interfaceC04560Jh.A5u() : interfaceC04560Jh.A8T();
    }

    @Override // X.C0MI
    public final C05030Lc AAC() {
        return this.A0D;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final boolean ABg() {
        return this.A05.ABg();
    }

    @Override // X.C0MI
    public final void ACc() {
        this.A0G.ACb();
    }

    @Override // X.InterfaceC04620Jn
    public final /* bridge */ /* synthetic */ void ADo(InterfaceC04560Jh interfaceC04560Jh) {
        C0K9 c0k9 = this.A01;
        if (c0k9 != null) {
            c0k9.ADo(this);
        }
    }

    @Override // X.C0MI
    public final void AIo(C0K9 c0k9, long j) {
        this.A01 = c0k9;
        c0k9.AGA(this);
    }

    @Override // X.C0MI
    public final long AJd() {
        return -9223372036854775807L;
    }

    @Override // X.C0MI, X.InterfaceC04560Jh
    public final void AJq(long j) {
        this.A05.AJq(j);
    }

    @Override // X.C0MI
    public final long ALK(long j) {
        C06260Pz c06260Pz;
        boolean zA0J;
        for (C0JD<InterfaceC04220Hw> c0jd : this.A04) {
            c0jd.A04 = -1L;
            c0jd.A01 = j;
            if (c0jd.A0C()) {
                c0jd.A03 = j;
            } else {
                if (C0JD.A09(c0jd)) {
                    c06260Pz = c0jd.A0J;
                    zA0J = c06260Pz.A0J(j, false);
                } else {
                    int i = 0;
                    while (true) {
                        ArrayList<AbstractC04530Je> arrayList = c0jd.A0S;
                        if (i >= arrayList.size()) {
                            break;
                        }
                        AbstractC04530Je abstractC04530Je = arrayList.get(i);
                        long j2 = abstractC04530Je.A04;
                        if (j2 == j && abstractC04530Je.A03 == -9223372036854775807L) {
                            c06260Pz = c0jd.A0J;
                            int[] iArr = abstractC04530Je.A01;
                            C0PR.A01(iArr);
                            zA0J = c06260Pz.A0I(iArr[0]);
                            break;
                        }
                        if (j2 > j) {
                            break;
                        }
                        i++;
                    }
                    c06260Pz = c0jd.A0J;
                    zA0J = c06260Pz.A0J(j, j < c0jd.A8T());
                }
                if (!zA0J || (c0jd.A0F && !c0jd.A0Q.A0f)) {
                    c0jd.A03 = j;
                    c0jd.A0D = false;
                    c0jd.A0S.clear();
                    c0jd.A00 = 0;
                    C0KV c0kv = c0jd.A0P;
                    if (c0kv.A00 != null) {
                        C07O c07o = C07O.A0b;
                        if (C07Q.A03(c07o)) {
                            c0kv.A01();
                        }
                        if (!C07Q.A03(C07O.A0r)) {
                            c06260Pz.A0A();
                            for (C06260Pz c06260Pz2 : c0jd.A0Z) {
                                c06260Pz2.A0A();
                            }
                        }
                        if (!C07Q.A03(c07o)) {
                            c0kv.A01();
                        }
                    } else {
                        c0kv.A01 = null;
                        c06260Pz.A0H(false);
                        for (C06260Pz c06260Pz3 : c0jd.A0Z) {
                            c06260Pz3.A0H(false);
                        }
                    }
                } else {
                    c0jd.A00 = C0JD.A00(c0jd, c06260Pz.A00 + c06260Pz.A03, 0);
                    for (C06260Pz c06260Pz4 : c0jd.A0Z) {
                        c06260Pz4.A0J(j, true);
                    }
                }
            }
            c0jd.A0F = false;
        }
        for (C04710Jw c04710Jw : this.A06) {
            c04710Jw.A00(j);
        }
        return j;
    }

    /* JADX WARN: Removed duplicated region for block: B:103:0x0221  */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:188:0x008b A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0097  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x01c0  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x01c4  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x01ce  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x01d3  */
    @Override // X.C0MI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long ALM(X.C05K[] r55, X.C0JN[] r56, boolean[] r57, boolean[] r58, long r59) {
        /*
            Method dump skipped, instructions count: 863
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JE.ALM(X.05K[], X.0JN[], boolean[], boolean[], long):long");
    }
}
