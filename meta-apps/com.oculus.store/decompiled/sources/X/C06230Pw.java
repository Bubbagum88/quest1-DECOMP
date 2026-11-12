package X;

import android.net.Uri;
import androidx.media3.common.DrmInitData;
import com.google.common.base.Ascii;
import com.google.common.collect.ImmutableList;
import java.io.IOException;
import java.math.BigInteger;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0Pw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06230Pw extends AbstractC04500Jb {
    public static final AtomicInteger A0S = new AtomicInteger();
    public int A00;
    public long A01;
    public C0R7 A02;
    public C06210Pu A03;
    public ImmutableList<Integer> A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public final int A08;
    public final int A09;
    public final int A0A;
    public final Uri A0B;
    public final DrmInitData A0C;
    public final C08430Yp A0D;
    public final C0R9 A0E;
    public final C0CR A0F;
    public final C0CP A0G;
    public final C0LS A0H;
    public final C0R7 A0I;
    public final C0XQ A0J;
    public final List<C0SU> A0K;
    public final boolean A0L;
    public final boolean A0M;
    public final boolean A0N;
    public final boolean A0O;
    public final C0VL A0P;
    public final boolean A0Q;
    public volatile boolean A0R;

    public C06230Pw(Uri uri, DrmInitData drmInitData, C0SU c0su, C08430Yp c08430Yp, C0R9 c0r9, C0CR c0cr, C0CR c0cr2, C0CP c0cp, C0CP c0cp2, C0VL c0vl, C0LS c0ls, C0R7 c0r7, C0XQ c0xq, Object obj, List list, int i, int i2, int i3, long j, long j2, long j3, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6) {
        super(c0su, c0cr, c0cp, obj, i, j, j2, j3);
        this.A0N = z;
        this.A09 = i2;
        this.A01 = z3 ? j2 - j : -9223372036854775807L;
        this.A08 = i3;
        this.A0G = c0cp2;
        this.A0F = c0cr2;
        this.A06 = AnonymousClass000.A1V(c0cp2);
        this.A0L = z2;
        this.A0B = uri;
        this.A0M = z5;
        this.A0E = c0r9;
        this.A0Q = z4;
        this.A0H = c0ls;
        this.A0K = list;
        this.A0C = drmInitData;
        this.A0I = c0r7;
        this.A0J = c0xq;
        this.A0D = c08430Yp;
        this.A0O = z6;
        this.A0P = c0vl;
        this.A04 = ImmutableList.of();
        this.A0A = A0S.getAndIncrement();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00c1 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00df A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:71:0x00f1 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x00fa A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0115 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A02(java.lang.String r24) {
        /*
            Method dump skipped, instructions count: 408
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06230Pw.A02(java.lang.String):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:185:0x0336  */
    /* JADX WARN: Removed duplicated region for block: B:241:0x0413 A[Catch: all -> 0x0571, TryCatch #1 {all -> 0x0571, blocks: (B:11:0x0024, B:13:0x002e, B:14:0x0034, B:24:0x0061, B:28:0x0065, B:31:0x006e, B:33:0x007c, B:34:0x0084, B:35:0x0090, B:37:0x0099, B:39:0x00a8, B:40:0x00b0, B:42:0x00bf, B:43:0x00c4, B:45:0x00ca, B:47:0x00d6, B:55:0x0109, B:48:0x00ef, B:50:0x00f7, B:52:0x0103, B:59:0x010f, B:62:0x0118, B:64:0x012d, B:65:0x013c, B:271:0x0492, B:273:0x049e, B:275:0x04a2, B:277:0x04a6, B:280:0x04ac, B:287:0x04c0, B:288:0x04c6, B:290:0x04cc, B:292:0x04d4, B:294:0x04dc, B:295:0x04e1, B:296:0x04e4, B:285:0x04ba, B:66:0x0150, B:68:0x0154, B:69:0x015a, B:71:0x015e, B:72:0x0164, B:74:0x0168, B:75:0x016e, B:77:0x0172, B:78:0x0178, B:326:0x0570, B:79:0x0184, B:81:0x01a6, B:83:0x01ac, B:84:0x01b0, B:86:0x01bb, B:88:0x01c3, B:90:0x01cb, B:95:0x01d9, B:97:0x01e1, B:99:0x01e9, B:102:0x01f4, B:105:0x0200, B:108:0x020c, B:110:0x0214, B:112:0x021c, B:114:0x0224, B:116:0x0232, B:118:0x023a, B:121:0x0245, B:123:0x024d, B:125:0x0255, B:127:0x025c, B:129:0x0264, B:131:0x026c, B:133:0x0274, B:135:0x027c, B:137:0x0284, B:139:0x028c, B:141:0x0294, B:143:0x029c, B:145:0x02a2, B:147:0x02aa, B:149:0x02b2, B:151:0x02ba, B:153:0x02c2, B:155:0x02ca, B:157:0x02d2, B:160:0x02dd, B:163:0x02e8, B:166:0x02f3, B:168:0x02fb, B:170:0x0303, B:172:0x030b, B:174:0x0313, B:190:0x0341, B:191:0x0357, B:193:0x0360, B:194:0x0364, B:196:0x036a, B:251:0x0455, B:253:0x045e, B:270:0x0483, B:266:0x0477, B:256:0x0463, B:250:0x0445, B:211:0x038e, B:215:0x03ab, B:217:0x03b3, B:219:0x03bb, B:220:0x03bd, B:222:0x03c5, B:226:0x03cd, B:227:0x03d1, B:214:0x039d, B:228:0x03e4, B:231:0x03f2, B:233:0x03f7, B:235:0x03fd, B:241:0x0413, B:242:0x0417, B:244:0x041b, B:245:0x041f, B:238:0x040c, B:246:0x042b, B:247:0x0433, B:248:0x0439, B:249:0x043f, B:269:0x047e, B:297:0x04f6, B:299:0x0502, B:300:0x0505, B:302:0x050a, B:304:0x0510, B:305:0x0517, B:307:0x051c, B:313:0x0535, B:319:0x0556, B:318:0x0550, B:324:0x0560, B:30:0x0067, B:325:0x056b, B:308:0x0522, B:310:0x0526, B:315:0x053d, B:317:0x0545, B:322:0x055e, B:252:0x045a), top: B:333:0x0024, inners: #5, #6, #8, #10, #11 }] */
    /* JADX WARN: Removed duplicated region for block: B:244:0x041b A[Catch: all -> 0x0571, TryCatch #1 {all -> 0x0571, blocks: (B:11:0x0024, B:13:0x002e, B:14:0x0034, B:24:0x0061, B:28:0x0065, B:31:0x006e, B:33:0x007c, B:34:0x0084, B:35:0x0090, B:37:0x0099, B:39:0x00a8, B:40:0x00b0, B:42:0x00bf, B:43:0x00c4, B:45:0x00ca, B:47:0x00d6, B:55:0x0109, B:48:0x00ef, B:50:0x00f7, B:52:0x0103, B:59:0x010f, B:62:0x0118, B:64:0x012d, B:65:0x013c, B:271:0x0492, B:273:0x049e, B:275:0x04a2, B:277:0x04a6, B:280:0x04ac, B:287:0x04c0, B:288:0x04c6, B:290:0x04cc, B:292:0x04d4, B:294:0x04dc, B:295:0x04e1, B:296:0x04e4, B:285:0x04ba, B:66:0x0150, B:68:0x0154, B:69:0x015a, B:71:0x015e, B:72:0x0164, B:74:0x0168, B:75:0x016e, B:77:0x0172, B:78:0x0178, B:326:0x0570, B:79:0x0184, B:81:0x01a6, B:83:0x01ac, B:84:0x01b0, B:86:0x01bb, B:88:0x01c3, B:90:0x01cb, B:95:0x01d9, B:97:0x01e1, B:99:0x01e9, B:102:0x01f4, B:105:0x0200, B:108:0x020c, B:110:0x0214, B:112:0x021c, B:114:0x0224, B:116:0x0232, B:118:0x023a, B:121:0x0245, B:123:0x024d, B:125:0x0255, B:127:0x025c, B:129:0x0264, B:131:0x026c, B:133:0x0274, B:135:0x027c, B:137:0x0284, B:139:0x028c, B:141:0x0294, B:143:0x029c, B:145:0x02a2, B:147:0x02aa, B:149:0x02b2, B:151:0x02ba, B:153:0x02c2, B:155:0x02ca, B:157:0x02d2, B:160:0x02dd, B:163:0x02e8, B:166:0x02f3, B:168:0x02fb, B:170:0x0303, B:172:0x030b, B:174:0x0313, B:190:0x0341, B:191:0x0357, B:193:0x0360, B:194:0x0364, B:196:0x036a, B:251:0x0455, B:253:0x045e, B:270:0x0483, B:266:0x0477, B:256:0x0463, B:250:0x0445, B:211:0x038e, B:215:0x03ab, B:217:0x03b3, B:219:0x03bb, B:220:0x03bd, B:222:0x03c5, B:226:0x03cd, B:227:0x03d1, B:214:0x039d, B:228:0x03e4, B:231:0x03f2, B:233:0x03f7, B:235:0x03fd, B:241:0x0413, B:242:0x0417, B:244:0x041b, B:245:0x041f, B:238:0x040c, B:246:0x042b, B:247:0x0433, B:248:0x0439, B:249:0x043f, B:269:0x047e, B:297:0x04f6, B:299:0x0502, B:300:0x0505, B:302:0x050a, B:304:0x0510, B:305:0x0517, B:307:0x051c, B:313:0x0535, B:319:0x0556, B:318:0x0550, B:324:0x0560, B:30:0x0067, B:325:0x056b, B:308:0x0522, B:310:0x0526, B:315:0x053d, B:317:0x0545, B:322:0x055e, B:252:0x045a), top: B:333:0x0024, inners: #5, #6, #8, #10, #11 }] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0117  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x012d A[Catch: all -> 0x0571, TryCatch #1 {all -> 0x0571, blocks: (B:11:0x0024, B:13:0x002e, B:14:0x0034, B:24:0x0061, B:28:0x0065, B:31:0x006e, B:33:0x007c, B:34:0x0084, B:35:0x0090, B:37:0x0099, B:39:0x00a8, B:40:0x00b0, B:42:0x00bf, B:43:0x00c4, B:45:0x00ca, B:47:0x00d6, B:55:0x0109, B:48:0x00ef, B:50:0x00f7, B:52:0x0103, B:59:0x010f, B:62:0x0118, B:64:0x012d, B:65:0x013c, B:271:0x0492, B:273:0x049e, B:275:0x04a2, B:277:0x04a6, B:280:0x04ac, B:287:0x04c0, B:288:0x04c6, B:290:0x04cc, B:292:0x04d4, B:294:0x04dc, B:295:0x04e1, B:296:0x04e4, B:285:0x04ba, B:66:0x0150, B:68:0x0154, B:69:0x015a, B:71:0x015e, B:72:0x0164, B:74:0x0168, B:75:0x016e, B:77:0x0172, B:78:0x0178, B:326:0x0570, B:79:0x0184, B:81:0x01a6, B:83:0x01ac, B:84:0x01b0, B:86:0x01bb, B:88:0x01c3, B:90:0x01cb, B:95:0x01d9, B:97:0x01e1, B:99:0x01e9, B:102:0x01f4, B:105:0x0200, B:108:0x020c, B:110:0x0214, B:112:0x021c, B:114:0x0224, B:116:0x0232, B:118:0x023a, B:121:0x0245, B:123:0x024d, B:125:0x0255, B:127:0x025c, B:129:0x0264, B:131:0x026c, B:133:0x0274, B:135:0x027c, B:137:0x0284, B:139:0x028c, B:141:0x0294, B:143:0x029c, B:145:0x02a2, B:147:0x02aa, B:149:0x02b2, B:151:0x02ba, B:153:0x02c2, B:155:0x02ca, B:157:0x02d2, B:160:0x02dd, B:163:0x02e8, B:166:0x02f3, B:168:0x02fb, B:170:0x0303, B:172:0x030b, B:174:0x0313, B:190:0x0341, B:191:0x0357, B:193:0x0360, B:194:0x0364, B:196:0x036a, B:251:0x0455, B:253:0x045e, B:270:0x0483, B:266:0x0477, B:256:0x0463, B:250:0x0445, B:211:0x038e, B:215:0x03ab, B:217:0x03b3, B:219:0x03bb, B:220:0x03bd, B:222:0x03c5, B:226:0x03cd, B:227:0x03d1, B:214:0x039d, B:228:0x03e4, B:231:0x03f2, B:233:0x03f7, B:235:0x03fd, B:241:0x0413, B:242:0x0417, B:244:0x041b, B:245:0x041f, B:238:0x040c, B:246:0x042b, B:247:0x0433, B:248:0x0439, B:249:0x043f, B:269:0x047e, B:297:0x04f6, B:299:0x0502, B:300:0x0505, B:302:0x050a, B:304:0x0510, B:305:0x0517, B:307:0x051c, B:313:0x0535, B:319:0x0556, B:318:0x0550, B:324:0x0560, B:30:0x0067, B:325:0x056b, B:308:0x0522, B:310:0x0526, B:315:0x053d, B:317:0x0545, B:322:0x055e, B:252:0x045a), top: B:333:0x0024, inners: #5, #6, #8, #10, #11 }] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0150 A[Catch: all -> 0x0571, TryCatch #1 {all -> 0x0571, blocks: (B:11:0x0024, B:13:0x002e, B:14:0x0034, B:24:0x0061, B:28:0x0065, B:31:0x006e, B:33:0x007c, B:34:0x0084, B:35:0x0090, B:37:0x0099, B:39:0x00a8, B:40:0x00b0, B:42:0x00bf, B:43:0x00c4, B:45:0x00ca, B:47:0x00d6, B:55:0x0109, B:48:0x00ef, B:50:0x00f7, B:52:0x0103, B:59:0x010f, B:62:0x0118, B:64:0x012d, B:65:0x013c, B:271:0x0492, B:273:0x049e, B:275:0x04a2, B:277:0x04a6, B:280:0x04ac, B:287:0x04c0, B:288:0x04c6, B:290:0x04cc, B:292:0x04d4, B:294:0x04dc, B:295:0x04e1, B:296:0x04e4, B:285:0x04ba, B:66:0x0150, B:68:0x0154, B:69:0x015a, B:71:0x015e, B:72:0x0164, B:74:0x0168, B:75:0x016e, B:77:0x0172, B:78:0x0178, B:326:0x0570, B:79:0x0184, B:81:0x01a6, B:83:0x01ac, B:84:0x01b0, B:86:0x01bb, B:88:0x01c3, B:90:0x01cb, B:95:0x01d9, B:97:0x01e1, B:99:0x01e9, B:102:0x01f4, B:105:0x0200, B:108:0x020c, B:110:0x0214, B:112:0x021c, B:114:0x0224, B:116:0x0232, B:118:0x023a, B:121:0x0245, B:123:0x024d, B:125:0x0255, B:127:0x025c, B:129:0x0264, B:131:0x026c, B:133:0x0274, B:135:0x027c, B:137:0x0284, B:139:0x028c, B:141:0x0294, B:143:0x029c, B:145:0x02a2, B:147:0x02aa, B:149:0x02b2, B:151:0x02ba, B:153:0x02c2, B:155:0x02ca, B:157:0x02d2, B:160:0x02dd, B:163:0x02e8, B:166:0x02f3, B:168:0x02fb, B:170:0x0303, B:172:0x030b, B:174:0x0313, B:190:0x0341, B:191:0x0357, B:193:0x0360, B:194:0x0364, B:196:0x036a, B:251:0x0455, B:253:0x045e, B:270:0x0483, B:266:0x0477, B:256:0x0463, B:250:0x0445, B:211:0x038e, B:215:0x03ab, B:217:0x03b3, B:219:0x03bb, B:220:0x03bd, B:222:0x03c5, B:226:0x03cd, B:227:0x03d1, B:214:0x039d, B:228:0x03e4, B:231:0x03f2, B:233:0x03f7, B:235:0x03fd, B:241:0x0413, B:242:0x0417, B:244:0x041b, B:245:0x041f, B:238:0x040c, B:246:0x042b, B:247:0x0433, B:248:0x0439, B:249:0x043f, B:269:0x047e, B:297:0x04f6, B:299:0x0502, B:300:0x0505, B:302:0x050a, B:304:0x0510, B:305:0x0517, B:307:0x051c, B:313:0x0535, B:319:0x0556, B:318:0x0550, B:324:0x0560, B:30:0x0067, B:325:0x056b, B:308:0x0522, B:310:0x0526, B:315:0x053d, B:317:0x0545, B:322:0x055e, B:252:0x045a), top: B:333:0x0024, inners: #5, #6, #8, #10, #11 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A03(X.C0CR r32, X.C0CP r33, boolean r34, boolean r35) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 1398
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06230Pw.A03(X.0CR, X.0CP, boolean, boolean):void");
    }

    public static byte[] A04(String str) {
        if (Ascii.toLowerCase(str).startsWith("0x")) {
            str = str.substring(2);
        }
        byte[] byteArray = new BigInteger(str, 16).toByteArray();
        byte[] bArr = new byte[16];
        int length = byteArray.length;
        int i = length > 16 ? length - 16 : 0;
        System.arraycopy(byteArray, i, bArr, (16 - length) + i, length - i);
        return bArr;
    }

    public final int A06(int i) {
        C0PR.A04(!this.A0O);
        if (i >= this.A04.size()) {
            return 0;
        }
        return AnonymousClass002.A0L(this.A04, i);
    }

    @Override // X.InterfaceC04790Ke
    public final void A2S() {
        this.A0R = true;
    }

    @Override // X.InterfaceC04790Ke
    public final void ACC() throws IOException {
        C0R7 c0r7;
        this.A03.getClass();
        if (this.A02 == null && (c0r7 = this.A0I) != null) {
            C0KP c0kpAAK = ((C0QN) c0r7).A02.AAK();
            if ((c0kpAAK instanceof C0YW) || (c0kpAAK instanceof C0Z1)) {
                this.A02 = c0r7;
                this.A06 = false;
            }
        }
        if (this.A06) {
            C0CR c0cr = this.A0F;
            c0cr.getClass();
            C0CP c0cp = this.A0G;
            c0cp.getClass();
            A03(c0cr, c0cp, this.A0L, false);
            this.A00 = 0;
            this.A06 = false;
        }
        if (this.A0R) {
            return;
        }
        if (!this.A0Q) {
            A03(super.A07, super.A06, this.A0N, true);
        }
        this.A07 = !this.A0R;
    }
}
