package kotlin;

import android.content.Context;
import java.io.IOException;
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
/* renamed from: X.16u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C070316u {
    public static boolean A00 = true;
    public static int A01;

    @GuardedBy("sSoSourcesLock")
    public static int A02;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static C05390qn A03;

    @Nullable
    public static C16q A04;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static AbstractC01700Hr[] A05;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static volatile C16v[] A0C;
    public static final ReentrantReadWriteLock A08 = new ReentrantReadWriteLock();

    @GuardedBy("sSoSourcesLock")
    public static final AtomicInteger A07 = new AtomicInteger(0);

    @GuardedBy("SoLoader.class")
    public static final HashSet<String> A06 = AnonymousClass001.A0q();

    @GuardedBy("SoLoader.class")
    public static final Map<String, Object> A0A = AnonymousClass001.A0p();
    public static final Set<String> A0B = Collections.newSetFromMap(new ConcurrentHashMap());
    public static final String[] A09 = {System.mapLibraryName("breakpad")};

    public static void A01(Context context) {
        try {
            A02(context, A09, 0);
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static int A00() {
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        reentrantReadWriteLock.writeLock().lock();
        try {
            int i = A02;
            boolean A1O = AnonymousClass001.A1O(i & 2);
            int i2 = A1O;
            if ((i & 256) != 0) {
                i2 = (A1O ? 1 : 0) | 4;
            }
            return i2;
        } finally {
            A04(reentrantReadWriteLock);
        }
    }

    public static void A03(C16v c16v) throws IOException {
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        reentrantReadWriteLock.writeLock().lock();
        try {
            if (!A06()) {
                throw AnonymousClass001.A0N("SoLoader.init() not yet called");
            }
            c16v.A04(A00());
            C16v[] c16vArr = new C16v[A0C.length + 1];
            c16vArr[0] = c16v;
            System.arraycopy(A0C, 0, c16vArr, 1, A0C.length);
            A0C = c16vArr;
            A07.getAndIncrement();
        } finally {
            A04(reentrantReadWriteLock);
        }
    }

    public static boolean A06() {
        if (A0C != null) {
            return true;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        reentrantReadWriteLock.readLock().lock();
        try {
            return A0C != null;
        } finally {
            A05(reentrantReadWriteLock);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x014c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A07(android.os.StrictMode.ThreadPolicy r20, @javax.annotation.Nullable java.lang.String r21, @javax.annotation.Nullable java.lang.String r22, int r23) {
        /*
            Method dump skipped, instructions count: 523
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C070316u.A07(android.os.StrictMode$ThreadPolicy, java.lang.String, java.lang.String, int):boolean");
    }

    public static boolean A08(String str) {
        return A00 ? A09(str, 0) : AnonymousClass178.A02(str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00c8 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00d6 A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r4v0 */
    /* JADX WARN: Type inference failed for: r4v1 */
    /* JADX WARN: Type inference failed for: r4v3, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A09(java.lang.String r13, int r14) throws java.lang.UnsatisfiedLinkError {
        /*
            Method dump skipped, instructions count: 227
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C070316u.A09(java.lang.String, int):boolean");
    }

    public static void A04(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.writeLock().unlock();
    }

    public static void A05(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().unlock();
    }

    /* JADX WARN: Removed duplicated region for block: B:152:0x0280 A[Catch: all -> 0x02b0, TryCatch #0 {all -> 0x02b0, blocks: (B:5:0x000e, B:8:0x0012, B:10:0x0020, B:13:0x003b, B:15:0x003f, B:17:0x0043, B:20:0x004a, B:22:0x0054, B:25:0x005a, B:27:0x0060, B:29:0x0066, B:31:0x006a, B:37:0x007a, B:38:0x007b, B:40:0x007f, B:45:0x026d, B:46:0x0271, B:62:0x00e4, B:140:0x0268, B:143:0x029d, B:144:0x02a0, B:145:0x0274, B:149:0x027e, B:152:0x0280, B:154:0x0284, B:160:0x02a1, B:162:0x0298, B:164:0x02a4, B:167:0x002e, B:156:0x028d, B:158:0x0291, B:42:0x0088, B:47:0x008e, B:50:0x009c, B:52:0x00a6, B:54:0x00ae, B:55:0x00b2, B:56:0x00c3, B:58:0x00c9, B:64:0x00e8, B:70:0x017f, B:71:0x0185, B:73:0x00f5, B:75:0x0102, B:76:0x0105, B:78:0x0117, B:80:0x011b, B:82:0x0124, B:84:0x012e, B:86:0x0140, B:87:0x0143, B:89:0x014d, B:91:0x0150, B:94:0x0153, B:96:0x015e, B:97:0x0161, B:99:0x016b, B:100:0x016e, B:105:0x0178, B:107:0x0187, B:109:0x0194, B:110:0x0197, B:112:0x01a5, B:114:0x01b8, B:117:0x0226, B:118:0x01bc, B:120:0x01d9, B:121:0x01dc, B:123:0x01e4, B:125:0x01ef, B:127:0x0209, B:129:0x020c, B:132:0x0213, B:134:0x0237, B:135:0x0248, B:137:0x024c, B:139:0x0261, B:33:0x006b, B:35:0x006f), top: B:4:0x000e, inners: #4, #5, #6 }] */
    /* JADX WARN: Removed duplicated region for block: B:15:0x003f A[Catch: all -> 0x02b0, TryCatch #0 {all -> 0x02b0, blocks: (B:5:0x000e, B:8:0x0012, B:10:0x0020, B:13:0x003b, B:15:0x003f, B:17:0x0043, B:20:0x004a, B:22:0x0054, B:25:0x005a, B:27:0x0060, B:29:0x0066, B:31:0x006a, B:37:0x007a, B:38:0x007b, B:40:0x007f, B:45:0x026d, B:46:0x0271, B:62:0x00e4, B:140:0x0268, B:143:0x029d, B:144:0x02a0, B:145:0x0274, B:149:0x027e, B:152:0x0280, B:154:0x0284, B:160:0x02a1, B:162:0x0298, B:164:0x02a4, B:167:0x002e, B:156:0x028d, B:158:0x0291, B:42:0x0088, B:47:0x008e, B:50:0x009c, B:52:0x00a6, B:54:0x00ae, B:55:0x00b2, B:56:0x00c3, B:58:0x00c9, B:64:0x00e8, B:70:0x017f, B:71:0x0185, B:73:0x00f5, B:75:0x0102, B:76:0x0105, B:78:0x0117, B:80:0x011b, B:82:0x0124, B:84:0x012e, B:86:0x0140, B:87:0x0143, B:89:0x014d, B:91:0x0150, B:94:0x0153, B:96:0x015e, B:97:0x0161, B:99:0x016b, B:100:0x016e, B:105:0x0178, B:107:0x0187, B:109:0x0194, B:110:0x0197, B:112:0x01a5, B:114:0x01b8, B:117:0x0226, B:118:0x01bc, B:120:0x01d9, B:121:0x01dc, B:123:0x01e4, B:125:0x01ef, B:127:0x0209, B:129:0x020c, B:132:0x0213, B:134:0x0237, B:135:0x0248, B:137:0x024c, B:139:0x0261, B:33:0x006b, B:35:0x006f), top: B:4:0x000e, inners: #4, #5, #6 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(final android.content.Context r14, java.lang.String[] r15, @javax.annotation.Nullable int r16) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 694
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C070316u.A02(android.content.Context, java.lang.String[], int):void");
    }
}
