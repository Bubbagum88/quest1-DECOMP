package X;

import android.util.Log;
import java.util.Collections;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.0dP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05600dP {
    public static boolean A00 = true;
    public static int A01;
    public static int A02;
    public static C02500Mk A03;
    public static C0MZ A04;
    public static AbstractC01050Ar[] A05;
    public static volatile AbstractC05590dO[] A0C;
    public static final ReentrantReadWriteLock A08 = new ReentrantReadWriteLock();
    public static final AtomicInteger A07 = new AtomicInteger(0);
    public static final HashSet A06 = AnonymousClass001.A0R();
    public static final Map A09 = AnonymousClass000.A0j();
    public static final Set A0A = Collections.newSetFromMap(new ConcurrentHashMap());
    public static final String[] A0B = {System.mapLibraryName("breakpad")};

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:139:0x0271 A[Catch: all -> 0x029e, TryCatch #8 {all -> 0x029e, blocks: (B:7:0x000f, B:10:0x0013, B:12:0x0021, B:15:0x003c, B:17:0x0040, B:21:0x0047, B:23:0x0051, B:26:0x0057, B:30:0x0063, B:36:0x0073, B:37:0x0074, B:39:0x0078, B:43:0x0085, B:44:0x0265, B:60:0x00e1, B:124:0x0261, B:131:0x025d, B:138:0x028e, B:133:0x0268, B:137:0x028d, B:139:0x0271, B:141:0x0275, B:147:0x028f, B:149:0x0288, B:151:0x0292, B:154:0x002f, B:143:0x027e, B:145:0x0282, B:41:0x0081, B:45:0x008b, B:48:0x0099, B:50:0x00a3, B:52:0x00ab, B:53:0x00af, B:54:0x00c0, B:56:0x00c6, B:62:0x00e5, B:67:0x00ef, B:95:0x025b, B:70:0x00f8, B:72:0x0114, B:74:0x0118, B:76:0x0121, B:78:0x012b, B:80:0x0144, B:82:0x0147, B:85:0x014a, B:87:0x015c, B:88:0x015f, B:94:0x0255, B:96:0x016c, B:98:0x0184, B:100:0x0197, B:103:0x01f9, B:104:0x019b, B:106:0x01bd, B:108:0x01c8, B:110:0x01e6, B:112:0x020a, B:118:0x022b, B:119:0x022f, B:121:0x0233, B:123:0x0248, B:127:0x0251, B:114:0x021d, B:32:0x0064, B:34:0x0068), top: B:6:0x000f, outer: #5, inners: #4, #6, #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0040 A[Catch: all -> 0x029e, TryCatch #8 {all -> 0x029e, blocks: (B:7:0x000f, B:10:0x0013, B:12:0x0021, B:15:0x003c, B:17:0x0040, B:21:0x0047, B:23:0x0051, B:26:0x0057, B:30:0x0063, B:36:0x0073, B:37:0x0074, B:39:0x0078, B:43:0x0085, B:44:0x0265, B:60:0x00e1, B:124:0x0261, B:131:0x025d, B:138:0x028e, B:133:0x0268, B:137:0x028d, B:139:0x0271, B:141:0x0275, B:147:0x028f, B:149:0x0288, B:151:0x0292, B:154:0x002f, B:143:0x027e, B:145:0x0282, B:41:0x0081, B:45:0x008b, B:48:0x0099, B:50:0x00a3, B:52:0x00ab, B:53:0x00af, B:54:0x00c0, B:56:0x00c6, B:62:0x00e5, B:67:0x00ef, B:95:0x025b, B:70:0x00f8, B:72:0x0114, B:74:0x0118, B:76:0x0121, B:78:0x012b, B:80:0x0144, B:82:0x0147, B:85:0x014a, B:87:0x015c, B:88:0x015f, B:94:0x0255, B:96:0x016c, B:98:0x0184, B:100:0x0197, B:103:0x01f9, B:104:0x019b, B:106:0x01bd, B:108:0x01c8, B:110:0x01e6, B:112:0x020a, B:118:0x022b, B:119:0x022f, B:121:0x0233, B:123:0x0248, B:127:0x0251, B:114:0x021d, B:32:0x0064, B:34:0x0068), top: B:6:0x000f, outer: #5, inners: #4, #6, #7 }] */
    /* JADX WARN: Type inference failed for: r0v88, types: [X.0MZ] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(final android.content.Context r13) {
        /*
            Method dump skipped, instructions count: 683
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05600dP.A00(android.content.Context):void");
    }

    public static void A01(Object obj) {
        if (Log.isLoggable("SoLoader", 3)) {
            obj.toString();
        }
    }

    public static void A02(String str) {
        if (A00) {
            A05(str, 0);
        } else {
            C05510dD.A02(str);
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
            AnonymousClass000.A1N(reentrantReadWriteLock);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:111:0x0153  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x01eb A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x01f9 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0170  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0104  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x017b  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x00f8  */
    /* JADX WARN: Type inference failed for: r4v0 */
    /* JADX WARN: Type inference failed for: r4v1 */
    /* JADX WARN: Type inference failed for: r4v3, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A05(java.lang.String r14, int r15) {
        /*
            Method dump skipped, instructions count: 792
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05600dP.A05(java.lang.String, int):boolean");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:343:0x0157 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x05d0 A[Catch: UnsatisfiedLinkError -> 0x05de, all -> 0x05ee, TryCatch #12 {UnsatisfiedLinkError -> 0x05de, blocks: (B:36:0x0213, B:37:0x0217, B:38:0x021a, B:39:0x0220, B:40:0x0221, B:42:0x0229, B:44:0x05d0, B:46:0x05d6, B:47:0x05dd, B:48:0x022f, B:50:0x0237, B:51:0x023d, B:53:0x0245, B:54:0x024b, B:56:0x0253, B:57:0x0259, B:59:0x0261, B:60:0x0267, B:62:0x026f, B:63:0x0275, B:65:0x027d, B:66:0x0283, B:68:0x028b, B:69:0x0291, B:71:0x0299, B:72:0x029f, B:74:0x02a7, B:75:0x02ad, B:77:0x02b5, B:78:0x02bb, B:80:0x02c3, B:81:0x02c9, B:83:0x02d1, B:84:0x02d7, B:86:0x02df, B:87:0x02e5, B:89:0x02ed, B:90:0x02f3, B:92:0x02fb, B:93:0x0301, B:95:0x0309, B:96:0x030f, B:98:0x0317, B:99:0x031d, B:101:0x0325, B:102:0x032b, B:104:0x0333, B:105:0x0339, B:107:0x0341, B:108:0x0347, B:110:0x034f, B:111:0x0355, B:113:0x035d, B:114:0x0363, B:116:0x036b, B:117:0x0371, B:119:0x0379, B:120:0x037f, B:122:0x0387, B:123:0x038d, B:125:0x0395, B:126:0x039b, B:128:0x03a3, B:129:0x03a9, B:131:0x03b1, B:132:0x03b7, B:134:0x03bf, B:135:0x03c5, B:137:0x03cd, B:138:0x03d3, B:140:0x03db, B:141:0x03e1, B:143:0x03e9, B:144:0x03ef, B:146:0x03f7, B:147:0x03fd, B:149:0x0405, B:150:0x040b, B:152:0x0413, B:153:0x0419, B:155:0x0421, B:156:0x0427, B:158:0x042f, B:159:0x0435, B:161:0x043d, B:162:0x0443, B:164:0x044b, B:165:0x0451, B:167:0x0459, B:168:0x045f, B:170:0x0467, B:171:0x046d, B:173:0x0475, B:174:0x047b, B:176:0x0483, B:177:0x0489, B:179:0x0491, B:180:0x0497, B:182:0x049f, B:183:0x04a5, B:185:0x04ad, B:186:0x04b3, B:188:0x04bb, B:189:0x04c1, B:191:0x04c9, B:192:0x04cf, B:194:0x04d7, B:195:0x04dd, B:197:0x04e5, B:198:0x04eb, B:200:0x04f3, B:201:0x04f9, B:203:0x0501, B:204:0x0507, B:206:0x050f, B:207:0x0515, B:209:0x051d, B:210:0x0523, B:212:0x052b, B:213:0x0531, B:215:0x0539, B:216:0x053f, B:218:0x0547, B:219:0x054d, B:221:0x0555, B:222:0x055a, B:224:0x0562, B:225:0x0567, B:227:0x056f, B:228:0x0574, B:230:0x057c, B:231:0x0581, B:233:0x0589, B:234:0x058e, B:236:0x0596, B:237:0x059b, B:239:0x05a3, B:240:0x05a8, B:242:0x05b0, B:243:0x05b5, B:245:0x05bd, B:246:0x05c2, B:248:0x05ca), top: B:35:0x0213, outer: #9 }] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x05d6 A[Catch: UnsatisfiedLinkError -> 0x05de, all -> 0x05ee, TryCatch #12 {UnsatisfiedLinkError -> 0x05de, blocks: (B:36:0x0213, B:37:0x0217, B:38:0x021a, B:39:0x0220, B:40:0x0221, B:42:0x0229, B:44:0x05d0, B:46:0x05d6, B:47:0x05dd, B:48:0x022f, B:50:0x0237, B:51:0x023d, B:53:0x0245, B:54:0x024b, B:56:0x0253, B:57:0x0259, B:59:0x0261, B:60:0x0267, B:62:0x026f, B:63:0x0275, B:65:0x027d, B:66:0x0283, B:68:0x028b, B:69:0x0291, B:71:0x0299, B:72:0x029f, B:74:0x02a7, B:75:0x02ad, B:77:0x02b5, B:78:0x02bb, B:80:0x02c3, B:81:0x02c9, B:83:0x02d1, B:84:0x02d7, B:86:0x02df, B:87:0x02e5, B:89:0x02ed, B:90:0x02f3, B:92:0x02fb, B:93:0x0301, B:95:0x0309, B:96:0x030f, B:98:0x0317, B:99:0x031d, B:101:0x0325, B:102:0x032b, B:104:0x0333, B:105:0x0339, B:107:0x0341, B:108:0x0347, B:110:0x034f, B:111:0x0355, B:113:0x035d, B:114:0x0363, B:116:0x036b, B:117:0x0371, B:119:0x0379, B:120:0x037f, B:122:0x0387, B:123:0x038d, B:125:0x0395, B:126:0x039b, B:128:0x03a3, B:129:0x03a9, B:131:0x03b1, B:132:0x03b7, B:134:0x03bf, B:135:0x03c5, B:137:0x03cd, B:138:0x03d3, B:140:0x03db, B:141:0x03e1, B:143:0x03e9, B:144:0x03ef, B:146:0x03f7, B:147:0x03fd, B:149:0x0405, B:150:0x040b, B:152:0x0413, B:153:0x0419, B:155:0x0421, B:156:0x0427, B:158:0x042f, B:159:0x0435, B:161:0x043d, B:162:0x0443, B:164:0x044b, B:165:0x0451, B:167:0x0459, B:168:0x045f, B:170:0x0467, B:171:0x046d, B:173:0x0475, B:174:0x047b, B:176:0x0483, B:177:0x0489, B:179:0x0491, B:180:0x0497, B:182:0x049f, B:183:0x04a5, B:185:0x04ad, B:186:0x04b3, B:188:0x04bb, B:189:0x04c1, B:191:0x04c9, B:192:0x04cf, B:194:0x04d7, B:195:0x04dd, B:197:0x04e5, B:198:0x04eb, B:200:0x04f3, B:201:0x04f9, B:203:0x0501, B:204:0x0507, B:206:0x050f, B:207:0x0515, B:209:0x051d, B:210:0x0523, B:212:0x052b, B:213:0x0531, B:215:0x0539, B:216:0x053f, B:218:0x0547, B:219:0x054d, B:221:0x0555, B:222:0x055a, B:224:0x0562, B:225:0x0567, B:227:0x056f, B:228:0x0574, B:230:0x057c, B:231:0x0581, B:233:0x0589, B:234:0x058e, B:236:0x0596, B:237:0x059b, B:239:0x05a3, B:240:0x05a8, B:242:0x05b0, B:243:0x05b5, B:245:0x05bd, B:246:0x05c2, B:248:0x05ca), top: B:35:0x0213, outer: #9 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A04(android.os.StrictMode.ThreadPolicy r21, java.lang.String r22, java.lang.String r23, java.lang.String r24, int r25) {
        /*
            Method dump skipped, instructions count: 1818
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05600dP.A04(android.os.StrictMode$ThreadPolicy, java.lang.String, java.lang.String, java.lang.String, int):boolean");
    }
}
