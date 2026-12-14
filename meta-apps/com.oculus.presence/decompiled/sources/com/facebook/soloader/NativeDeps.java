package com.facebook.soloader;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C00170Hu;
import android.content.Context;
import android.util.Log;
import java.io.File;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* loaded from: classes.dex */
public final class NativeDeps {
    public static final float HASHMAP_LOAD_FACTOR = 1.0f;
    public static final int INITIAL_HASH = 5381;
    public static final int LIB_PREFIX_LEN = 3;
    public static final int LIB_PREFIX_SUFFIX_LEN = 6;
    public static final int LIB_SUFFIX_LEN = 3;
    public static final String LOG_TAG = "NativeDeps";
    public static final int WAITING_THREADS_WARNING_THRESHOLD = 3;
    public static byte[] sEncodedDeps;
    public static volatile boolean sInitialized;
    public static Map sPrecomputedDeps;
    public static List sPrecomputedLibs;
    public static volatile boolean sUseDepsFileAsync;
    public static final ReentrantReadWriteLock sWaitForDepsFileLock = new ReentrantReadWriteLock();

    public static int findNextLine(byte[] bArr, int i) {
        int length;
        while (true) {
            length = bArr.length;
            if (i >= length || bArr[i] == 10) {
                break;
            }
            i++;
        }
        return i < length ? i + 1 : i;
    }

