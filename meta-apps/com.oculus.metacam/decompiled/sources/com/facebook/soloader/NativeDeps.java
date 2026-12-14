package com.facebook.soloader;

import android.content.Context;
import android.util.Log;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class NativeDeps {

    @Nullable
    public static byte[] sEncodedDeps;
    public static volatile boolean sInitialized;
    public static Map<Integer, List<Integer>> sPrecomputedDeps;
    public static List<Integer> sPrecomputedLibs;
    public static volatile boolean sUseDepsFileAsync;
    public static final int LIB_PREFIX_SUFFIX_LEN = 3 + 3;
    public static final ReentrantReadWriteLock sWaitForDepsFileLock = new ReentrantReadWriteLock();

    @Nullable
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
            reentrantReadWriteLock.readLock().unlock();
        }
    }

    public static String[] getDependencies(String str, ElfByteChannel elfByteChannel) throws IOException {
        String[] awaitGetDepsFromPrecomputedDeps = awaitGetDepsFromPrecomputedDeps(str);
        if (awaitGetDepsFromPrecomputedDeps != null) {
            return awaitGetDepsFromPrecomputedDeps;
        }
        if (elfByteChannel instanceof ElfFileChannel) {
            return MinElf.extract_DT_NEEDED_with_retries((ElfFileChannel) elfByteChannel);
        }
        return MinElf.extract_DT_NEEDED_no_retries(elfByteChannel);
    }

    @Nullable
    public static String getLibString(int i) {
        byte[] bArr;
        if (i >= sPrecomputedLibs.size()) {
            return null;
        }
        int intValue = sPrecomputedLibs.get(i).intValue();
        int i2 = intValue;
        while (true) {
            bArr = sEncodedDeps;
            if (i2 >= bArr.length || bArr[i2] <= 32) {
                break;
            }
            i2++;
        }
        int i3 = LIB_PREFIX_SUFFIX_LEN;
        int i4 = (i2 - intValue) + i3;
        char[] cArr = new char[i4];
        cArr[0] = 'l';
        cArr[1] = 'i';
        cArr[2] = 'b';
        for (int i5 = 0; i5 < i4 - i3; i5++) {
            cArr[3 + i5] = (char) bArr[intValue + i5];
        }
        cArr[i4 - 3] = '.';
        cArr[i4 - 2] = 's';
        cArr[i4 - 1] = 'o';
        return new String(cArr);
    }

    public static void indexLib(int i, int i2) {
        List<Integer> list = sPrecomputedLibs;
        Integer valueOf = Integer.valueOf(i2);
        list.add(valueOf);
        Map<Integer, List<Integer>> map = sPrecomputedDeps;
        Integer valueOf2 = Integer.valueOf(i);
        List<Integer> list2 = map.get(valueOf2);
        if (list2 == null) {
            list2 = new ArrayList<>();
            sPrecomputedDeps.put(valueOf2, list2);
        }
        list2.add(valueOf);
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0028, code lost:
    
        if (r3 == (-1)) goto L15;
     */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00be  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean initDeps(android.content.Context r10, boolean r11) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 202
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.NativeDeps.initDeps(android.content.Context, boolean):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:68:0x0065, code lost:
    
        r1 = true;
     */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String[] tryGetDepsFromPrecomputedDeps(java.lang.String r11) {
        /*
            boolean r1 = com.facebook.soloader.NativeDeps.sInitialized
            r0 = 0
            if (r1 != 0) goto L6
            return r0
        L6:
            int r8 = r11.length()
            int r7 = com.facebook.soloader.NativeDeps.LIB_PREFIX_SUFFIX_LEN
            if (r8 > r7) goto Lf
            return r0
        Lf:
            r3 = 3
            r1 = 5381(0x1505, float:7.54E-42)
        L12:
            r2 = 3
            int r9 = r8 - r2
            if (r3 >= r9) goto L22
            int r2 = r1 << 5
            int r2 = r2 + r1
            int r1 = r11.codePointAt(r3)
            int r1 = r1 + r2
            int r3 = r3 + 1
            goto L12
        L22:
            java.util.Map<java.lang.Integer, java.util.List<java.lang.Integer>> r2 = com.facebook.soloader.NativeDeps.sPrecomputedDeps
            java.lang.Integer r1 = java.lang.Integer.valueOf(r1)
            java.lang.Object r1 = r2.get(r1)
            java.util.List r1 = (java.util.List) r1
            r5 = -1
            if (r1 != 0) goto L35
            r6 = r5
        L32:
            if (r6 != r5) goto L6d
            return r0
        L35:
            java.util.Iterator r10 = r1.iterator()
        L39:
            boolean r1 = r10.hasNext()
            if (r1 == 0) goto L6b
            java.lang.Object r1 = r10.next()
            java.lang.Integer r1 = (java.lang.Integer) r1
            int r6 = r1.intValue()
            r4 = r6
            r3 = 3
        L4b:
            if (r3 >= r9) goto L63
            byte[] r1 = com.facebook.soloader.NativeDeps.sEncodedDeps
            int r1 = r1.length
            if (r4 >= r1) goto L63
            int r1 = r11.codePointAt(r3)
            r2 = r1 & 255(0xff, float:3.57E-43)
            byte[] r1 = com.facebook.soloader.NativeDeps.sEncodedDeps
            r1 = r1[r4]
            if (r2 != r1) goto L63
            int r3 = r3 + 1
            int r4 = r4 + 1
            goto L4b
        L63:
            if (r3 != r9) goto L69
            r1 = 1
        L66:
            if (r1 == 0) goto L39
            goto L32
        L69:
            r1 = 0
            goto L66
        L6b:
            r6 = r5
            goto L32
        L6d:
            java.util.ArrayList r4 = new java.util.ArrayList
            r4.<init>()
            int r6 = r6 + r8
            int r6 = r6 - r7
            r2 = 0
            r5 = 0
        L76:
            byte[] r3 = com.facebook.soloader.NativeDeps.sEncodedDeps
            int r1 = r3.length
            if (r6 >= r1) goto La4
            r3 = r3[r6]
            r1 = 10
            if (r3 == r1) goto La4
            r1 = 32
            if (r3 != r1) goto L95
            if (r5 == 0) goto L92
            java.lang.String r1 = getLibString(r2)
            if (r1 == 0) goto Lc1
            r4.add(r1)
            r2 = 0
            r5 = 0
        L92:
            int r6 = r6 + 1
            goto L76
        L95:
            r1 = 48
            if (r3 < r1) goto Lc1
            r1 = 57
            if (r3 > r1) goto Lc1
            int r2 = r2 * 10
            int r1 = r3 + (-48)
            int r2 = r2 + r1
            r5 = 1
            goto L92
        La4:
            if (r5 == 0) goto Laf
            java.lang.String r1 = getLibString(r2)
            if (r1 == 0) goto Lc1
            r4.add(r1)
        Laf:
            int r1 = r4.size()
            if (r1 == 0) goto Lc1
            int r0 = r4.size()
            java.lang.String[] r0 = new java.lang.String[r0]
            java.lang.Object[] r0 = r4.toArray(r0)
            java.lang.String[] r0 = (java.lang.String[]) r0
        Lc1:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.NativeDeps.tryGetDepsFromPrecomputedDeps(java.lang.String):java.lang.String[]");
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
                        Log.w("NativeDeps", "NativeDeps initialization finished with " + Integer.toString(readLockCount) + " threads waiting.");
                    }
                    reentrantReadWriteLock.writeLock().unlock();
                    NativeDeps.sUseDepsFileAsync = false;
                }
            }
        }, "soloader-nativedeps-init").start();
        return true;
    }

    public static boolean useDepsFileFromApkSync(Context context, boolean z) {
        boolean z2;
        try {
            z2 = initDeps(context, z);
        } catch (IOException unused) {
            z2 = false;
        }
        if (!z2 && z) {
            try {
                NativeDepsUnpacker.ensureNativeDepsAvailable(context);
                z2 = initDeps(context, z);
            } catch (IOException unused2) {
            }
        }
        if (!z2) {
            Log.w("NativeDeps", "Failed to extract native deps from APK, falling back to using MinElf to get library dependencies.");
        }
        return z2;
    }

    public static void verifyUninitialized() {
        if (sInitialized) {
            synchronized (NativeDeps.class) {
                if (sInitialized) {
                    throw new IllegalStateException("Trying to initialize NativeDeps but it was already initialized");
                }
            }
        }
    }
}
