package kotlin;

import android.content.Context;
import android.util.Log;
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
/* renamed from: X.0Cr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00770Cr {
    public static boolean A00 = true;
    public static int A01;

    @GuardedBy("sSoSourcesLock")
    public static int A02;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static C0UN A03;

    @Nullable
    public static C0UB A04;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static C0Ex[] A05;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static volatile AbstractC00750Cp[] A0C;
    public static final ReentrantReadWriteLock A08 = new ReentrantReadWriteLock();

    @GuardedBy("sSoSourcesLock")
    public static final AtomicInteger A07 = new AtomicInteger(0);

    @GuardedBy("SoLoader.class")
    public static final HashSet<String> A06 = new HashSet<>();

    @GuardedBy("SoLoader.class")
    public static final Map<String, Object> A09 = AnonymousClass000.A0e();
    public static final Set<String> A0A = Collections.newSetFromMap(new ConcurrentHashMap());
    public static final String[] A0B = {System.mapLibraryName("breakpad")};

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:159:0x035c A[Catch: all -> 0x0396, TryCatch #4 {all -> 0x0396, blocks: (B:6:0x000f, B:7:0x0015, B:9:0x0023, B:17:0x003e, B:20:0x0044, B:22:0x0048, B:24:0x0054, B:27:0x005a, B:29:0x0060, B:30:0x0074, B:34:0x0080, B:54:0x00ec, B:55:0x00ed, B:57:0x00f1, B:157:0x0347, B:156:0x033f, B:169:0x037d, B:158:0x034e, B:168:0x037c, B:159:0x035c, B:161:0x0360, B:170:0x037e, B:166:0x0373, B:171:0x0385, B:16:0x0031, B:162:0x0369, B:164:0x036d, B:35:0x0081, B:37:0x0085, B:39:0x008f, B:40:0x00aa, B:42:0x00b2, B:44:0x00c0, B:46:0x00ca, B:47:0x00cd, B:52:0x00dd, B:53:0x00e1, B:49:0x00d1, B:58:0x00fa, B:60:0x00fe, B:63:0x010c, B:65:0x0116, B:67:0x011e, B:68:0x0122, B:69:0x0133, B:71:0x0139, B:73:0x0144, B:74:0x0149, B:76:0x015b, B:78:0x0160, B:83:0x016a, B:154:0x033d, B:132:0x029e, B:134:0x02a9, B:135:0x02ae, B:136:0x02b7, B:141:0x02d8, B:142:0x02e0, B:144:0x02e4, B:146:0x02ea, B:147:0x02fc, B:148:0x0311, B:150:0x031e, B:152:0x032e, B:85:0x0176, B:87:0x017a, B:89:0x0183, B:91:0x018d, B:93:0x019f, B:94:0x01a8, B:96:0x01b2, B:97:0x01b5, B:98:0x01b8, B:100:0x01c3, B:101:0x01cc, B:103:0x01d6, B:104:0x01d9, B:153:0x0336, B:111:0x01e6, B:113:0x01f1, B:114:0x0204, B:116:0x020a, B:117:0x021d, B:119:0x023a, B:120:0x0243, B:122:0x024b, B:124:0x0251, B:125:0x0256, B:127:0x0261, B:129:0x027b, B:130:0x0284, B:131:0x028b), top: B:183:0x000f, outer: #9, inners: #2, #6, #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0044 A[Catch: all -> 0x0396, TRY_ENTER, TryCatch #4 {all -> 0x0396, blocks: (B:6:0x000f, B:7:0x0015, B:9:0x0023, B:17:0x003e, B:20:0x0044, B:22:0x0048, B:24:0x0054, B:27:0x005a, B:29:0x0060, B:30:0x0074, B:34:0x0080, B:54:0x00ec, B:55:0x00ed, B:57:0x00f1, B:157:0x0347, B:156:0x033f, B:169:0x037d, B:158:0x034e, B:168:0x037c, B:159:0x035c, B:161:0x0360, B:170:0x037e, B:166:0x0373, B:171:0x0385, B:16:0x0031, B:162:0x0369, B:164:0x036d, B:35:0x0081, B:37:0x0085, B:39:0x008f, B:40:0x00aa, B:42:0x00b2, B:44:0x00c0, B:46:0x00ca, B:47:0x00cd, B:52:0x00dd, B:53:0x00e1, B:49:0x00d1, B:58:0x00fa, B:60:0x00fe, B:63:0x010c, B:65:0x0116, B:67:0x011e, B:68:0x0122, B:69:0x0133, B:71:0x0139, B:73:0x0144, B:74:0x0149, B:76:0x015b, B:78:0x0160, B:83:0x016a, B:154:0x033d, B:132:0x029e, B:134:0x02a9, B:135:0x02ae, B:136:0x02b7, B:141:0x02d8, B:142:0x02e0, B:144:0x02e4, B:146:0x02ea, B:147:0x02fc, B:148:0x0311, B:150:0x031e, B:152:0x032e, B:85:0x0176, B:87:0x017a, B:89:0x0183, B:91:0x018d, B:93:0x019f, B:94:0x01a8, B:96:0x01b2, B:97:0x01b5, B:98:0x01b8, B:100:0x01c3, B:101:0x01cc, B:103:0x01d6, B:104:0x01d9, B:153:0x0336, B:111:0x01e6, B:113:0x01f1, B:114:0x0204, B:116:0x020a, B:117:0x021d, B:119:0x023a, B:120:0x0243, B:122:0x024b, B:124:0x0251, B:125:0x0256, B:127:0x0261, B:129:0x027b, B:130:0x0284, B:131:0x028b), top: B:183:0x000f, outer: #9, inners: #2, #6, #8 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(final android.content.Context r21) {
        /*
            Method dump skipped, instructions count: 931
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00770Cr.A00(android.content.Context):void");
    }

    public static void A01(Context context, ArrayList<AbstractC00750Cp> arrayList, int i) {
        A03 = new C0UN(context, i);
        if (Log.isLoggable("SoLoader", 3)) {
            AnonymousClass008.A0I("adding application source: ", A03.toString());
        }
        arrayList.add(0, A03);
    }

    public static void A02(String str) {
        if (A00) {
            A06(str, 0);
        } else {
            C0AB.A01(str);
        }
    }

    public static boolean A04() {
        if (A0C != null) {
            return true;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        reentrantReadWriteLock.readLock().lock();
        try {
            return A0C != null;
        } finally {
            A03(reentrantReadWriteLock);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:184:?, code lost:
    
        throw r8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00a5, code lost:
    
        if (kotlin.C00770Cr.A05 == null) goto L166;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00ab, code lost:
    
        if (android.util.Log.isLoggable("SoLoader", 3) == false) goto L52;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00ad, code lost:
    
        kotlin.AnonymousClass008.A0I("Trying backup SoSource for ", r21);
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b2, code lost:
    
        r13 = kotlin.C00770Cr.A05;
        r0 = r13.length;
        r14 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00c0, code lost:
    
        if (r14 >= r0) goto L166;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00c2, code lost:
    
        r12 = r13[r14];
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00c4, code lost:
    
        monitor-enter(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00c5, code lost:
    
        r15 = r12.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00c7, code lost:
    
        monitor-enter(r15);
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00c8, code lost:
    
        r0 = r15.get(r21);
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00cc, code lost:
    
        if (r0 != null) goto L65;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00ce, code lost:
    
        r0 = new java.lang.Object();
        r15.put(r21, r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00d6, code lost:
    
        monitor-exit(r15);
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00d7, code lost:
    
        monitor-enter(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00d8, code lost:
    
        r12.A00 = r21;
        r12.A04(2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x00de, code lost:
    
        monitor-exit(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x00df, code lost:
    
        monitor-exit(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x00e6, code lost:
    
        if (r12.A03(r10, r21, r23) != 1) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x00e9, code lost:
    
        r14 = r14 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x00ec, code lost:
    
        r4 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x00ee, code lost:
    
        r8 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x00f1, code lost:
    
        r8 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x00f3, code lost:
    
        throw r8;
     */
    /* JADX WARN: Removed duplicated region for block: B:114:0x018c A[Catch: all -> 0x0220, Merged into TryCatch #1 {all -> 0x0223, blocks: (B:19:0x0043, B:152:0x0222, B:21:0x0045, B:25:0x004d, B:29:0x0053, B:31:0x005b, B:32:0x0060, B:36:0x006f, B:40:0x007a, B:41:0x0080, B:85:0x00fa, B:87:0x00ff, B:112:0x0186, B:114:0x018c, B:115:0x0191, B:120:0x019a, B:122:0x01a0, B:123:0x01a7, B:149:0x021f, B:90:0x0106, B:91:0x0114, B:93:0x0119, B:94:0x0134, B:96:0x0138, B:97:0x0142, B:98:0x015e, B:139:0x01ff, B:138:0x01fa, B:106:0x0179, B:108:0x017e, B:129:0x01af, B:131:0x01bc, B:132:0x01c0, B:136:0x01f5, B:141:0x0201, B:143:0x0207, B:145:0x020f, B:146:0x021c), top: B:160:0x0043 }] */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0192 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A05(android.os.StrictMode.ThreadPolicy r20, @javax.annotation.Nullable java.lang.String r21, @javax.annotation.Nullable java.lang.String r22, int r23) {
        /*
            Method dump skipped, instructions count: 555
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00770Cr.A05(android.os.StrictMode$ThreadPolicy, java.lang.String, java.lang.String, int):boolean");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00d1  */
    /* JADX WARN: Type inference failed for: r6v0 */
    /* JADX WARN: Type inference failed for: r6v1 */
    /* JADX WARN: Type inference failed for: r6v3, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A06(java.lang.String r14, int r15) throws java.lang.UnsatisfiedLinkError {
        /*
            Method dump skipped, instructions count: 249
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00770Cr.A06(java.lang.String, int):boolean");
    }

    public static void A03(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().unlock();
    }
}
