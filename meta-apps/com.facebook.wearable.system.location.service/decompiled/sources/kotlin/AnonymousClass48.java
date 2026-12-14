package kotlin;

import android.content.Context;
import android.util.Log;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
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
/* renamed from: X.48, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass48 {
    public static boolean A00 = true;
    public static int A01;

    @GuardedBy("sSoSourcesLock")
    public static int A02;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static B4 A03;

    @Nullable
    public static As A04;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static C5t[] A05;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static volatile AnonymousClass49[] A0C;
    public static final ReentrantReadWriteLock A08 = new ReentrantReadWriteLock();

    @GuardedBy("sSoSourcesLock")
    public static final AtomicInteger A07 = new AtomicInteger(0);

    @GuardedBy("SoLoader.class")
    public static final HashSet<String> A06 = new HashSet<>();

    @GuardedBy("SoLoader.class")
    public static final Map<String, Object> A0A = new HashMap();
    public static final Set<String> A0B = Collections.newSetFromMap(new ConcurrentHashMap());
    public static final String[] A09 = {System.mapLibraryName("breakpad")};

    public static void A00(Context context, ArrayList<AnonymousClass49> arrayList, int i) {
        B4 b4 = new B4(context, i);
        A03 = b4;
        if (Log.isLoggable("SoLoader", 3)) {
            b4.toString();
        }
        arrayList.add(0, A03);
    }

    public static boolean A02() {
        if (A0C != null) {
            return true;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = A08;
        reentrantReadWriteLock.readLock().lock();
        try {
            return A0C != null;
        } finally {
            A01(reentrantReadWriteLock);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00cd A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00db A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r4v0 */
    /* JADX WARN: Type inference failed for: r4v1 */
    /* JADX WARN: Type inference failed for: r4v3, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A04(java.lang.String r13, int r14) throws java.lang.UnsatisfiedLinkError {
        /*
            Method dump skipped, instructions count: 236
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass48.A04(java.lang.String, int):boolean");
    }

    public static void A01(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().unlock();
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x014c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A03(android.os.StrictMode.ThreadPolicy r20, @javax.annotation.Nullable java.lang.String r21, @javax.annotation.Nullable java.lang.String r22, int r23) {
        /*
            Method dump skipped, instructions count: 523
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass48.A03(android.os.StrictMode$ThreadPolicy, java.lang.String, java.lang.String, int):boolean");
    }
}
