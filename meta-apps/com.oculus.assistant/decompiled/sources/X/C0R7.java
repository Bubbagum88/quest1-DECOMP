package X;

import android.content.Context;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.0R7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0R7 {
    public static boolean A00 = true;
    public static int A01;
    public static int A02;
    public static C01880El A03;
    public static C0R9 A04;
    public static C05m[] A05;
    public static volatile C0R6[] A0C;
    public static final ReentrantReadWriteLock A08 = new ReentrantReadWriteLock();
    public static final AtomicInteger A07 = new AtomicInteger(0);
    public static final HashSet A06 = new HashSet();
    public static final Map A0A = AnonymousClass000.A0T();
    public static final Set A0B = Collections.newSetFromMap(new ConcurrentHashMap());
    public static final String[] A09 = {System.mapLibraryName("breakpad")};

    /* JADX WARN: Multi-variable type inference failed */
    public static int A00() {
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        reentrantReadWriteLock.writeLock().lock();
        try {
            int i = A02;
            boolean A0g = AnonymousClass000.A0g(i & 2);
            int i2 = A0g;
            if ((i & C1L6.FLAG_TMP_DETACHED) != 0) {
                i2 = (A0g ? 1 : 0) | 4;
            }
            return i2;
        } finally {
            AnonymousClass000.A0d(reentrantReadWriteLock);
        }
    }

    public static void A01(Context context, ArrayList arrayList, int i) {
        C01880El c01880El = new C01880El(context, i);
        A03 = c01880El;
        C0RE.A00("SoLoader", AnonymousClass000.A0G(c01880El.toString(), AnonymousClass000.A0N("adding application source: ")));
        arrayList.add(0, A03);
    }

    public static void A02(C0R6 c0r6) {
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        reentrantReadWriteLock.writeLock().lock();
        try {
            if (!A03()) {
                throw AnonymousClass000.A0A("SoLoader.init() not yet called");
            }
            c0r6.A05(A00());
            C0R6[] c0r6Arr = new C0R6[A0C.length + 1];
            c0r6Arr[0] = c0r6;
            System.arraycopy(A0C, 0, c0r6Arr, 1, A0C.length);
            A0C = c0r6Arr;
            A07.getAndIncrement();
            C0RE.A00("SoLoader", AnonymousClass000.A0D(c0r6, "Prepended to SO sources: ", AnonymousClass000.A0L()));
        } finally {
            AnonymousClass000.A0d(reentrantReadWriteLock);
        }
    }

    public static boolean A03() {
        if (A0C != null) {
            return true;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        reentrantReadWriteLock.readLock().lock();
        try {
            return A0C != null;
        } finally {
            AnonymousClass000.A0e(reentrantReadWriteLock);
        }
    }

    public static boolean A05(String str) {
        return A00 ? A06(str, 0) : C0Q5.A02(str);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:398:0x01a9 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0710 A[Catch: UnsatisfiedLinkError -> 0x071e, all -> 0x072f, TryCatch #13 {UnsatisfiedLinkError -> 0x071e, blocks: (B:36:0x0242, B:37:0x0253, B:38:0x0256, B:39:0x0264, B:40:0x0265, B:42:0x026d, B:44:0x0710, B:46:0x0716, B:47:0x071d, B:48:0x0273, B:50:0x027b, B:51:0x0281, B:53:0x0289, B:54:0x028f, B:56:0x0297, B:57:0x029d, B:59:0x02a5, B:60:0x02ab, B:62:0x02b3, B:63:0x02b9, B:65:0x02c1, B:66:0x02c7, B:68:0x02cf, B:69:0x02d5, B:71:0x02dd, B:72:0x02e3, B:74:0x02eb, B:75:0x02f1, B:77:0x02f9, B:78:0x02ff, B:80:0x0307, B:81:0x030d, B:83:0x0315, B:84:0x031b, B:86:0x0323, B:87:0x0329, B:89:0x0331, B:90:0x0337, B:92:0x033f, B:93:0x0345, B:95:0x034d, B:96:0x0353, B:98:0x035b, B:99:0x0361, B:101:0x0369, B:102:0x036f, B:104:0x0377, B:105:0x037d, B:107:0x0385, B:108:0x038b, B:110:0x0393, B:111:0x0399, B:113:0x03a1, B:114:0x03a7, B:116:0x03af, B:117:0x03b5, B:119:0x03bd, B:120:0x03c3, B:122:0x03cb, B:123:0x03d1, B:125:0x03d9, B:126:0x03df, B:128:0x03e7, B:129:0x03ed, B:131:0x03f5, B:132:0x03fb, B:134:0x0403, B:135:0x0409, B:137:0x0411, B:138:0x0417, B:140:0x041f, B:141:0x0425, B:143:0x042d, B:144:0x0433, B:146:0x043b, B:147:0x0441, B:149:0x0449, B:150:0x044f, B:152:0x0457, B:153:0x045d, B:155:0x0465, B:156:0x046b, B:158:0x0473, B:159:0x0479, B:161:0x0481, B:162:0x0487, B:164:0x048f, B:165:0x0495, B:167:0x049d, B:168:0x04a3, B:170:0x04ab, B:171:0x04b1, B:173:0x04b9, B:174:0x04bf, B:176:0x04c7, B:177:0x04cd, B:179:0x04d5, B:180:0x04db, B:182:0x04e3, B:183:0x04e9, B:185:0x04f1, B:186:0x04f7, B:188:0x04ff, B:189:0x0505, B:191:0x050d, B:192:0x0513, B:194:0x051b, B:195:0x0521, B:197:0x0529, B:198:0x052f, B:200:0x0537, B:201:0x053d, B:203:0x0545, B:204:0x054b, B:206:0x0553, B:207:0x0559, B:209:0x0561, B:210:0x0567, B:212:0x056f, B:213:0x0575, B:215:0x057d, B:216:0x0583, B:218:0x058b, B:219:0x0591, B:221:0x0599, B:222:0x059f, B:224:0x05a7, B:225:0x05ad, B:227:0x05b5, B:228:0x05bb, B:230:0x05c3, B:231:0x05c9, B:233:0x05d1, B:234:0x05d7, B:236:0x05df, B:237:0x05e5, B:239:0x05ed, B:240:0x05f3, B:242:0x05fb, B:243:0x0601, B:245:0x0609, B:246:0x060f, B:248:0x0617, B:249:0x061d, B:251:0x0625, B:252:0x062b, B:254:0x0633, B:255:0x0639, B:257:0x0641, B:258:0x0647, B:260:0x064f, B:261:0x0655, B:263:0x065d, B:264:0x0663, B:266:0x066b, B:267:0x0671, B:269:0x0679, B:270:0x067f, B:272:0x0687, B:273:0x068d, B:275:0x0695, B:276:0x069a, B:278:0x06a2, B:279:0x06a7, B:281:0x06af, B:282:0x06b4, B:284:0x06bc, B:285:0x06c1, B:287:0x06c9, B:288:0x06ce, B:290:0x06d6, B:291:0x06db, B:293:0x06e3, B:294:0x06e8, B:296:0x06f0, B:297:0x06f5, B:299:0x06fd, B:300:0x0702, B:302:0x070a), top: B:35:0x0242, outer: #10 }] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0716 A[Catch: UnsatisfiedLinkError -> 0x071e, all -> 0x072f, TryCatch #13 {UnsatisfiedLinkError -> 0x071e, blocks: (B:36:0x0242, B:37:0x0253, B:38:0x0256, B:39:0x0264, B:40:0x0265, B:42:0x026d, B:44:0x0710, B:46:0x0716, B:47:0x071d, B:48:0x0273, B:50:0x027b, B:51:0x0281, B:53:0x0289, B:54:0x028f, B:56:0x0297, B:57:0x029d, B:59:0x02a5, B:60:0x02ab, B:62:0x02b3, B:63:0x02b9, B:65:0x02c1, B:66:0x02c7, B:68:0x02cf, B:69:0x02d5, B:71:0x02dd, B:72:0x02e3, B:74:0x02eb, B:75:0x02f1, B:77:0x02f9, B:78:0x02ff, B:80:0x0307, B:81:0x030d, B:83:0x0315, B:84:0x031b, B:86:0x0323, B:87:0x0329, B:89:0x0331, B:90:0x0337, B:92:0x033f, B:93:0x0345, B:95:0x034d, B:96:0x0353, B:98:0x035b, B:99:0x0361, B:101:0x0369, B:102:0x036f, B:104:0x0377, B:105:0x037d, B:107:0x0385, B:108:0x038b, B:110:0x0393, B:111:0x0399, B:113:0x03a1, B:114:0x03a7, B:116:0x03af, B:117:0x03b5, B:119:0x03bd, B:120:0x03c3, B:122:0x03cb, B:123:0x03d1, B:125:0x03d9, B:126:0x03df, B:128:0x03e7, B:129:0x03ed, B:131:0x03f5, B:132:0x03fb, B:134:0x0403, B:135:0x0409, B:137:0x0411, B:138:0x0417, B:140:0x041f, B:141:0x0425, B:143:0x042d, B:144:0x0433, B:146:0x043b, B:147:0x0441, B:149:0x0449, B:150:0x044f, B:152:0x0457, B:153:0x045d, B:155:0x0465, B:156:0x046b, B:158:0x0473, B:159:0x0479, B:161:0x0481, B:162:0x0487, B:164:0x048f, B:165:0x0495, B:167:0x049d, B:168:0x04a3, B:170:0x04ab, B:171:0x04b1, B:173:0x04b9, B:174:0x04bf, B:176:0x04c7, B:177:0x04cd, B:179:0x04d5, B:180:0x04db, B:182:0x04e3, B:183:0x04e9, B:185:0x04f1, B:186:0x04f7, B:188:0x04ff, B:189:0x0505, B:191:0x050d, B:192:0x0513, B:194:0x051b, B:195:0x0521, B:197:0x0529, B:198:0x052f, B:200:0x0537, B:201:0x053d, B:203:0x0545, B:204:0x054b, B:206:0x0553, B:207:0x0559, B:209:0x0561, B:210:0x0567, B:212:0x056f, B:213:0x0575, B:215:0x057d, B:216:0x0583, B:218:0x058b, B:219:0x0591, B:221:0x0599, B:222:0x059f, B:224:0x05a7, B:225:0x05ad, B:227:0x05b5, B:228:0x05bb, B:230:0x05c3, B:231:0x05c9, B:233:0x05d1, B:234:0x05d7, B:236:0x05df, B:237:0x05e5, B:239:0x05ed, B:240:0x05f3, B:242:0x05fb, B:243:0x0601, B:245:0x0609, B:246:0x060f, B:248:0x0617, B:249:0x061d, B:251:0x0625, B:252:0x062b, B:254:0x0633, B:255:0x0639, B:257:0x0641, B:258:0x0647, B:260:0x064f, B:261:0x0655, B:263:0x065d, B:264:0x0663, B:266:0x066b, B:267:0x0671, B:269:0x0679, B:270:0x067f, B:272:0x0687, B:273:0x068d, B:275:0x0695, B:276:0x069a, B:278:0x06a2, B:279:0x06a7, B:281:0x06af, B:282:0x06b4, B:284:0x06bc, B:285:0x06c1, B:287:0x06c9, B:288:0x06ce, B:290:0x06d6, B:291:0x06db, B:293:0x06e3, B:294:0x06e8, B:296:0x06f0, B:297:0x06f5, B:299:0x06fd, B:300:0x0702, B:302:0x070a), top: B:35:0x0242, outer: #10 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A04(android.os.StrictMode.ThreadPolicy r21, java.lang.String r22, java.lang.String r23, java.lang.String r24, int r25) {
        /*
            Method dump skipped, instructions count: 2212
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0R7.A04(android.os.StrictMode$ThreadPolicy, java.lang.String, java.lang.String, java.lang.String, int):boolean");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:109:0x0186  */
    /* JADX WARN: Removed duplicated region for block: B:115:0x01df  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x0174  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x0279 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x028e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:85:0x01ed  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x01f8  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x0194  */
    /* JADX WARN: Type inference failed for: r7v0 */
    /* JADX WARN: Type inference failed for: r7v1 */
    /* JADX WARN: Type inference failed for: r7v3, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A06(java.lang.String r15, int r16) {
        /*
            Method dump skipped, instructions count: 1002
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0R7.A06(java.lang.String, int):boolean");
    }
}
