package kotlin;

import android.text.TextUtils;
import com.facebook.acra.CrashTimeDataCollector;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.0kR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05750kR {
    public static boolean A00 = true;
    public static int A01;

    @GuardedBy("sSoSourcesLock")
    public static int A02;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static C0QH A03;

    @Nullable
    public static InterfaceC05800ka A04;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static AnonymousClass083[] A05;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static volatile AbstractC05740kQ[] A0C;
    public static final ReentrantReadWriteLock A08 = new ReentrantReadWriteLock();

    @GuardedBy("sSoSourcesLock")
    public static final AtomicInteger A07 = new AtomicInteger(0);

    @GuardedBy("SoLoader.class")
    public static final HashSet<String> A06 = AnonymousClass001.A03();

    @GuardedBy("SoLoader.class")
    public static final Map<String, Object> A09 = AnonymousClass000.A0l();
    public static final Set<String> A0A = Collections.newSetFromMap(new ConcurrentHashMap());
    public static final String[] A0B = {System.mapLibraryName("breakpad")};

    /* JADX WARN: Multi-variable type inference failed */
    public static int A00() {
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        reentrantReadWriteLock.writeLock().lock();
        try {
            int i = A02;
            boolean zA1M = AnonymousClass000.A1M(i & 2);
            int i2 = zA1M;
            if ((i & 256) != 0) {
                i2 = (zA1M ? 1 : 0) | 4;
            }
            return i2;
        } finally {
            AnonymousClass000.A1B(reentrantReadWriteLock);
        }
    }

    @Nullable
    public static String A01(String str) {
        if (str == null) {
            return null;
        }
        String[] strArrSplit = str.split(":");
        ArrayList arrayListA0k = AnonymousClass000.A0k(strArrSplit.length);
        for (String str2 : strArrSplit) {
            if (!str2.contains(CrashTimeDataCollector.PROCESS_NAME_UNSET)) {
                arrayListA0k.add(str2);
            }
        }
        return TextUtils.join(":", arrayListA0k);
    }

    /* JADX WARN: Removed duplicated region for block: B:135:0x02ac A[Catch: all -> 0x02dc, TryCatch #7 {all -> 0x02dc, blocks: (B:5:0x0010, B:6:0x0016, B:8:0x0024, B:16:0x003f, B:18:0x0043, B:20:0x0047, B:22:0x004c, B:24:0x0056, B:27:0x005c, B:29:0x0062, B:31:0x0068, B:33:0x006c, B:44:0x00b6, B:45:0x00b7, B:47:0x00bb, B:63:0x0118, B:130:0x029d, B:144:0x02c9, B:145:0x02cc, B:131:0x02a0, B:133:0x02aa, B:135:0x02ac, B:137:0x02b0, B:146:0x02cd, B:142:0x02c4, B:147:0x02d0, B:15:0x0032, B:138:0x02b9, B:140:0x02bd, B:48:0x00c4, B:50:0x00c8, B:53:0x00d6, B:55:0x00e0, B:57:0x00e8, B:58:0x00ec, B:59:0x00fd, B:61:0x0103, B:65:0x011f, B:97:0x0194, B:98:0x019a, B:121:0x024c, B:123:0x0259, B:124:0x025c, B:125:0x026c, B:126:0x027d, B:128:0x0281, B:129:0x0296, B:72:0x012d, B:74:0x0131, B:76:0x013a, B:78:0x0144, B:80:0x0155, B:81:0x0158, B:83:0x0162, B:84:0x0165, B:85:0x0168, B:87:0x0173, B:88:0x0176, B:90:0x0180, B:91:0x0183, B:96:0x018d, B:100:0x019c, B:102:0x01a9, B:103:0x01ac, B:105:0x01ba, B:106:0x01cc, B:108:0x01d2, B:109:0x01e5, B:111:0x0201, B:112:0x0204, B:114:0x020c, B:116:0x0217, B:118:0x0230, B:119:0x0233, B:120:0x023a, B:34:0x006d, B:36:0x0071, B:38:0x007b, B:42:0x00a5, B:43:0x00a9, B:40:0x0098), top: B:154:0x0010, inners: #3, #5, #6 }] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0043 A[Catch: all -> 0x02dc, TryCatch #7 {all -> 0x02dc, blocks: (B:5:0x0010, B:6:0x0016, B:8:0x0024, B:16:0x003f, B:18:0x0043, B:20:0x0047, B:22:0x004c, B:24:0x0056, B:27:0x005c, B:29:0x0062, B:31:0x0068, B:33:0x006c, B:44:0x00b6, B:45:0x00b7, B:47:0x00bb, B:63:0x0118, B:130:0x029d, B:144:0x02c9, B:145:0x02cc, B:131:0x02a0, B:133:0x02aa, B:135:0x02ac, B:137:0x02b0, B:146:0x02cd, B:142:0x02c4, B:147:0x02d0, B:15:0x0032, B:138:0x02b9, B:140:0x02bd, B:48:0x00c4, B:50:0x00c8, B:53:0x00d6, B:55:0x00e0, B:57:0x00e8, B:58:0x00ec, B:59:0x00fd, B:61:0x0103, B:65:0x011f, B:97:0x0194, B:98:0x019a, B:121:0x024c, B:123:0x0259, B:124:0x025c, B:125:0x026c, B:126:0x027d, B:128:0x0281, B:129:0x0296, B:72:0x012d, B:74:0x0131, B:76:0x013a, B:78:0x0144, B:80:0x0155, B:81:0x0158, B:83:0x0162, B:84:0x0165, B:85:0x0168, B:87:0x0173, B:88:0x0176, B:90:0x0180, B:91:0x0183, B:96:0x018d, B:100:0x019c, B:102:0x01a9, B:103:0x01ac, B:105:0x01ba, B:106:0x01cc, B:108:0x01d2, B:109:0x01e5, B:111:0x0201, B:112:0x0204, B:114:0x020c, B:116:0x0217, B:118:0x0230, B:119:0x0233, B:120:0x023a, B:34:0x006d, B:36:0x0071, B:38:0x007b, B:42:0x00a5, B:43:0x00a9, B:40:0x0098), top: B:154:0x0010, inners: #3, #5, #6 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(final android.content.Context r19, int r20) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 738
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05750kR.A02(android.content.Context, int):void");
    }

    public static void A03(AbstractC05740kQ abstractC05740kQ) throws IOException {
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        reentrantReadWriteLock.writeLock().lock();
        try {
            if (!A05()) {
                throw AnonymousClass000.A0J("SoLoader.init() not yet called");
            }
            abstractC05740kQ.A04(A00());
            AbstractC05740kQ[] abstractC05740kQArr = new AbstractC05740kQ[A0C.length + 1];
            abstractC05740kQArr[0] = abstractC05740kQ;
            System.arraycopy(A0C, 0, abstractC05740kQArr, 1, A0C.length);
            A0C = abstractC05740kQArr;
            A07.getAndIncrement();
        } finally {
            AnonymousClass000.A1B(reentrantReadWriteLock);
        }
    }

    public static void A04(String str) {
        if (A00) {
            A07(str, 0);
        } else {
            C05650kE.A02(str);
        }
    }

    public static boolean A05() {
        if (A0C != null) {
            return true;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        AnonymousClass001.A07(reentrantReadWriteLock);
        try {
            return A0C != null;
        } finally {
            AnonymousClass000.A1C(reentrantReadWriteLock);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:57:0x009d  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0135  */
    /* JADX WARN: Type inference failed for: r7v0 */
    /* JADX WARN: Type inference failed for: r7v1 */
    /* JADX WARN: Type inference failed for: r7v3, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A07(java.lang.String r14, int r15) throws java.lang.UnsatisfiedLinkError {
        /*
            Method dump skipped, instructions count: 436
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05750kR.A07(java.lang.String, int):boolean");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:100:0x0155, code lost:
    
        r2 = th;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x0156, code lost:
    
        r6 = r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x0164, code lost:
    
        android.os.StrictMode.setThreadPolicy(r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0169, code lost:
    
        if (r6 != 3) goto L113;
     */
    /* JADX WARN: Code restructure failed: missing block: B:122:0x0183, code lost:
    
        r1 = r2.toString();
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x01c0, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:130:0x01c6, code lost:
    
        throw new java.lang.RuntimeException(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:275:?, code lost:
    
        throw r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:276:?, code lost:
    
        throw new java.lang.UnsatisfiedLinkError(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x009b, code lost:
    
        r4 = kotlin.C05750kR.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x009d, code lost:
    
        if (r4 == null) goto L258;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x009f, code lost:
    
        r0 = r4.length;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00ab, code lost:
    
        if (r3 >= r0) goto L258;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00ad, code lost:
    
        r2 = r4[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00af, code lost:
    
        monitor-enter(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00b0, code lost:
    
        r1 = r2.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00b2, code lost:
    
        monitor-enter(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00b3, code lost:
    
        r0 = r1.get(r22);
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00b7, code lost:
    
        if (r0 != null) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00b9, code lost:
    
        r0 = kotlin.AnonymousClass001.A00();
        r1.put(r22, r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00c0, code lost:
    
        monitor-exit(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00c1, code lost:
    
        monitor-enter(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x00c2, code lost:
    
        r2.A00 = r22;
        r2.A04(2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x00c8, code lost:
    
        monitor-exit(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x00c9, code lost:
    
        monitor-exit(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x00d2, code lost:
    
        if (r2.A03(r14, r22, r25) != 1) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x00d5, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x00d8, code lost:
    
        r5 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x00da, code lost:
    
        r3 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x00dd, code lost:
    
        r3 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x00df, code lost:
    
        throw r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x00e3, code lost:
    
        kotlin.AnonymousClass000.A1C(r19);
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x00e6, code lost:
    
        kotlin.C05960kt.A00();
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x00e9, code lost:
    
        if (r16 == false) goto L89;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x00eb, code lost:
    
        android.os.StrictMode.setThreadPolicy(r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x00ee, code lost:
    
        if (r5 == 0) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x00f0, code lost:
    
        if (r5 != 3) goto L113;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x00f2, code lost:
    
        r2 = kotlin.AnonymousClass000.A0e("couldn't find DSO to load: ");
        r2.append(r22);
        kotlin.AnonymousClass001.A07(r19);
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x00ff, code lost:
    
        if (r6 >= kotlin.C05750kR.A0C.length) goto L274;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x0101, code lost:
    
        r2.append("\n\tSoSource ");
        r2.append(r6);
        r2.append(": ");
        r2.append(kotlin.C05750kR.A0C[r6].toString());
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x011c, code lost:
    
        r0 = kotlin.C05750kR.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x011e, code lost:
    
        if (r0 == null) goto L99;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0120, code lost:
    
        r1 = r0.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x012a, code lost:
    
        r1 = kotlin.AnonymousClass000.A0D(r1.createPackageContext(r1.getPackageName(), 0).getApplicationInfo().nativeLibraryDir);
        r2.append("\n\tNative lib dir: ");
        r2.append(r1.getAbsolutePath());
        r2.append(com.facebook.acra.LogCatCollector.NEWLINE);
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x0145, code lost:
    
        kotlin.AnonymousClass000.A1C(r19);
        r0 = kotlin.AnonymousClass000.A0V(" result: ", r2, r5);
        android.util.Log.e("SoLoader", r0);
     */
    /* JADX WARN: Removed duplicated region for block: B:109:0x0164 A[Catch: UnsatisfiedLinkError -> 0x01c7, all -> 0x0382, TryCatch #5 {UnsatisfiedLinkError -> 0x01c7, blocks: (B:36:0x005f, B:40:0x006c, B:44:0x0078, B:45:0x007e, B:86:0x00e6, B:88:0x00eb, B:91:0x00f2, B:92:0x00fc, B:94:0x0101, B:95:0x011c, B:97:0x0120, B:98:0x012a, B:99:0x0145, B:130:0x01c6, B:129:0x01c1, B:107:0x015f, B:109:0x0164, B:120:0x0176, B:122:0x0183, B:123:0x0187, B:127:0x01bc), top: B:253:0x005f, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:111:0x0169  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x0183 A[Catch: UnsatisfiedLinkError -> 0x01c7, all -> 0x0382, TryCatch #5 {UnsatisfiedLinkError -> 0x01c7, blocks: (B:36:0x005f, B:40:0x006c, B:44:0x0078, B:45:0x007e, B:86:0x00e6, B:88:0x00eb, B:91:0x00f2, B:92:0x00fc, B:94:0x0101, B:95:0x011c, B:97:0x0120, B:98:0x012a, B:99:0x0145, B:130:0x01c6, B:129:0x01c1, B:107:0x015f, B:109:0x0164, B:120:0x0176, B:122:0x0183, B:123:0x0187, B:127:0x01bc), top: B:253:0x005f, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:141:0x01e8 A[Catch: all -> 0x01e4, PHI: r20
      0x01e8: PHI (r20v2 boolean) = (r20v1 boolean), (r20v3 boolean), (r20v3 boolean) binds: [B:24:0x0049, B:35:0x005d, B:116:0x0171] A[DONT_GENERATE, DONT_INLINE], TryCatch #2 {all -> 0x01e4, blocks: (B:26:0x004c, B:29:0x0054, B:34:0x005c, B:141:0x01e8), top: B:250:0x004c }] */
    /* JADX WARN: Removed duplicated region for block: B:143:0x01ec A[Catch: all -> 0x0382, Merged into TryCatch #3 {all -> 0x0385, blocks: (B:22:0x0045, B:240:0x0384, B:25:0x004b, B:30:0x0055, B:36:0x005f, B:40:0x006c, B:44:0x0078, B:45:0x007e, B:86:0x00e6, B:88:0x00eb, B:113:0x016c, B:233:0x0377, B:91:0x00f2, B:92:0x00fc, B:94:0x0101, B:95:0x011c, B:97:0x0120, B:98:0x012a, B:99:0x0145, B:130:0x01c6, B:129:0x01c1, B:107:0x015f, B:109:0x0164, B:120:0x0176, B:122:0x0183, B:123:0x0187, B:127:0x01bc, B:132:0x01c8, B:134:0x01ce, B:136:0x01d6, B:137:0x01e3, B:143:0x01ec, B:145:0x01f2, B:150:0x01ff, B:234:0x0378, B:232:0x0374, B:235:0x037b, B:151:0x0206, B:152:0x020a, B:153:0x020d, B:154:0x021b, B:155:0x021c, B:157:0x0224, B:225:0x0355, B:226:0x035b, B:227:0x0362, B:158:0x022a, B:160:0x0232, B:161:0x0238, B:163:0x0240, B:164:0x0246, B:166:0x024e, B:167:0x0254, B:169:0x025c, B:170:0x0262, B:172:0x026a, B:173:0x0270, B:175:0x0278, B:176:0x027e, B:178:0x0286, B:179:0x028c, B:181:0x0294, B:182:0x029a, B:184:0x02a2, B:185:0x02a8, B:187:0x02b0, B:188:0x02b6, B:190:0x02be, B:191:0x02c4, B:193:0x02cc, B:194:0x02d2, B:196:0x02da, B:197:0x02df, B:199:0x02e7, B:200:0x02ec, B:202:0x02f4, B:203:0x02f9, B:205:0x0301, B:206:0x0306, B:208:0x030e, B:209:0x0313, B:211:0x031b, B:212:0x0320, B:214:0x0328, B:215:0x032d, B:217:0x0335, B:218:0x033a, B:220:0x0342, B:221:0x0347, B:223:0x034f, B:229:0x0364, B:230:0x0372), top: B:251:0x0045 }, TRY_ENTER] */
    /* JADX WARN: Removed duplicated region for block: B:225:0x0355 A[Catch: UnsatisfiedLinkError -> 0x0363, all -> 0x0373, TryCatch #9 {UnsatisfiedLinkError -> 0x0363, blocks: (B:151:0x0206, B:152:0x020a, B:153:0x020d, B:154:0x021b, B:155:0x021c, B:157:0x0224, B:225:0x0355, B:226:0x035b, B:227:0x0362, B:158:0x022a, B:160:0x0232, B:161:0x0238, B:163:0x0240, B:164:0x0246, B:166:0x024e, B:167:0x0254, B:169:0x025c, B:170:0x0262, B:172:0x026a, B:173:0x0270, B:175:0x0278, B:176:0x027e, B:178:0x0286, B:179:0x028c, B:181:0x0294, B:182:0x029a, B:184:0x02a2, B:185:0x02a8, B:187:0x02b0, B:188:0x02b6, B:190:0x02be, B:191:0x02c4, B:193:0x02cc, B:194:0x02d2, B:196:0x02da, B:197:0x02df, B:199:0x02e7, B:200:0x02ec, B:202:0x02f4, B:203:0x02f9, B:205:0x0301, B:206:0x0306, B:208:0x030e, B:209:0x0313, B:211:0x031b, B:212:0x0320, B:214:0x0328, B:215:0x032d, B:217:0x0335, B:218:0x033a, B:220:0x0342, B:221:0x0347, B:223:0x034f), top: B:257:0x0206, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:226:0x035b A[Catch: UnsatisfiedLinkError -> 0x0363, all -> 0x0373, TryCatch #9 {UnsatisfiedLinkError -> 0x0363, blocks: (B:151:0x0206, B:152:0x020a, B:153:0x020d, B:154:0x021b, B:155:0x021c, B:157:0x0224, B:225:0x0355, B:226:0x035b, B:227:0x0362, B:158:0x022a, B:160:0x0232, B:161:0x0238, B:163:0x0240, B:164:0x0246, B:166:0x024e, B:167:0x0254, B:169:0x025c, B:170:0x0262, B:172:0x026a, B:173:0x0270, B:175:0x0278, B:176:0x027e, B:178:0x0286, B:179:0x028c, B:181:0x0294, B:182:0x029a, B:184:0x02a2, B:185:0x02a8, B:187:0x02b0, B:188:0x02b6, B:190:0x02be, B:191:0x02c4, B:193:0x02cc, B:194:0x02d2, B:196:0x02da, B:197:0x02df, B:199:0x02e7, B:200:0x02ec, B:202:0x02f4, B:203:0x02f9, B:205:0x0301, B:206:0x0306, B:208:0x030e, B:209:0x0313, B:211:0x031b, B:212:0x0320, B:214:0x0328, B:215:0x032d, B:217:0x0335, B:218:0x033a, B:220:0x0342, B:221:0x0347, B:223:0x034f), top: B:257:0x0206, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:255:0x016d A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A06(android.os.StrictMode.ThreadPolicy r21, @javax.annotation.Nullable java.lang.String r22, @javax.annotation.Nullable java.lang.String r23, java.lang.String r24, @javax.annotation.Nullable int r25) {
        /*
            Method dump skipped, instructions count: 1004
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05750kR.A06(android.os.StrictMode$ThreadPolicy, java.lang.String, java.lang.String, java.lang.String, int):boolean");
    }
}
