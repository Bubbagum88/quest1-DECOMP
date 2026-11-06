package X;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Bundle;
import android.os.Handler;
import android.os.SystemClock;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener;
import java.nio.ByteBuffer;
import java.util.ArrayDeque;
import java.util.Locale;

/* renamed from: X.0SF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0SF extends C0S9 {
    public float A00;
    public float A01;
    public float A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public long A08;
    public long A09;
    public long A0A;
    public long A0B;
    public MediaFormat A0C;
    public C0SU A0D;
    public C0SU A0E;
    public C012605r A0F;
    public C0RT A0G;
    public Integer A0H;
    public String A0I;
    public ByteBuffer A0J;
    public ArrayDeque<C0SZ> A0K;
    public C0SO A0L;
    public C0SZ A0M;
    public C0SI A0N;
    public C07090Ti A0O;
    public boolean A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public boolean A0T;
    public boolean A0U;
    public boolean A0V;
    public boolean A0W;
    public boolean A0X;
    public boolean A0Y;
    public int A0Z;
    public long A0a;
    public long A0b;
    public C0SU A0c;
    public C0RT A0d;
    public boolean A0e;
    public boolean A0f;
    public boolean A0g;
    public boolean A0h;
    public final float A0i;
    public final int A0j;
    public final C06600Rj A0k;
    public final C06430Qq A0l;
    public final C0DU A0m;
    public final C06810Sg A0n;
    public final C06990Sy A0o;
    public final C09R A0p;
    public final boolean A0q;
    public final boolean A0r;
    public final boolean A0s;
    public final boolean A0t;
    public final boolean A0u;
    public final boolean A0v;
    public final boolean A0w;
    public final boolean A0x;
    public final boolean A0y;
    public final int A0z;
    public final int A10;
    public final MediaCodec.BufferInfo A11;
    public final C06600Rj A12;
    public final C0QL A13;
    public final C020409c A14;
    public final ArrayDeque<C07090Ti> A15;
    public final boolean A16;
    public final boolean A17;
    public final boolean A18;
    public final boolean A19;
    public final boolean A1A;

    public C0SF(C0QL c0ql, C0DU c0du, C06810Sg c06810Sg, C09R c09r, float f, int i, int i2, int i3, boolean z, boolean z2) {
        super(i);
        this.A0b = -9223372036854775807L;
        this.A08 = -9223372036854775807L;
        this.A0W = false;
        this.A0T = false;
        this.A0H = C1VU.A00;
        this.A0n = c06810Sg;
        this.A0m = c0du;
        C020409c c020409c = i == 2 ? c0du.A01 : C020409c.A02;
        this.A14 = c020409c;
        this.A0y = c020409c != C020409c.A02;
        this.A0p = c09r;
        this.A13 = c0ql;
        this.A0x = true;
        this.A0r = z;
        this.A0i = f;
        this.A0q = z2;
        this.A0z = i2;
        this.A0j = i3;
        boolean zA03 = C07Q.A03(C07O.A1X);
        this.A0s = zA03;
        this.A0o = new C06990Sy(super.A0I, C07Q.A03(C07O.A2H));
        this.A0t = C07Q.A03(C07O.A1F);
        this.A0u = !zA03 && i == 2 && C07Q.A03(C07O.A1G);
        this.A10 = C07Q.A00(C07S.A05);
        this.A0k = new C06600Rj(zA03 ? 1 : 0);
        this.A12 = new C06600Rj(0);
        this.A0l = new C06430Qq();
        this.A11 = new MediaCodec.BufferInfo();
        this.A01 = 1.0f;
        this.A02 = 1.0f;
        this.A15 = new ArrayDeque<>();
        this.A0O = C07090Ti.A01;
        this.A00 = -1.0f;
        this.A03 = 0;
        this.A04 = 0;
        this.A09 = -9223372036854775807L;
        this.A0A = -9223372036854775807L;
        this.A19 = C07Q.A03(C07O.A2u);
        this.A1A = C07Q.A03(C07O.A2Z);
        this.A18 = C07Q.A03(C07O.A1s);
        this.A0w = C07Q.A03(C07O.A1W);
        this.A0v = C07Q.A03(C07O.A1I);
        this.A16 = C07Q.A03(C07O.A1c);
        this.A17 = C07Q.A03(C07O.A1n);
    }

    private ByteBuffer A00() throws C01T {
        try {
            ByteBuffer byteBufferA7d = this.A0L.A7d(this.A06);
            if (byteBufferA7d == null) {
                A06("null input buffer", null);
            }
            return byteBufferA7d;
        } catch (MediaCodec.CodecException e) {
            if (e.getErrorCode() != 1101) {
                throw e;
            }
            A06("getInputBuffer threw ERROR_RECLAIMED", e);
            return null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0039  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A01() {
        /*
            r4 = this;
            boolean r0 = r4.A0R
            if (r0 != 0) goto L3c
            java.lang.String r3 = r4.A0I
            if (r3 == 0) goto L3c
            X.09c r0 = r4.A14
            X.09u r0 = r0.A00
            if (r0 == 0) goto L39
            java.util.concurrent.atomic.AtomicReference<java.lang.Thread> r2 = X.C020409c.A03
            r1 = 0
            java.lang.Thread r0 = java.lang.Thread.currentThread()
            boolean r0 = X.C04G.A00(r1, r0, r2)
            if (r0 == 0) goto L39
            java.lang.String r0 = X.C020409c.A01
            boolean r0 = r3.equals(r0)
            if (r0 != 0) goto L37
            boolean r0 = com.facebook.breakpad.BreakpadManager.isActive()     // Catch: java.lang.Throwable -> L37
            if (r0 == 0) goto L35
            r2 = 0
            java.lang.Object[] r0 = new java.lang.Object[r2]     // Catch: java.lang.Throwable -> L37
            java.lang.String r1 = "video_decoder_name"
            java.lang.Object[] r0 = java.util.Arrays.copyOf(r0, r2)     // Catch: java.lang.Throwable -> L37
            com.facebook.breakpad.BreakpadManager.setCustomData(r1, r3, r0)     // Catch: java.lang.Throwable -> L37
        L35:
            X.C020409c.A01 = r3     // Catch: java.lang.Throwable -> L37
        L37:
            r0 = 1
            goto L3a
        L39:
            r0 = 0
        L3a:
            r4.A0R = r0
        L3c:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.A01():void");
    }

    private void A02() throws C01T {
        if (this.A04 == 2) {
            A0a();
            A0b();
        } else {
            this.A0U = true;
            A0Y();
        }
    }

    private void A03() {
        A04();
        this.A07 = -1;
        this.A0J = null;
        this.A0a = -9223372036854775807L;
        this.A0P = false;
        this.A0g = false;
        this.A0h = false;
        this.A0o.A03.clear();
        this.A09 = -9223372036854775807L;
        this.A0A = -9223372036854775807L;
        this.A0X = true;
        this.A0Y = false;
        this.A03 = this.A0f ? 1 : 0;
    }

    private void A04() {
        this.A06 = -1;
        boolean z = this.A0s;
        C06600Rj c06600Rj = this.A0k;
        if (!z) {
            c06600Rj.A01 = null;
        } else if (c06600Rj.A01 != null) {
            c06600Rj.A02();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:102:0x019f  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x024f  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x028f  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0138 A[Catch: Exception -> 0x029f, TryCatch #0 {Exception -> 0x029f, blocks: (B:46:0x00b3, B:50:0x00c1, B:128:0x0232, B:129:0x023b, B:53:0x00d0, B:55:0x00dc, B:57:0x00f1, B:59:0x00f5, B:61:0x00f9, B:63:0x00fd, B:65:0x0107, B:67:0x010b, B:77:0x0130, B:79:0x0138, B:82:0x0140, B:86:0x014a, B:88:0x0152, B:90:0x0156, B:95:0x0160, B:97:0x0177, B:127:0x022f, B:70:0x0114, B:72:0x0118, B:74:0x0123, B:75:0x012b, B:98:0x0183, B:100:0x0198, B:103:0x01a0, B:105:0x01c6, B:106:0x01c9, B:108:0x01d5, B:109:0x01da, B:111:0x01de, B:113:0x01e6, B:115:0x01ec, B:117:0x01f4, B:118:0x01fe, B:122:0x020e, B:123:0x0210, B:124:0x0215, B:126:0x0228, B:130:0x0240), top: B:154:0x00b3 }] */
    /* JADX WARN: Removed duplicated region for block: B:81:0x013e  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x015e  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0177 A[Catch: Exception -> 0x029f, TryCatch #0 {Exception -> 0x029f, blocks: (B:46:0x00b3, B:50:0x00c1, B:128:0x0232, B:129:0x023b, B:53:0x00d0, B:55:0x00dc, B:57:0x00f1, B:59:0x00f5, B:61:0x00f9, B:63:0x00fd, B:65:0x0107, B:67:0x010b, B:77:0x0130, B:79:0x0138, B:82:0x0140, B:86:0x014a, B:88:0x0152, B:90:0x0156, B:95:0x0160, B:97:0x0177, B:127:0x022f, B:70:0x0114, B:72:0x0118, B:74:0x0123, B:75:0x012b, B:98:0x0183, B:100:0x0198, B:103:0x01a0, B:105:0x01c6, B:106:0x01c9, B:108:0x01d5, B:109:0x01da, B:111:0x01de, B:113:0x01e6, B:115:0x01ec, B:117:0x01f4, B:118:0x01fe, B:122:0x020e, B:123:0x0210, B:124:0x0215, B:126:0x0228, B:130:0x0240), top: B:154:0x00b3 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A05(android.media.MediaCrypto r30, X.C0SZ r31) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 680
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.A05(android.media.MediaCrypto, X.0SZ):void");
    }

    private void A06(String str, Throwable th) throws C01T {
        int i;
        int i2 = this.A05 + 1;
        this.A05 = i2;
        int i3 = this.A0Z + 1;
        this.A0Z = i3;
        if (th != null && super.A0F == 2) {
            this.A0Q = true;
        }
        if (i2 >= 5 || ((i = this.A10) > 0 && i3 >= i)) {
            throw A0P(this.A0E, new IllegalStateException(AbstractC10410d4.A0G("Codec input buffer unavailable: ", str), th), 4003, false);
        }
        AbstractC06100Pi.A04("MediaCodecRenderer", String.format(Locale.US, "Input buffer guard dropped sample (%s), consecutive=%d total=%d", AnonymousClass003.A1J(str, i2, i3)));
    }

    /* JADX WARN: Removed duplicated region for block: B:172:0x029f  */
    /* JADX WARN: Removed duplicated region for block: B:177:0x02ab A[Catch: all -> 0x066c, EDGE_INSN: B:419:0x02ab->B:177:0x02ab BREAK  A[LOOP:1: B:161:0x0263->B:169:0x0297], EDGE_INSN: B:420:0x02ab->B:177:0x02ab BREAK  A[LOOP:1: B:161:0x0263->B:169:0x0297], EDGE_INSN: B:421:0x02ab->B:177:0x02ab BREAK  A[LOOP:1: B:161:0x0263->B:169:0x0297], TryCatch #5 {all -> 0x066c, blocks: (B:2:0x0000, B:4:0x0007, B:6:0x000c, B:8:0x0010, B:10:0x0015, B:12:0x001d, B:14:0x0021, B:16:0x002b, B:18:0x0031, B:19:0x0035, B:30:0x006e, B:32:0x0072, B:38:0x0099, B:37:0x008b, B:36:0x0086, B:378:0x063f, B:39:0x00a0, B:84:0x013f, B:86:0x0145, B:93:0x015c, B:95:0x0160, B:96:0x0167, B:97:0x0170, B:99:0x0180, B:101:0x0184, B:102:0x0189, B:104:0x018f, B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:376:0x0619, B:110:0x01bc, B:112:0x01c0, B:114:0x01ca, B:116:0x01d1, B:117:0x01d5, B:119:0x01dc, B:121:0x01e2, B:124:0x01f1, B:126:0x01ff, B:128:0x0205, B:130:0x020b, B:132:0x0211, B:134:0x0217, B:137:0x021f, B:139:0x0223, B:141:0x0229, B:143:0x0231, B:153:0x024d, B:155:0x0251, B:173:0x02a1, B:276:0x0434, B:278:0x0438, B:279:0x043b, B:280:0x0445, B:282:0x0449, B:275:0x0432, B:146:0x023a, B:148:0x0240, B:150:0x0244, B:159:0x025f, B:161:0x0263, B:163:0x0267, B:165:0x0285, B:167:0x028b, B:169:0x0297, B:177:0x02ab, B:283:0x044b, B:285:0x044f, B:287:0x0455, B:289:0x0460, B:291:0x046b, B:293:0x0477, B:295:0x0482, B:183:0x02c4, B:185:0x02cf, B:187:0x02da, B:379:0x0640, B:381:0x0644, B:188:0x02df, B:190:0x02e3, B:192:0x02f2, B:195:0x02f8, B:198:0x0300, B:200:0x0317, B:215:0x033a, B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3, B:260:0x03df, B:262:0x03ea, B:265:0x03f7, B:264:0x03f5, B:268:0x040a, B:269:0x040e, B:272:0x0426, B:266:0x03fb, B:267:0x0405, B:178:0x02af, B:180:0x02b3, B:301:0x0492, B:303:0x0496, B:305:0x049a, B:306:0x04a2, B:307:0x04a8, B:310:0x04ae, B:315:0x04ba, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c, B:377:0x0628, B:88:0x0152, B:42:0x00a9, B:44:0x00ad, B:46:0x00b1, B:48:0x00b5, B:50:0x00bb, B:51:0x00be, B:53:0x00c2, B:55:0x00c6, B:57:0x00ca, B:59:0x00d4, B:61:0x00e0, B:67:0x00ed, B:69:0x00f1, B:72:0x00fa, B:74:0x0102, B:76:0x010c, B:77:0x0112, B:70:0x00f7, B:62:0x00e2, B:64:0x00e6, B:80:0x012a, B:82:0x0132, B:83:0x0139, B:382:0x0652, B:79:0x0122, B:383:0x0655, B:20:0x003b, B:22:0x003f, B:23:0x004a, B:25:0x004e, B:27:0x0058, B:29:0x0069, B:34:0x0076), top: B:405:0x0000, inners: #0, #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:177:0x02ab A[Catch: all -> 0x066c, TryCatch #5 {all -> 0x066c, blocks: (B:2:0x0000, B:4:0x0007, B:6:0x000c, B:8:0x0010, B:10:0x0015, B:12:0x001d, B:14:0x0021, B:16:0x002b, B:18:0x0031, B:19:0x0035, B:30:0x006e, B:32:0x0072, B:38:0x0099, B:37:0x008b, B:36:0x0086, B:378:0x063f, B:39:0x00a0, B:84:0x013f, B:86:0x0145, B:93:0x015c, B:95:0x0160, B:96:0x0167, B:97:0x0170, B:99:0x0180, B:101:0x0184, B:102:0x0189, B:104:0x018f, B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:376:0x0619, B:110:0x01bc, B:112:0x01c0, B:114:0x01ca, B:116:0x01d1, B:117:0x01d5, B:119:0x01dc, B:121:0x01e2, B:124:0x01f1, B:126:0x01ff, B:128:0x0205, B:130:0x020b, B:132:0x0211, B:134:0x0217, B:137:0x021f, B:139:0x0223, B:141:0x0229, B:143:0x0231, B:153:0x024d, B:155:0x0251, B:173:0x02a1, B:276:0x0434, B:278:0x0438, B:279:0x043b, B:280:0x0445, B:282:0x0449, B:275:0x0432, B:146:0x023a, B:148:0x0240, B:150:0x0244, B:159:0x025f, B:161:0x0263, B:163:0x0267, B:165:0x0285, B:167:0x028b, B:169:0x0297, B:177:0x02ab, B:283:0x044b, B:285:0x044f, B:287:0x0455, B:289:0x0460, B:291:0x046b, B:293:0x0477, B:295:0x0482, B:183:0x02c4, B:185:0x02cf, B:187:0x02da, B:379:0x0640, B:381:0x0644, B:188:0x02df, B:190:0x02e3, B:192:0x02f2, B:195:0x02f8, B:198:0x0300, B:200:0x0317, B:215:0x033a, B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3, B:260:0x03df, B:262:0x03ea, B:265:0x03f7, B:264:0x03f5, B:268:0x040a, B:269:0x040e, B:272:0x0426, B:266:0x03fb, B:267:0x0405, B:178:0x02af, B:180:0x02b3, B:301:0x0492, B:303:0x0496, B:305:0x049a, B:306:0x04a2, B:307:0x04a8, B:310:0x04ae, B:315:0x04ba, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c, B:377:0x0628, B:88:0x0152, B:42:0x00a9, B:44:0x00ad, B:46:0x00b1, B:48:0x00b5, B:50:0x00bb, B:51:0x00be, B:53:0x00c2, B:55:0x00c6, B:57:0x00ca, B:59:0x00d4, B:61:0x00e0, B:67:0x00ed, B:69:0x00f1, B:72:0x00fa, B:74:0x0102, B:76:0x010c, B:77:0x0112, B:70:0x00f7, B:62:0x00e2, B:64:0x00e6, B:80:0x012a, B:82:0x0132, B:83:0x0139, B:382:0x0652, B:79:0x0122, B:383:0x0655, B:20:0x003b, B:22:0x003f, B:23:0x004a, B:25:0x004e, B:27:0x0058, B:29:0x0069, B:34:0x0076), top: B:405:0x0000, inners: #0, #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:180:0x02b3 A[Catch: all -> 0x066c, TryCatch #5 {all -> 0x066c, blocks: (B:2:0x0000, B:4:0x0007, B:6:0x000c, B:8:0x0010, B:10:0x0015, B:12:0x001d, B:14:0x0021, B:16:0x002b, B:18:0x0031, B:19:0x0035, B:30:0x006e, B:32:0x0072, B:38:0x0099, B:37:0x008b, B:36:0x0086, B:378:0x063f, B:39:0x00a0, B:84:0x013f, B:86:0x0145, B:93:0x015c, B:95:0x0160, B:96:0x0167, B:97:0x0170, B:99:0x0180, B:101:0x0184, B:102:0x0189, B:104:0x018f, B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:376:0x0619, B:110:0x01bc, B:112:0x01c0, B:114:0x01ca, B:116:0x01d1, B:117:0x01d5, B:119:0x01dc, B:121:0x01e2, B:124:0x01f1, B:126:0x01ff, B:128:0x0205, B:130:0x020b, B:132:0x0211, B:134:0x0217, B:137:0x021f, B:139:0x0223, B:141:0x0229, B:143:0x0231, B:153:0x024d, B:155:0x0251, B:173:0x02a1, B:276:0x0434, B:278:0x0438, B:279:0x043b, B:280:0x0445, B:282:0x0449, B:275:0x0432, B:146:0x023a, B:148:0x0240, B:150:0x0244, B:159:0x025f, B:161:0x0263, B:163:0x0267, B:165:0x0285, B:167:0x028b, B:169:0x0297, B:177:0x02ab, B:283:0x044b, B:285:0x044f, B:287:0x0455, B:289:0x0460, B:291:0x046b, B:293:0x0477, B:295:0x0482, B:183:0x02c4, B:185:0x02cf, B:187:0x02da, B:379:0x0640, B:381:0x0644, B:188:0x02df, B:190:0x02e3, B:192:0x02f2, B:195:0x02f8, B:198:0x0300, B:200:0x0317, B:215:0x033a, B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3, B:260:0x03df, B:262:0x03ea, B:265:0x03f7, B:264:0x03f5, B:268:0x040a, B:269:0x040e, B:272:0x0426, B:266:0x03fb, B:267:0x0405, B:178:0x02af, B:180:0x02b3, B:301:0x0492, B:303:0x0496, B:305:0x049a, B:306:0x04a2, B:307:0x04a8, B:310:0x04ae, B:315:0x04ba, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c, B:377:0x0628, B:88:0x0152, B:42:0x00a9, B:44:0x00ad, B:46:0x00b1, B:48:0x00b5, B:50:0x00bb, B:51:0x00be, B:53:0x00c2, B:55:0x00c6, B:57:0x00ca, B:59:0x00d4, B:61:0x00e0, B:67:0x00ed, B:69:0x00f1, B:72:0x00fa, B:74:0x0102, B:76:0x010c, B:77:0x0112, B:70:0x00f7, B:62:0x00e2, B:64:0x00e6, B:80:0x012a, B:82:0x0132, B:83:0x0139, B:382:0x0652, B:79:0x0122, B:383:0x0655, B:20:0x003b, B:22:0x003f, B:23:0x004a, B:25:0x004e, B:27:0x0058, B:29:0x0069, B:34:0x0076), top: B:405:0x0000, inners: #0, #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:182:0x02c2  */
    /* JADX WARN: Removed duplicated region for block: B:197:0x02fe  */
    /* JADX WARN: Removed duplicated region for block: B:215:0x033a A[Catch: all -> 0x066c, TRY_ENTER, TryCatch #5 {all -> 0x066c, blocks: (B:2:0x0000, B:4:0x0007, B:6:0x000c, B:8:0x0010, B:10:0x0015, B:12:0x001d, B:14:0x0021, B:16:0x002b, B:18:0x0031, B:19:0x0035, B:30:0x006e, B:32:0x0072, B:38:0x0099, B:37:0x008b, B:36:0x0086, B:378:0x063f, B:39:0x00a0, B:84:0x013f, B:86:0x0145, B:93:0x015c, B:95:0x0160, B:96:0x0167, B:97:0x0170, B:99:0x0180, B:101:0x0184, B:102:0x0189, B:104:0x018f, B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:376:0x0619, B:110:0x01bc, B:112:0x01c0, B:114:0x01ca, B:116:0x01d1, B:117:0x01d5, B:119:0x01dc, B:121:0x01e2, B:124:0x01f1, B:126:0x01ff, B:128:0x0205, B:130:0x020b, B:132:0x0211, B:134:0x0217, B:137:0x021f, B:139:0x0223, B:141:0x0229, B:143:0x0231, B:153:0x024d, B:155:0x0251, B:173:0x02a1, B:276:0x0434, B:278:0x0438, B:279:0x043b, B:280:0x0445, B:282:0x0449, B:275:0x0432, B:146:0x023a, B:148:0x0240, B:150:0x0244, B:159:0x025f, B:161:0x0263, B:163:0x0267, B:165:0x0285, B:167:0x028b, B:169:0x0297, B:177:0x02ab, B:283:0x044b, B:285:0x044f, B:287:0x0455, B:289:0x0460, B:291:0x046b, B:293:0x0477, B:295:0x0482, B:183:0x02c4, B:185:0x02cf, B:187:0x02da, B:379:0x0640, B:381:0x0644, B:188:0x02df, B:190:0x02e3, B:192:0x02f2, B:195:0x02f8, B:198:0x0300, B:200:0x0317, B:215:0x033a, B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3, B:260:0x03df, B:262:0x03ea, B:265:0x03f7, B:264:0x03f5, B:268:0x040a, B:269:0x040e, B:272:0x0426, B:266:0x03fb, B:267:0x0405, B:178:0x02af, B:180:0x02b3, B:301:0x0492, B:303:0x0496, B:305:0x049a, B:306:0x04a2, B:307:0x04a8, B:310:0x04ae, B:315:0x04ba, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c, B:377:0x0628, B:88:0x0152, B:42:0x00a9, B:44:0x00ad, B:46:0x00b1, B:48:0x00b5, B:50:0x00bb, B:51:0x00be, B:53:0x00c2, B:55:0x00c6, B:57:0x00ca, B:59:0x00d4, B:61:0x00e0, B:67:0x00ed, B:69:0x00f1, B:72:0x00fa, B:74:0x0102, B:76:0x010c, B:77:0x0112, B:70:0x00f7, B:62:0x00e2, B:64:0x00e6, B:80:0x012a, B:82:0x0132, B:83:0x0139, B:382:0x0652, B:79:0x0122, B:383:0x0655, B:20:0x003b, B:22:0x003f, B:23:0x004a, B:25:0x004e, B:27:0x0058, B:29:0x0069, B:34:0x0076), top: B:405:0x0000, inners: #0, #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:221:0x0344  */
    /* JADX WARN: Removed duplicated region for block: B:251:0x03b7 A[Catch: 0Tx -> 0x032a, all -> 0x066c, TryCatch #2 {0Tx -> 0x032a, blocks: (B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3), top: B:400:0x0345 }] */
    /* JADX WARN: Removed duplicated region for block: B:271:0x0424 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:278:0x0438 A[Catch: all -> 0x066c, TryCatch #5 {all -> 0x066c, blocks: (B:2:0x0000, B:4:0x0007, B:6:0x000c, B:8:0x0010, B:10:0x0015, B:12:0x001d, B:14:0x0021, B:16:0x002b, B:18:0x0031, B:19:0x0035, B:30:0x006e, B:32:0x0072, B:38:0x0099, B:37:0x008b, B:36:0x0086, B:378:0x063f, B:39:0x00a0, B:84:0x013f, B:86:0x0145, B:93:0x015c, B:95:0x0160, B:96:0x0167, B:97:0x0170, B:99:0x0180, B:101:0x0184, B:102:0x0189, B:104:0x018f, B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:376:0x0619, B:110:0x01bc, B:112:0x01c0, B:114:0x01ca, B:116:0x01d1, B:117:0x01d5, B:119:0x01dc, B:121:0x01e2, B:124:0x01f1, B:126:0x01ff, B:128:0x0205, B:130:0x020b, B:132:0x0211, B:134:0x0217, B:137:0x021f, B:139:0x0223, B:141:0x0229, B:143:0x0231, B:153:0x024d, B:155:0x0251, B:173:0x02a1, B:276:0x0434, B:278:0x0438, B:279:0x043b, B:280:0x0445, B:282:0x0449, B:275:0x0432, B:146:0x023a, B:148:0x0240, B:150:0x0244, B:159:0x025f, B:161:0x0263, B:163:0x0267, B:165:0x0285, B:167:0x028b, B:169:0x0297, B:177:0x02ab, B:283:0x044b, B:285:0x044f, B:287:0x0455, B:289:0x0460, B:291:0x046b, B:293:0x0477, B:295:0x0482, B:183:0x02c4, B:185:0x02cf, B:187:0x02da, B:379:0x0640, B:381:0x0644, B:188:0x02df, B:190:0x02e3, B:192:0x02f2, B:195:0x02f8, B:198:0x0300, B:200:0x0317, B:215:0x033a, B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3, B:260:0x03df, B:262:0x03ea, B:265:0x03f7, B:264:0x03f5, B:268:0x040a, B:269:0x040e, B:272:0x0426, B:266:0x03fb, B:267:0x0405, B:178:0x02af, B:180:0x02b3, B:301:0x0492, B:303:0x0496, B:305:0x049a, B:306:0x04a2, B:307:0x04a8, B:310:0x04ae, B:315:0x04ba, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c, B:377:0x0628, B:88:0x0152, B:42:0x00a9, B:44:0x00ad, B:46:0x00b1, B:48:0x00b5, B:50:0x00bb, B:51:0x00be, B:53:0x00c2, B:55:0x00c6, B:57:0x00ca, B:59:0x00d4, B:61:0x00e0, B:67:0x00ed, B:69:0x00f1, B:72:0x00fa, B:74:0x0102, B:76:0x010c, B:77:0x0112, B:70:0x00f7, B:62:0x00e2, B:64:0x00e6, B:80:0x012a, B:82:0x0132, B:83:0x0139, B:382:0x0652, B:79:0x0122, B:383:0x0655, B:20:0x003b, B:22:0x003f, B:23:0x004a, B:25:0x004e, B:27:0x0058, B:29:0x0069, B:34:0x0076), top: B:405:0x0000, inners: #0, #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:280:0x0445 A[Catch: all -> 0x066c, TryCatch #5 {all -> 0x066c, blocks: (B:2:0x0000, B:4:0x0007, B:6:0x000c, B:8:0x0010, B:10:0x0015, B:12:0x001d, B:14:0x0021, B:16:0x002b, B:18:0x0031, B:19:0x0035, B:30:0x006e, B:32:0x0072, B:38:0x0099, B:37:0x008b, B:36:0x0086, B:378:0x063f, B:39:0x00a0, B:84:0x013f, B:86:0x0145, B:93:0x015c, B:95:0x0160, B:96:0x0167, B:97:0x0170, B:99:0x0180, B:101:0x0184, B:102:0x0189, B:104:0x018f, B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:376:0x0619, B:110:0x01bc, B:112:0x01c0, B:114:0x01ca, B:116:0x01d1, B:117:0x01d5, B:119:0x01dc, B:121:0x01e2, B:124:0x01f1, B:126:0x01ff, B:128:0x0205, B:130:0x020b, B:132:0x0211, B:134:0x0217, B:137:0x021f, B:139:0x0223, B:141:0x0229, B:143:0x0231, B:153:0x024d, B:155:0x0251, B:173:0x02a1, B:276:0x0434, B:278:0x0438, B:279:0x043b, B:280:0x0445, B:282:0x0449, B:275:0x0432, B:146:0x023a, B:148:0x0240, B:150:0x0244, B:159:0x025f, B:161:0x0263, B:163:0x0267, B:165:0x0285, B:167:0x028b, B:169:0x0297, B:177:0x02ab, B:283:0x044b, B:285:0x044f, B:287:0x0455, B:289:0x0460, B:291:0x046b, B:293:0x0477, B:295:0x0482, B:183:0x02c4, B:185:0x02cf, B:187:0x02da, B:379:0x0640, B:381:0x0644, B:188:0x02df, B:190:0x02e3, B:192:0x02f2, B:195:0x02f8, B:198:0x0300, B:200:0x0317, B:215:0x033a, B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3, B:260:0x03df, B:262:0x03ea, B:265:0x03f7, B:264:0x03f5, B:268:0x040a, B:269:0x040e, B:272:0x0426, B:266:0x03fb, B:267:0x0405, B:178:0x02af, B:180:0x02b3, B:301:0x0492, B:303:0x0496, B:305:0x049a, B:306:0x04a2, B:307:0x04a8, B:310:0x04ae, B:315:0x04ba, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c, B:377:0x0628, B:88:0x0152, B:42:0x00a9, B:44:0x00ad, B:46:0x00b1, B:48:0x00b5, B:50:0x00bb, B:51:0x00be, B:53:0x00c2, B:55:0x00c6, B:57:0x00ca, B:59:0x00d4, B:61:0x00e0, B:67:0x00ed, B:69:0x00f1, B:72:0x00fa, B:74:0x0102, B:76:0x010c, B:77:0x0112, B:70:0x00f7, B:62:0x00e2, B:64:0x00e6, B:80:0x012a, B:82:0x0132, B:83:0x0139, B:382:0x0652, B:79:0x0122, B:383:0x0655, B:20:0x003b, B:22:0x003f, B:23:0x004a, B:25:0x004e, B:27:0x0058, B:29:0x0069, B:34:0x0076), top: B:405:0x0000, inners: #0, #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:303:0x0496 A[Catch: all -> 0x066c, TryCatch #5 {all -> 0x066c, blocks: (B:2:0x0000, B:4:0x0007, B:6:0x000c, B:8:0x0010, B:10:0x0015, B:12:0x001d, B:14:0x0021, B:16:0x002b, B:18:0x0031, B:19:0x0035, B:30:0x006e, B:32:0x0072, B:38:0x0099, B:37:0x008b, B:36:0x0086, B:378:0x063f, B:39:0x00a0, B:84:0x013f, B:86:0x0145, B:93:0x015c, B:95:0x0160, B:96:0x0167, B:97:0x0170, B:99:0x0180, B:101:0x0184, B:102:0x0189, B:104:0x018f, B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:376:0x0619, B:110:0x01bc, B:112:0x01c0, B:114:0x01ca, B:116:0x01d1, B:117:0x01d5, B:119:0x01dc, B:121:0x01e2, B:124:0x01f1, B:126:0x01ff, B:128:0x0205, B:130:0x020b, B:132:0x0211, B:134:0x0217, B:137:0x021f, B:139:0x0223, B:141:0x0229, B:143:0x0231, B:153:0x024d, B:155:0x0251, B:173:0x02a1, B:276:0x0434, B:278:0x0438, B:279:0x043b, B:280:0x0445, B:282:0x0449, B:275:0x0432, B:146:0x023a, B:148:0x0240, B:150:0x0244, B:159:0x025f, B:161:0x0263, B:163:0x0267, B:165:0x0285, B:167:0x028b, B:169:0x0297, B:177:0x02ab, B:283:0x044b, B:285:0x044f, B:287:0x0455, B:289:0x0460, B:291:0x046b, B:293:0x0477, B:295:0x0482, B:183:0x02c4, B:185:0x02cf, B:187:0x02da, B:379:0x0640, B:381:0x0644, B:188:0x02df, B:190:0x02e3, B:192:0x02f2, B:195:0x02f8, B:198:0x0300, B:200:0x0317, B:215:0x033a, B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3, B:260:0x03df, B:262:0x03ea, B:265:0x03f7, B:264:0x03f5, B:268:0x040a, B:269:0x040e, B:272:0x0426, B:266:0x03fb, B:267:0x0405, B:178:0x02af, B:180:0x02b3, B:301:0x0492, B:303:0x0496, B:305:0x049a, B:306:0x04a2, B:307:0x04a8, B:310:0x04ae, B:315:0x04ba, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c, B:377:0x0628, B:88:0x0152, B:42:0x00a9, B:44:0x00ad, B:46:0x00b1, B:48:0x00b5, B:50:0x00bb, B:51:0x00be, B:53:0x00c2, B:55:0x00c6, B:57:0x00ca, B:59:0x00d4, B:61:0x00e0, B:67:0x00ed, B:69:0x00f1, B:72:0x00fa, B:74:0x0102, B:76:0x010c, B:77:0x0112, B:70:0x00f7, B:62:0x00e2, B:64:0x00e6, B:80:0x012a, B:82:0x0132, B:83:0x0139, B:382:0x0652, B:79:0x0122, B:383:0x0655, B:20:0x003b, B:22:0x003f, B:23:0x004a, B:25:0x004e, B:27:0x0058, B:29:0x0069, B:34:0x0076), top: B:405:0x0000, inners: #0, #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:309:0x04ac A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:314:0x04b9  */
    /* JADX WARN: Removed duplicated region for block: B:317:0x04be A[Catch: CryptoException -> 0x0618, all -> 0x066c, TRY_ENTER, TryCatch #3 {CryptoException -> 0x0618, blocks: (B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c), top: B:402:0x017e, outer: #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0072 A[Catch: all -> 0x066c, TryCatch #5 {all -> 0x066c, blocks: (B:2:0x0000, B:4:0x0007, B:6:0x000c, B:8:0x0010, B:10:0x0015, B:12:0x001d, B:14:0x0021, B:16:0x002b, B:18:0x0031, B:19:0x0035, B:30:0x006e, B:32:0x0072, B:38:0x0099, B:37:0x008b, B:36:0x0086, B:378:0x063f, B:39:0x00a0, B:84:0x013f, B:86:0x0145, B:93:0x015c, B:95:0x0160, B:96:0x0167, B:97:0x0170, B:99:0x0180, B:101:0x0184, B:102:0x0189, B:104:0x018f, B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:376:0x0619, B:110:0x01bc, B:112:0x01c0, B:114:0x01ca, B:116:0x01d1, B:117:0x01d5, B:119:0x01dc, B:121:0x01e2, B:124:0x01f1, B:126:0x01ff, B:128:0x0205, B:130:0x020b, B:132:0x0211, B:134:0x0217, B:137:0x021f, B:139:0x0223, B:141:0x0229, B:143:0x0231, B:153:0x024d, B:155:0x0251, B:173:0x02a1, B:276:0x0434, B:278:0x0438, B:279:0x043b, B:280:0x0445, B:282:0x0449, B:275:0x0432, B:146:0x023a, B:148:0x0240, B:150:0x0244, B:159:0x025f, B:161:0x0263, B:163:0x0267, B:165:0x0285, B:167:0x028b, B:169:0x0297, B:177:0x02ab, B:283:0x044b, B:285:0x044f, B:287:0x0455, B:289:0x0460, B:291:0x046b, B:293:0x0477, B:295:0x0482, B:183:0x02c4, B:185:0x02cf, B:187:0x02da, B:379:0x0640, B:381:0x0644, B:188:0x02df, B:190:0x02e3, B:192:0x02f2, B:195:0x02f8, B:198:0x0300, B:200:0x0317, B:215:0x033a, B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3, B:260:0x03df, B:262:0x03ea, B:265:0x03f7, B:264:0x03f5, B:268:0x040a, B:269:0x040e, B:272:0x0426, B:266:0x03fb, B:267:0x0405, B:178:0x02af, B:180:0x02b3, B:301:0x0492, B:303:0x0496, B:305:0x049a, B:306:0x04a2, B:307:0x04a8, B:310:0x04ae, B:315:0x04ba, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c, B:377:0x0628, B:88:0x0152, B:42:0x00a9, B:44:0x00ad, B:46:0x00b1, B:48:0x00b5, B:50:0x00bb, B:51:0x00be, B:53:0x00c2, B:55:0x00c6, B:57:0x00ca, B:59:0x00d4, B:61:0x00e0, B:67:0x00ed, B:69:0x00f1, B:72:0x00fa, B:74:0x0102, B:76:0x010c, B:77:0x0112, B:70:0x00f7, B:62:0x00e2, B:64:0x00e6, B:80:0x012a, B:82:0x0132, B:83:0x0139, B:382:0x0652, B:79:0x0122, B:383:0x0655, B:20:0x003b, B:22:0x003f, B:23:0x004a, B:25:0x004e, B:27:0x0058, B:29:0x0069, B:34:0x0076), top: B:405:0x0000, inners: #0, #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00a0 A[Catch: all -> 0x066c, TryCatch #5 {all -> 0x066c, blocks: (B:2:0x0000, B:4:0x0007, B:6:0x000c, B:8:0x0010, B:10:0x0015, B:12:0x001d, B:14:0x0021, B:16:0x002b, B:18:0x0031, B:19:0x0035, B:30:0x006e, B:32:0x0072, B:38:0x0099, B:37:0x008b, B:36:0x0086, B:378:0x063f, B:39:0x00a0, B:84:0x013f, B:86:0x0145, B:93:0x015c, B:95:0x0160, B:96:0x0167, B:97:0x0170, B:99:0x0180, B:101:0x0184, B:102:0x0189, B:104:0x018f, B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:376:0x0619, B:110:0x01bc, B:112:0x01c0, B:114:0x01ca, B:116:0x01d1, B:117:0x01d5, B:119:0x01dc, B:121:0x01e2, B:124:0x01f1, B:126:0x01ff, B:128:0x0205, B:130:0x020b, B:132:0x0211, B:134:0x0217, B:137:0x021f, B:139:0x0223, B:141:0x0229, B:143:0x0231, B:153:0x024d, B:155:0x0251, B:173:0x02a1, B:276:0x0434, B:278:0x0438, B:279:0x043b, B:280:0x0445, B:282:0x0449, B:275:0x0432, B:146:0x023a, B:148:0x0240, B:150:0x0244, B:159:0x025f, B:161:0x0263, B:163:0x0267, B:165:0x0285, B:167:0x028b, B:169:0x0297, B:177:0x02ab, B:283:0x044b, B:285:0x044f, B:287:0x0455, B:289:0x0460, B:291:0x046b, B:293:0x0477, B:295:0x0482, B:183:0x02c4, B:185:0x02cf, B:187:0x02da, B:379:0x0640, B:381:0x0644, B:188:0x02df, B:190:0x02e3, B:192:0x02f2, B:195:0x02f8, B:198:0x0300, B:200:0x0317, B:215:0x033a, B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3, B:260:0x03df, B:262:0x03ea, B:265:0x03f7, B:264:0x03f5, B:268:0x040a, B:269:0x040e, B:272:0x0426, B:266:0x03fb, B:267:0x0405, B:178:0x02af, B:180:0x02b3, B:301:0x0492, B:303:0x0496, B:305:0x049a, B:306:0x04a2, B:307:0x04a8, B:310:0x04ae, B:315:0x04ba, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c, B:377:0x0628, B:88:0x0152, B:42:0x00a9, B:44:0x00ad, B:46:0x00b1, B:48:0x00b5, B:50:0x00bb, B:51:0x00be, B:53:0x00c2, B:55:0x00c6, B:57:0x00ca, B:59:0x00d4, B:61:0x00e0, B:67:0x00ed, B:69:0x00f1, B:72:0x00fa, B:74:0x0102, B:76:0x010c, B:77:0x0112, B:70:0x00f7, B:62:0x00e2, B:64:0x00e6, B:80:0x012a, B:82:0x0132, B:83:0x0139, B:382:0x0652, B:79:0x0122, B:383:0x0655, B:20:0x003b, B:22:0x003f, B:23:0x004a, B:25:0x004e, B:27:0x0058, B:29:0x0069, B:34:0x0076), top: B:405:0x0000, inners: #0, #1, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0122 A[Catch: all -> 0x066c, TryCatch #5 {all -> 0x066c, blocks: (B:2:0x0000, B:4:0x0007, B:6:0x000c, B:8:0x0010, B:10:0x0015, B:12:0x001d, B:14:0x0021, B:16:0x002b, B:18:0x0031, B:19:0x0035, B:30:0x006e, B:32:0x0072, B:38:0x0099, B:37:0x008b, B:36:0x0086, B:378:0x063f, B:39:0x00a0, B:84:0x013f, B:86:0x0145, B:93:0x015c, B:95:0x0160, B:96:0x0167, B:97:0x0170, B:99:0x0180, B:101:0x0184, B:102:0x0189, B:104:0x018f, B:105:0x0194, B:109:0x01b7, B:108:0x01a8, B:364:0x05bf, B:355:0x0588, B:376:0x0619, B:110:0x01bc, B:112:0x01c0, B:114:0x01ca, B:116:0x01d1, B:117:0x01d5, B:119:0x01dc, B:121:0x01e2, B:124:0x01f1, B:126:0x01ff, B:128:0x0205, B:130:0x020b, B:132:0x0211, B:134:0x0217, B:137:0x021f, B:139:0x0223, B:141:0x0229, B:143:0x0231, B:153:0x024d, B:155:0x0251, B:173:0x02a1, B:276:0x0434, B:278:0x0438, B:279:0x043b, B:280:0x0445, B:282:0x0449, B:275:0x0432, B:146:0x023a, B:148:0x0240, B:150:0x0244, B:159:0x025f, B:161:0x0263, B:163:0x0267, B:165:0x0285, B:167:0x028b, B:169:0x0297, B:177:0x02ab, B:283:0x044b, B:285:0x044f, B:287:0x0455, B:289:0x0460, B:291:0x046b, B:293:0x0477, B:295:0x0482, B:183:0x02c4, B:185:0x02cf, B:187:0x02da, B:379:0x0640, B:381:0x0644, B:188:0x02df, B:190:0x02e3, B:192:0x02f2, B:195:0x02f8, B:198:0x0300, B:200:0x0317, B:215:0x033a, B:222:0x0345, B:224:0x0366, B:226:0x036c, B:233:0x0382, B:234:0x0386, B:236:0x038f, B:238:0x0395, B:240:0x039b, B:254:0x03c1, B:259:0x03de, B:241:0x039e, B:244:0x03a4, B:245:0x03a7, B:249:0x03b2, B:251:0x03b7, B:258:0x03d9, B:255:0x03c7, B:256:0x03cd, B:257:0x03d3, B:260:0x03df, B:262:0x03ea, B:265:0x03f7, B:264:0x03f5, B:268:0x040a, B:269:0x040e, B:272:0x0426, B:266:0x03fb, B:267:0x0405, B:178:0x02af, B:180:0x02b3, B:301:0x0492, B:303:0x0496, B:305:0x049a, B:306:0x04a2, B:307:0x04a8, B:310:0x04ae, B:315:0x04ba, B:317:0x04be, B:319:0x04cd, B:321:0x04d1, B:323:0x04d5, B:325:0x04d9, B:326:0x04e2, B:328:0x04f1, B:368:0x05fb, B:369:0x05fe, B:371:0x060c, B:334:0x0525, B:367:0x05e7, B:336:0x0539, B:372:0x060f, B:373:0x0612, B:374:0x0614, B:346:0x055e, B:348:0x056d, B:350:0x0571, B:352:0x0575, B:354:0x057f, B:365:0x05c3, B:356:0x0589, B:358:0x058d, B:359:0x0590, B:366:0x05e1, B:343:0x054c, B:377:0x0628, B:88:0x0152, B:42:0x00a9, B:44:0x00ad, B:46:0x00b1, B:48:0x00b5, B:50:0x00bb, B:51:0x00be, B:53:0x00c2, B:55:0x00c6, B:57:0x00ca, B:59:0x00d4, B:61:0x00e0, B:67:0x00ed, B:69:0x00f1, B:72:0x00fa, B:74:0x0102, B:76:0x010c, B:77:0x0112, B:70:0x00f7, B:62:0x00e2, B:64:0x00e6, B:80:0x012a, B:82:0x0132, B:83:0x0139, B:382:0x0652, B:79:0x0122, B:383:0x0655, B:20:0x003b, B:22:0x003f, B:23:0x004a, B:25:0x004e, B:27:0x0058, B:29:0x0069, B:34:0x0076), top: B:405:0x0000, inners: #0, #1, #3 }] */
    /* JADX WARN: Type inference failed for: r11v3, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList, java.util.List] */
    /* JADX WARN: Unreachable blocks removed: 1, instructions: 1 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A07() throws X.C01T, X.C07240Tx {
        /*
            Method dump skipped, instructions count: 1663
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.A07():boolean");
    }

    private boolean A08(int i) throws C01T {
        C06430Qq c06430Qq = super.A0G;
        c06430Qq.A01 = null;
        c06430Qq.A00 = null;
        C06600Rj c06600Rj = this.A12;
        c06600Rj.A02();
        int iA0O = A0O(c06600Rj, c06430Qq, i | 4);
        if (iA0O == -5) {
            A0e(c06430Qq.A00);
            return true;
        }
        if (iA0O != -4 || !AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & 4, 4)) {
            return false;
        }
        this.A0S = true;
        A02();
        return false;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x015b, code lost:
    
        if (r1 == false) goto L65;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:60:0x0148  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0180  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A09(long r28, long r30) throws X.C01T {
        /*
            Method dump skipped, instructions count: 564
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.A09(long, long):boolean");
    }

    private final float A0W(C0SU c0su, C0SU[] c0suArr, float f) {
        C0SZ c0sz;
        float f2;
        if (!(this instanceof C0SR)) {
            int iMax = -1;
            for (C0SU c0su2 : c0suArr) {
                int i = c0su2.A0L;
                if (i != -1) {
                    iMax = Math.max(iMax, i);
                }
            }
            if (iMax == -1) {
                return -1.0f;
            }
            return iMax * f;
        }
        C0SR c0sr = (C0SR) this;
        float fMax = -1.0f;
        for (C0SU c0su3 : c0suArr) {
            float f3 = c0su3.A01;
            if (f3 != -1.0f) {
                fMax = Math.max(fMax, f3);
            }
        }
        float f4 = fMax == -1.0f ? -1.0f : fMax * f;
        if (c0sr.A0S == null || (c0sz = ((C0SF) c0sr).A0M) == null) {
            return f4;
        }
        int i2 = c0su.A0Q;
        int i3 = c0su.A0D;
        if (c0sz.A0A) {
            f2 = c0sz.A00;
            if (f2 == -3.4028235E38f || c0sz.A02 != i2 || c0sz.A01 != i3) {
                float f5 = 1024.0f;
                if (!c0sz.A07(i2, i3, 1024.0d)) {
                    f2 = 0.0f;
                    while (true) {
                        float f6 = f5 - f2;
                        if (Math.abs(f6) <= 5.0f) {
                            break;
                        }
                        float f7 = (f6 / 2.0f) + f2;
                        if (c0sz.A07(i2, i3, f7)) {
                            f2 = f7;
                        } else {
                            f5 = f7;
                        }
                    }
                } else {
                    f2 = 1024.0f;
                }
                c0sz.A00 = f2;
                c0sz.A02 = i2;
                c0sz.A01 = i3;
            }
        } else {
            f2 = -3.4028235E38f;
        }
        return f4 != -1.0f ? Math.max(f4, f2) : f2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0046, code lost:
    
        if (r2 == null) goto L25;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/09R;LX/0SU;Z)Ljava/util/List<LX/0SZ;>; */
    /* JADX WARN: Removed duplicated region for block: B:10:0x001b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.util.List A0X(X.C0SU r11, X.C09R r12, boolean r13) {
        /*
            r10 = this;
            boolean r0 = r10 instanceof X.C0SR
            r4 = r11
            r5 = r12
            r6 = r13
            if (r0 == 0) goto L22
            r1 = r10
            X.0SR r1 = (X.C0SR) r1
            boolean r0 = X.C0SV.A0B(r11)
            if (r0 == 0) goto L44
            boolean r7 = r1.A0i
            boolean r0 = r1.A0W
            if (r0 == 0) goto L1b
            boolean r0 = r1.A0T
            r8 = 1
            if (r0 == 0) goto L1c
        L1b:
            r8 = 0
        L1c:
            r9 = 0
            com.google.common.collect.ImmutableList r0 = X.C0SV.A02(r4, r5, r6, r7, r8, r9)
            return r0
        L22:
            r3 = r10
            X.0ST r3 = (X.C0ST) r3
            java.lang.String r2 = r11.A0b
            if (r2 == 0) goto L48
            java.lang.String r1 = "audio/raw"
            boolean r0 = r1.equals(r2)
            if (r0 != 0) goto L4b
            X.0Ts r0 = r3.A0H
            boolean r0 = r0.ANG(r11)
            if (r0 == 0) goto L4b
            X.0SZ r0 = X.C0SV.A05(r1)
            if (r0 == 0) goto L4b
            java.util.List r0 = java.util.Collections.singletonList(r0)
            return r0
        L44:
            java.lang.String r2 = r11.A0b
            if (r2 != 0) goto L4b
        L48:
            java.util.List r0 = java.util.Collections.EMPTY_LIST
            return r0
        L4b:
            r0 = 0
            java.util.List r0 = r12.A6d(r2, r13, r0)
            java.util.List r0 = java.util.Collections.unmodifiableList(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.A0X(X.0SU, X.09R, boolean):java.util.List");
    }

    private final void A0Y() throws C01T {
        if (this instanceof C0ST) {
            C0ST c0st = (C0ST) this;
            try {
                c0st.A0H.AId();
                long j = ((C0SF) c0st).A0A;
                if (j != -9223372036854775807L) {
                    c0st.A04 = j;
                }
            } catch (C0TG e) {
                throw c0st.A0P(e.format, e, 5002, e.isRecoverable);
            }
        }
    }

    @Override // X.C0S9
    public void A0R() {
        if (!this.A16) {
            if (this.A19) {
                A0a();
                return;
            }
            return;
        }
        try {
            A0a();
            try {
                C0RT c0rt = this.A0G;
                if (c0rt != null) {
                    c0rt.AJy(null);
                }
                try {
                    C0RT c0rt2 = this.A0d;
                    if (c0rt2 != null && c0rt2 != this.A0G) {
                        c0rt2.AJy(null);
                    }
                } finally {
                }
            } catch (Throwable th) {
                try {
                    C0RT c0rt3 = this.A0d;
                    if (c0rt3 != null && c0rt3 != this.A0G) {
                        c0rt3.AJy(null);
                    }
                    throw th;
                } finally {
                }
            }
        } catch (Throwable th2) {
            try {
                C0RT c0rt4 = this.A0G;
                if (c0rt4 != null) {
                    c0rt4.AJy(null);
                }
                try {
                    C0RT c0rt5 = this.A0d;
                    if (c0rt5 != null && c0rt5 != this.A0G) {
                        c0rt5.AJy(null);
                    }
                    throw th2;
                } finally {
                }
            } catch (Throwable th3) {
                try {
                    C0RT c0rt6 = this.A0d;
                    if (c0rt6 != null && c0rt6 != this.A0G) {
                        c0rt6.AJy(null);
                    }
                    throw th3;
                } finally {
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0035  */
    @Override // X.C0S9
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0S() {
        /*
            Method dump skipped, instructions count: 198
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.A0S():void");
    }

    @Override // X.C0S9
    public void A0T(long j, boolean z) {
        C06990Sy c06990Sy = this.A0o;
        c06990Sy.A01 = c06990Sy.A00;
        c06990Sy.A00 = false;
        c06990Sy.A02 = false;
        c06990Sy.A03.clear();
        this.A0S = false;
        this.A0U = false;
        if (this.A0L != null) {
            A0Z();
        }
        synchronized (this.A0O.A00) {
        }
        this.A0O.A00.A00();
        this.A15.clear();
    }

    @Override // X.C0S9
    public void A0U(C0PM c0pm, C0SU[] c0suArr, long j, long j2) {
    }

    @Override // X.C0S9
    public void A0V(boolean z, boolean z2) {
        this.A0F = new C012605r();
        this.A0B = 0L;
        this.A0o.A00 = true;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x003f  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x004d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0Z() {
        /*
            r8 = this;
            r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r8.A0a = r1
            r8.A04()
            r0 = -1
            r8.A07 = r0
            r0 = 0
            r8.A0J = r0
            r5 = 1
            r8.A0X = r5
            r6 = 0
            r8.A0Y = r6
            r8.A0g = r6
            X.0Sy r0 = r8.A0o
            java.util.List<java.lang.Long> r0 = r0.A03
            r0.clear()
            r8.A0h = r6
            r8.A0A = r1
            boolean r0 = r8.A0Q
            if (r0 != 0) goto L4d
            r1 = r8
            boolean r7 = r8 instanceof X.C0SR
            if (r7 == 0) goto L3f
            X.0SR r1 = (X.C0SR) r1
            boolean r0 = r1.A0Y
            if (r0 == 0) goto L3f
            long r3 = android.os.SystemClock.elapsedRealtime()
            long r0 = r1.A0L
            long r3 = r3 - r0
            r1 = 500(0x1f4, double:2.47E-321)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 < 0) goto L4d
        L3f:
            if (r7 == 0) goto L5e
            X.0SZ r0 = r8.A0M
            if (r0 == 0) goto L5e
            java.lang.String r0 = r0.A06
            boolean r0 = X.AbstractC06890So.A00(r0, r5)
            if (r0 == 0) goto L5e
        L4d:
            r8.A0a()
            r8.A0b()
        L53:
            boolean r0 = r8.A0f
            if (r0 == 0) goto L5d
            X.0SU r0 = r8.A0E
            if (r0 == 0) goto L5d
            r8.A03 = r5
        L5d:
            return
        L5e:
            int r0 = r8.A04
            if (r0 != 0) goto L4d
            X.0SO r0 = r8.A0L
            r0.flush()
            r8.A0P = r6
            goto L53
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.A0Z():void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void A0a() {
        Handler handler;
        Runnable c0tu;
        this.A0Q = false;
        this.A0a = -9223372036854775807L;
        this.A0b = -9223372036854775807L;
        this.A08 = -9223372036854775807L;
        A04();
        if (this.A0s) {
            this.A0k.A01 = null;
        }
        this.A07 = -1;
        this.A0J = null;
        this.A0C = null;
        this.A0Y = false;
        this.A0g = false;
        this.A0o.A03.clear();
        this.A0M = null;
        this.A0f = false;
        this.A0P = false;
        this.A03 = 0;
        this.A04 = 0;
        this.A0D = null;
        C0SO c0so = this.A0L;
        if (c0so != null) {
            this.A0F.A03++;
            String str = this.A0I;
            C06810Sg c06810Sg = this.A0n;
            if (c06810Sg.A0S) {
                this.A0L = null;
            }
            try {
                boolean z = this instanceof C0SR;
                C06910Sq.A00.AK3(this.A0m.A00, c06810Sg, C1VU.A01, str, c0so, z);
                this.A0L = null;
                C0RT c0rt = this.A0G;
                if (c0rt != null && this.A0d != c0rt) {
                    try {
                        c0rt.AJy(null);
                    } finally {
                    }
                }
                if (this.A17) {
                    if (z) {
                        C06900Sp c06900Sp = ((C0SR) this).A10;
                        handler = c06900Sp.A00;
                        c0tu = new RunnableC07050Te(c06900Sp, str);
                    } else {
                        C0T5 c0t5 = ((C0ST) this).A0F;
                        handler = c0t5.A00;
                        c0tu = new C0TU(c0t5, str);
                    }
                    handler.post(c0tu);
                }
            } catch (Throwable th) {
                this.A0L = null;
                C0RT c0rt2 = this.A0G;
                if (c0rt2 != null && this.A0d != c0rt2) {
                    try {
                        c0rt2.AJy(null);
                    } finally {
                    }
                }
                throw th;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x00b5 A[PHI: r12
  0x00b5: PHI (r12v1 java.util.List<X.0SZ>) = 
  (r12v0 java.util.List<X.0SZ>)
  (r12v2 java.util.List<X.0SZ>)
  (r12v2 java.util.List<X.0SZ>)
  (r12v2 java.util.List<X.0SZ>)
  (r12v2 java.util.List<X.0SZ>)
  (r12v2 java.util.List<X.0SZ>)
 binds: [B:21:0x0053, B:29:0x0091, B:31:0x0095, B:33:0x009d, B:35:0x00ad, B:37:0x00b3] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00d0 A[Catch: 04i -> 0x00e8, 0SI -> 0x025b, TryCatch #0 {04i -> 0x00e8, blocks: (B:20:0x0045, B:22:0x0055, B:25:0x005d, B:27:0x0069, B:28:0x008d, B:30:0x0093, B:32:0x0097, B:34:0x009f, B:36:0x00af, B:39:0x00b6, B:41:0x00bc, B:43:0x00c4, B:44:0x00cb, B:45:0x00cc, B:47:0x00d0, B:48:0x00d5, B:49:0x00da), top: B:142:0x0045, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00da A[Catch: 04i -> 0x00e8, 0SI -> 0x025b, TRY_LEAVE, TryCatch #0 {04i -> 0x00e8, blocks: (B:20:0x0045, B:22:0x0055, B:25:0x005d, B:27:0x0069, B:28:0x008d, B:30:0x0093, B:32:0x0097, B:34:0x009f, B:36:0x00af, B:39:0x00b6, B:41:0x00bc, B:43:0x00c4, B:44:0x00cb, B:45:0x00cc, B:47:0x00d0, B:48:0x00d5, B:49:0x00da), top: B:142:0x0045, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:71:0x0149  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0b() {
        /*
            Method dump skipped, instructions count: 675
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.A0b():void");
    }

    public final void A0c() {
        C0SU c0su = this.A0D;
        if (this.A0L == null || this.A04 != 0 || super.A01 == 0) {
            return;
        }
        float f = this.A02;
        c0su.getClass();
        C0SU[] c0suArr = super.A0C;
        c0suArr.getClass();
        float fA0W = A0W(c0su, c0suArr, f);
        float f2 = this.A00;
        if (f2 != fA0W) {
            if (fA0W == -1.0f) {
                this.A0K = null;
                if (this.A0P) {
                    this.A04 = 1;
                    return;
                } else {
                    A0a();
                    A0b();
                    return;
                }
            }
            if (f2 != -1.0f || fA0W > this.A0i) {
                Bundle bundleA0J = AnonymousClass000.A0J();
                bundleA0J.putFloat("operating-rate", fA0W);
                C0SO c0so = this.A0L;
                c0so.getClass();
                c0so.AM3(bundleA0J);
                this.A00 = fA0W;
            }
        }
    }

    public void A0d(long j) {
    }

    /* JADX WARN: Code restructure failed: missing block: B:68:0x00d5, code lost:
    
        if (r5.A0C == 0) goto L76;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0e(X.C0SU r13) throws X.C01T {
        /*
            Method dump skipped, instructions count: 346
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.A0e(X.0SU):void");
    }

    public abstract void A0f(C06600Rj c06600Rj);

    public final boolean A0g() {
        C0SU c0su = this.A0E;
        if (c0su == null || !AnonymousClass001.A1W(c0su, "video/dolby-vision") || !"meta.dav1d.av1.decoder".equals(this.A0I) || !C07Q.A03(C07O.A1B)) {
            this.A0c = null;
            C0SU c0su2 = this.A0E;
            return c0su2 != null && this.A0W && "video/av01".equalsIgnoreCase(c0su2.A0b);
        }
        C0SU c0su3 = this.A0c;
        C0SU c0su4 = this.A0E;
        if (c0su3 != c0su4) {
            this.A0c = c0su4;
            this.A0e = C0SV.A0C(c0su4, this.A0I);
        }
        return this.A0e;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public boolean A0h(ByteBuffer byteBuffer, C0SK c0sk, int i, int i2, long j, long j2, long j3, boolean z, boolean z2) throws C01T {
        C0SU c0su;
        boolean z3;
        int i3;
        C0TG c0tg;
        C0ST c0st = (C0ST) this;
        c0st.A04 = -9223372036854775807L;
        if (c0st.A0C && (i2 & 2) != 0) {
            c0sk.AK6(i, false);
            return true;
        }
        if (z) {
            c0sk.AK6(i, false);
            ((C0SF) c0st).A0F.A0E++;
            c0st.A0H.AAe();
            return true;
        }
        if (c0st.A0J) {
            C0SU c0su2 = c0st.A07;
            if ((!"audio/raw".equals(c0su2.A0b) || c0su2.A0H == 2) && i2 == 0 && c0st.A03 > 0 && byteBuffer.limit() - byteBuffer.position() >= 12) {
                int iPosition = byteBuffer.position();
                int iLimit = byteBuffer.limit();
                byteBuffer.position(10);
                short s = byteBuffer.getShort();
                byteBuffer.position(iPosition);
                byteBuffer.limit(iLimit);
                int iLimit2 = c0st.A01 + (byteBuffer.limit() - byteBuffer.position());
                c0st.A01 = iLimit2;
                int i4 = c0st.A02 + 1;
                c0st.A02 = i4;
                long jAbs = c0st.A05 + Math.abs((int) s);
                c0st.A05 = jAbs;
                if (iLimit2 >= c0st.A03 * 2) {
                    C07110Tk c07110Tk = c0st.A0G;
                    int i5 = (int) (jAbs / i4);
                    HeroExoPlayer2EventListener heroExoPlayer2EventListener = c07110Tk.A01;
                    Handler handler = c07110Tk.A00;
                    if (handler != null && heroExoPlayer2EventListener != null) {
                        handler.post(new RunnableC013105w(heroExoPlayer2EventListener, i5));
                    }
                    c0st.A01 = 0;
                    c0st.A02 = 0;
                    c0st.A05 = 0L;
                }
            }
        }
        if (c0st.A0I && byteBuffer.limit() > byteBuffer.position()) {
            int iPosition2 = byteBuffer.position();
            int iLimit3 = byteBuffer.limit();
            ByteBuffer byteBufferAllocate = ByteBuffer.allocate(iLimit3 - iPosition2);
            byteBufferAllocate.put(byteBuffer);
            byteBufferAllocate.flip();
            byteBuffer.position(iPosition2);
            byteBuffer.limit(iLimit3);
            C07110Tk c07110Tk2 = c0st.A0G;
            byte[] bArrArray = byteBufferAllocate.array();
            long j4 = j3 / 1000;
            HeroExoPlayer2EventListener heroExoPlayer2EventListener2 = c07110Tk2.A01;
            Handler handler2 = c07110Tk2.A00;
            if (handler2 != null && heroExoPlayer2EventListener2 != null) {
                handler2.post(new RunnableC012505p(heroExoPlayer2EventListener2, bArrArray, j4));
            }
        }
        try {
            if (!c0st.A0H.AAd(byteBuffer, 1, j3)) {
                c0st.A04 = j3;
                return false;
            }
            c0sk.AK6(i, false);
            ((C0SF) c0st).A0F.A0C++;
            return true;
        } catch (AnonymousClass079 e) {
            c0su = c0st.A07;
            z3 = e.isRecoverable;
            i3 = 5001;
            c0tg = e;
            throw c0st.A0P(c0su, c0tg, i3, z3);
        } catch (C0TG e2) {
            c0su = ((C0SF) c0st).A0E;
            z3 = e2.isRecoverable;
            i3 = 5002;
            c0tg = e2;
            throw c0st.A0P(c0su, c0tg, i3, z3);
        }
    }

    @Override // X.C05P
    public boolean ABt() {
        Integer num;
        if (this.A0E == null) {
            num = C1VU.A01;
        } else {
            if (!this.A0Y) {
                if (!A0Q() && this.A07 < 0) {
                    num = C1VU.A0N;
                }
                if (this.A0E == null && !this.A0Y) {
                    if (A0Q() || this.A07 >= 0) {
                        return true;
                    }
                    long j = this.A0a;
                    return j != -9223372036854775807L && SystemClock.elapsedRealtime() < j;
                }
            }
            num = C1VU.A0C;
        }
        this.A0H = num;
        return this.A0E == null ? false : false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:89:0x014e, code lost:
    
        if (r10 != false) goto L90;
     */
    @Override // X.C05P
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void AKX(long r12, long r14) throws X.C01T {
        /*
            Method dump skipped, instructions count: 359
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.AKX(long, long):void");
    }

    @Override // X.C0S9, X.C05P
    public void AM7(float f, float f2) {
        this.A01 = f;
        this.A02 = f2;
        if (!this.A0q || this.A0L == null) {
            return;
        }
        A0c();
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0025  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x00e1 A[PHI: r3
  0x00e1: PHI (r3v2 boolean) = (r3v1 boolean), (r3v0 boolean), (r3v0 boolean) binds: [B:61:0x00df, B:59:0x00d6, B:55:0x00cc] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00e6 A[PHI: r0
  0x00e6: PHI (r0v15 int) = (r0v10 int), (r0v16 int) binds: [B:61:0x00df, B:63:0x00e4] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // X.C0L6
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int ANF(X.C0SU r11) throws X.C01T {
        /*
            Method dump skipped, instructions count: 246
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SF.ANF(X.0SU):int");
    }
}