    public static void indexDepsBytes(byte[] bArr, int i) {
        byte b;
        while (true) {
            int i2 = i;
            int i3 = INITIAL_HASH;
            while (true) {
                try {
                    b = bArr[i2];
                    if (b <= 32) {
                        break;
                    }
                    i3 = (i3 << 5) + i3 + b;
                    i2++;
                } catch (IndexOutOfBoundsException unused) {
                    if (i != bArr.length) {
                        indexLib(i3, i);
                        return;
                    }
                    return;
                }
            }
            indexLib(i3, i);
            boolean A1S = AnonymousClass002.A1S(b, 32);
            i = i2;
            while (true) {
                i++;
                if (A1S) {
                    break;
                }
                while (bArr[i] != 10) {
                    try {
                        i++;
                    } catch (IndexOutOfBoundsException unused2) {
                        return;
                    }
                }
                A1S = true;
            }
        }
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r1v3 int, still in use, count: 2, list:
          (r1v3 int) from 0x0008: IF  (r1v3 int) == (-1 int)  -> B:5:0x000a A[HIDDEN] (LINE:8)
          (r1v3 int) from 0x000c: PHI (r1v1 int) = (r1v0 int), (r1v3 int) binds: [B:15:0x000b, B:4:0x0008] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:114)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    public static boolean processDepsBytes(byte[] r7, byte[] r8) {
        /*
            r6 = 0
            if (r7 == 0) goto Lb
            int r1 = verifyBytesAndGetOffset(r7, r8)
            r0 = -1
            if (r1 != r0) goto Lc
        La:
            return r6
        Lb:
            r1 = 0
        Lc:
            int r5 = findNextLine(r8, r1)
            int r0 = r8.length
            if (r5 >= r0) goto La
            int r0 = r5 - r1
            r4 = 1
            int r0 = r0 - r4
            int r3 = parseLibCount(r8, r1, r0)
            if (r3 <= 0) goto La
            float r0 = (float) r3
            r2 = 1065353216(0x3f800000, float:1.0)
            float r0 = r0 / r2
            int r0 = (int) r0
            int r1 = r0 + 1
            java.util.HashMap r0 = new java.util.HashMap
            r0.<init>(r1, r2)
            com.facebook.soloader.NativeDeps.sPrecomputedDeps = r0
            java.util.ArrayList r0 = X.AnonymousClass000.A0w(r3)
            com.facebook.soloader.NativeDeps.sPrecomputedLibs = r0
            indexDepsBytes(r8, r5)
            java.util.List r0 = com.facebook.soloader.NativeDeps.sPrecomputedLibs
            int r0 = r0.size()
            if (r0 != r3) goto La
            com.facebook.soloader.NativeDeps.sEncodedDeps = r8
            com.facebook.soloader.NativeDeps.sInitialized = r4
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.NativeDeps.processDepsBytes(byte[], byte[]):boolean");
    }

    public static int verifyBytesAndGetOffset(byte[] bArr, byte[] bArr2) {
        int length;
        int length2;
        int i;
        if (bArr != null && (length = bArr.length) != 0 && (length2 = bArr2.length) >= (i = length + 4) && length2 == ByteBuffer.wrap(bArr2, length, 4).getInt() + i) {
            int i2 = 0;
            while (bArr[i2] == bArr2[i2]) {
                i2++;
                if (i2 >= length) {
                    return i;
                }
            }
        }
        return -1;
    }

    public static String[] awaitGetDepsFromPrecomputedDeps(String str) {
        if (sInitialized) {
            return tryGetDepsFromPrecomputedDeps(str);
        }
        if (!sUseDepsFileAsync) {
            return null;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = sWaitForDepsFileLock;
        reentrantReadWriteLock.readLock().lock();
        try {
            return tryGetDepsFromPrecomputedDeps(str);
        } finally {
            AnonymousClass001.A1R(reentrantReadWriteLock);
        }
    }

    public static String getLibString(int i) {
        byte[] bArr;
        if (i >= sPrecomputedLibs.size()) {
            return null;
        }
        int A07 = AnonymousClass001.A07(sPrecomputedLibs.get(i));
        int i2 = A07;
        while (true) {
            bArr = sEncodedDeps;
            if (i2 >= bArr.length || bArr[i2] <= 32) {
                break;
            }
            i2++;
        }
        int i3 = LIB_PREFIX_SUFFIX_LEN;
        int i4 = (i2 - A07) + i3;
        char[] cArr = new char[i4];
        cArr[0] = 'l';
        cArr[1] = 'i';
        cArr[2] = 'b';
        for (int i5 = 0; i5 < i4 - i3; i5++) {
            cArr[LIB_PREFIX_LEN + i5] = (char) bArr[A07 + i5];
        }
        cArr[i4 - 3] = '.';
        cArr[i4 - 2] = 's';
        cArr[i4 - 1] = 'o';
        return new String(cArr);
    }

    public static int hashLib(String str) {
        int i = INITIAL_HASH;
        for (int i2 = LIB_PREFIX_LEN; i2 < str.length() - LIB_SUFFIX_LEN; i2++) {
            i = str.codePointAt(i2) + (i << 5) + i;
        }
        return i;
    }

    public static void indexLib(int i, int i2) {
        List list = sPrecomputedLibs;
        Integer valueOf = Integer.valueOf(i2);
        list.add(valueOf);
        Map map = sPrecomputedDeps;
        Integer valueOf2 = Integer.valueOf(i);
        List list2 = (List) map.get(valueOf2);
        if (list2 == null) {
            list2 = AnonymousClass000.A0v();
            sPrecomputedDeps.put(valueOf2, list2);
        }
        list2.add(valueOf);
    }

    public static boolean libIsAtOffset(String str, int i) {
        int length;
        int i2;
        int i3 = LIB_PREFIX_LEN;
        while (true) {
            length = str.length();
            i2 = LIB_SUFFIX_LEN;
            if (i3 >= length - i2 || i >= sEncodedDeps.length || (str.codePointAt(i3) & 255) != sEncodedDeps[i]) {
                break;
            }
            i3++;
            i++;
        }
        return AnonymousClass000.A1V(i3, length - i2);
    }

    public static int parseLibCount(byte[] bArr, int i, int i2) {
        try {
            return Integer.parseInt(new String(bArr, i, i2));
        } catch (NumberFormatException unused) {
            return -1;
        }
    }

    public static String[] tryGetDepsFromPrecomputedDeps(String str) {
        int length;
        int offsetForLib;
        if (!sInitialized || (length = str.length()) <= LIB_PREFIX_SUFFIX_LEN || (offsetForLib = getOffsetForLib(str)) == -1) {
            return null;
        }
        return getDepsForLibAtOffset(offsetForLib, length);
    }

    public static boolean useDepsFile(final Context context, boolean z, final boolean z2) {
        if (!z) {
            return useDepsFileFromApkSync(context, z2);
        }
        new Thread(new Runnable() { // from class: com.facebook.soloader.NativeDeps.1
            @Override // java.lang.Runnable
            public void run() {
                ReentrantReadWriteLock reentrantReadWriteLock = NativeDeps.sWaitForDepsFileLock;
                reentrantReadWriteLock.writeLock().lock();
                NativeDeps.sUseDepsFileAsync = true;
                try {
                    NativeDeps.useDepsFileFromApkSync(context, z2);
                } finally {
                    int readLockCount = reentrantReadWriteLock.getReadLockCount();
                    if (readLockCount >= 3) {
                        Log.w(NativeDeps.LOG_TAG, C00170Hu.A0B("NativeDeps initialization finished with ", Integer.toString(readLockCount), " threads waiting."));
                    }
                    AnonymousClass002.A1R(reentrantReadWriteLock);
                    NativeDeps.sUseDepsFileAsync = false;
                }
            }
        }, "soloader-nativedeps-init").start();
        return true;
    }

    public static void verifyUninitialized() {
        if (sInitialized) {
            synchronized (NativeDeps.class) {
                if (sInitialized) {
                    throw AnonymousClass000.A0Z("Trying to initialize NativeDeps but it was already initialized");
                }
            }
        }
    }

    public static String[] getDependencies(String str, ElfByteChannel elfByteChannel) {
        String[] awaitGetDepsFromPrecomputedDeps = awaitGetDepsFromPrecomputedDeps(str);
        return awaitGetDepsFromPrecomputedDeps == null ? MinElf.extract_DT_NEEDED(elfByteChannel) : awaitGetDepsFromPrecomputedDeps;
    }

    public static String[] getDepsForLibAtOffset(int i, int i2) {
        byte b;
        ArrayList A0v = AnonymousClass000.A0v();
        int i3 = (i + i2) - LIB_PREFIX_SUFFIX_LEN;
        int i4 = 0;
        boolean z = false;
        while (true) {
            byte[] bArr = sEncodedDeps;
            if (i3 < bArr.length && (b = bArr[i3]) != 10) {
                if (b != 32) {
                    if (b < 48 || b > 57) {
                        break;
                    }
                    i4 = (i4 * 10) + (b - 48);
                    z = true;
                    i3++;
                } else {
                    if (z) {
                        String libString = getLibString(i4);
                        if (libString == null) {
                            break;
                        }
                        A0v.add(libString);
                        i4 = 0;
                        z = false;
                    } else {
                        continue;
                    }
                    i3++;
                }
            } else {
                break;
            }
        }
        if (z) {
            String libString2 = getLibString(i4);
            if (libString2 != null) {
                A0v.add(libString2);
            }
            return null;
        }
        if (A0v.size() != 0) {
            return AnonymousClass002.A1b(A0v);
        }
        return null;
    }

    public static int getOffsetForLib(String str) {
        List list = (List) sPrecomputedDeps.get(Integer.valueOf(hashLib(str)));
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                int A0G = AnonymousClass000.A0G(it);
                if (libIsAtOffset(str, A0G)) {
                    return A0G;
                }
            }
        }
        return -1;
    }

    public static boolean initDeps(Context context, boolean z) {
        byte[] readNativeDepsFromApk;
        byte[] bArr;
        verifyUninitialized();
        if (z) {
            bArr = SysUtil.makeApkDepBlock(AnonymousClass002.A0c(context), context);
            readNativeDepsFromApk = NativeDepsUnpacker.readNativeDepsFromDisk(context);
        } else {
            readNativeDepsFromApk = NativeDepsUnpacker.readNativeDepsFromApk(context);
            bArr = null;
        }
        return processDepsBytes(bArr, readNativeDepsFromApk);
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0011, code lost:
    
        if (r2 != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean useDepsFileFromApkSync(android.content.Context r3, boolean r4) {
        /*
            boolean r2 = initDeps(r3, r4)     // Catch: java.io.IOException -> L7
            if (r2 != 0) goto L1a
            goto L8
        L7:
            r2 = 0
        L8:
            if (r4 == 0) goto L13
            com.facebook.soloader.NativeDepsUnpacker.ensureNativeDepsAvailable(r3)     // Catch: java.io.IOException -> L11
            boolean r2 = initDeps(r3, r4)     // Catch: java.io.IOException -> L11
        L11:
            if (r2 != 0) goto L1a
        L13:
            java.lang.String r1 = "NativeDeps"
            java.lang.String r0 = "Failed to extract native deps from APK, falling back to using MinElf to get library dependencies."
            android.util.Log.w(r1, r0)
        L1a:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.NativeDeps.useDepsFileFromApkSync(android.content.Context, boolean):boolean");
    }

    public static String[] getDependencies(String str, File file) {
        String[] awaitGetDepsFromPrecomputedDeps = awaitGetDepsFromPrecomputedDeps(str);
        if (awaitGetDepsFromPrecomputedDeps == null) {
            return MinElf.extract_DT_NEEDED(file);
        }
        return awaitGetDepsFromPrecomputedDeps;
    }
}
