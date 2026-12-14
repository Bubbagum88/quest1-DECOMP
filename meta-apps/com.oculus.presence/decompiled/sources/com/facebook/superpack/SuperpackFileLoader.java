package com.facebook.superpack;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C0Ki;
import X.C0ef;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.soloader.ElfByteChannel;
import com.facebook.soloader.SoFileLoader;
import com.facebook.soloader.SoLoader;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.lang.reflect.Method;
import java.math.BigInteger;
import java.nio.ByteBuffer;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class SuperpackFileLoader implements SoFileLoader {
    public static final String LOADER_CLASS = "com.facebook.superpack.SuperpackFileLoader";
    public static final String SUPERPACK_EXTENSION = ".spk";
    public static final String SUPERPACK_LIBNAME = "libsuperpack-jni.so";
    public static final String SUPERPACK_LIBNAME_FOR_SOLOADER = "superpack-jni";
    public static final String TAG = "SuperpackFileLoader";
    public static SuperpackFileLoader sInstance;
    public static boolean sLoadedSuperpack;
    public static final String[] COMPRESSION_EXTENSIONS = {".lz4", ".zst", ".xz", ".zstd", ".br", ".spo"};
    public static final Map sPendingMappings = Collections.synchronizedMap(AnonymousClass001.A11());
    public static final Set HOLDOUT_LIBRARIES = new HashSet(Arrays.asList("libliger.so"));
    public static final String[] SIGMUX_LIB = {"libdistractmerged.so", "libsigmux.so"};
    public static final String[] SIGMUX_SOLOADER_LIB = {"distractmerged", "sigmux"};
    public boolean mUnloadLibraries = false;
    public boolean mForceSystemLoad = false;
    public final Runtime mRuntime = Runtime.getRuntime();
    public final Method mNativeLoadRuntimeMethod = null;
    public final boolean mHasNativeLoadMethod = false;
    public final String mLocalLdLibraryPath = null;
    public final String mLocalLdLibraryPathNoZips = null;

    public class MappingInfo {
        public final byte[] buildId;
        public final long fileOffset;
        public final long mappingSize;
        public final String name;
        public final long startAddress;

        public MappingInfo(String str, byte[] bArr, long j, long j2, long j3) {
            this.name = str;
            this.buildId = bArr;
            this.startAddress = j;
            this.mappingSize = j2;
            this.fileOffset = j3;
        }
    }

    public static void addMappingsToBreakpad(MappingInfo[] mappingInfoArr) {
        for (MappingInfo mappingInfo : mappingInfoArr) {
            addMappingToBreakpad(mappingInfo);
        }
    }

    public static native boolean canLoadInMemoryNative();

    public static native MappingInfo[] loadBytesNative(String str, byte[] bArr);

    public static native MappingInfo[] loadFdNative(String str, int i, long j, long j2);

    public static native void loadFileNative(String str);

    public void setUnloadLibraries() {
        this.mUnloadLibraries = true;
    }

    public static void addMappingToBreakpad(MappingInfo mappingInfo) {
        if (!AnonymousClass000.A1X(BreakpadManager.mNativeLibraryName)) {
            sPendingMappings.put(Long.valueOf(mappingInfo.startAddress), mappingInfo);
            return;
        }
        String str = mappingInfo.name;
        byte[] bArr = mappingInfo.buildId;
        BreakpadManager.addMappingInfo(str, bArr, bArr.length, mappingInfo.startAddress, mappingInfo.mappingSize, mappingInfo.fileOffset);
    }

    public static boolean canLoadLibraryInMemory(String str) {
        return !HOLDOUT_LIBRARIES.contains(str);
    }

    private void ensureMappingsRegistered() {
        if (AnonymousClass000.A1X(BreakpadManager.mNativeLibraryName)) {
            Map map = sPendingMappings;
            if (map.isEmpty()) {
                return;
            }
            ArrayList A0w = AnonymousClass000.A0w(map.size());
            synchronized (sPendingMappings) {
                Iterator A12 = AnonymousClass000.A12(map);
                while (A12.hasNext()) {
                    A0w.add((MappingInfo) AnonymousClass000.A17(A12).getValue());
                    A12.remove();
                }
            }
            Iterator it = A0w.iterator();
            while (it.hasNext()) {
                MappingInfo mappingInfo = (MappingInfo) it.next();
                String str = mappingInfo.name;
                byte[] bArr = mappingInfo.buildId;
                BreakpadManager.addMappingInfo(str, bArr, bArr.length, mappingInfo.startAddress, mappingInfo.mappingSize, mappingInfo.fileOffset);
            }
        }
    }

    public static File getCompressedSoFileOrNull(File file, String str) {
        for (String str2 : COMPRESSION_EXTENSIONS) {
            File A0g = AnonymousClass001.A0g(file, AnonymousClass000.A0k(str2, AnonymousClass000.A0n(str)));
            if (A0g.exists()) {
                return A0g;
            }
            File A0g2 = AnonymousClass001.A0g(file, C00170Hu.A0B(str, SUPERPACK_EXTENSION, str2));
            if (A0g2.exists()) {
                return A0g2;
            }
        }
        return null;
    }

    public static SuperpackFileLoader getInstance() {
        if (sInstance == null) {
            synchronized (SuperpackFileLoader.class) {
                if (sInstance == null) {
                    sInstance = new SuperpackFileLoader();
                }
            }
        }
        return sInstance;
    }

    public static String getLibraryName(String str) {
        int lastIndexOf = str.lastIndexOf(File.separatorChar);
        int lastIndexOf2 = str.lastIndexOf(".so");
        int i = lastIndexOf + 1;
        return lastIndexOf2 == -1 ? str.substring(i) : str.substring(i, lastIndexOf2 + 3);
    }

    public static boolean isLibraryCompressed(String str) {
        return !str.endsWith(".so");
    }

    public static boolean isLoadingInMemorySupported() {
        if (!sLoadedSuperpack) {
            SoLoader.loadLibrary(SUPERPACK_LIBNAME_FOR_SOLOADER);
        }
        return canLoadInMemoryNative();
    }

    public static boolean isSuperpackLib(String str) {
        return str.regionMatches(str.lastIndexOf(File.separatorChar) + 1, SUPERPACK_LIBNAME, 0, 19);
    }

    public static MappingInfo[] loadFd(String str, C0ef c0ef) {
        throw AnonymousClass001.A0l("hasBackingFile");
    }

    private void loadLibrary(String str) {
        if (sLoadedSuperpack) {
            loadFile(str);
            ensureMappingsRegistered();
        } else {
            System.load(str);
            if (isSuperpackLib(str)) {
                sLoadedSuperpack = true;
            }
        }
    }

    public static void loadSigmux() {
        String[] strArr = SIGMUX_SOLOADER_LIB;
        for (String str : strArr) {
            if (SoLoader.getSoFile(str) != null) {
                SoLoader.loadLibrary(str);
                return;
            }
        }
        UnsatisfiedLinkError e = null;
        for (String str2 : strArr) {
            try {
                SoLoader.loadLibrary(str2);
                return;
            } catch (UnsatisfiedLinkError e2) {
                e = e2;
            }
        }
        if (e != null) {
            C0Ki.A04(TAG, "Failed to load sigmux when loading superpack loader", e);
            throw e;
        }
    }

    public static Method tryGetLoaderMethod(String str, Class... clsArr) {
        try {
            return Class.forName(LOADER_CLASS).getMethod(str, clsArr);
        } catch (ClassNotFoundException e) {
            C0Ki.A04(TAG, "Could not find class com.facebook.superpack.SuperpackFileLoader", e);
            throw AnonymousClass002.A0o("Could not find class com.facebook.superpack.SuperpackFileLoader", e);
        } catch (NoSuchMethodException e2) {
            String A0D = C00170Hu.A0D("Could not find method ", str, " in ", LOADER_CLASS);
            C0Ki.A04(TAG, A0D, e2);
            throw AnonymousClass002.A0o(A0D, e2);
        }
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:23:0x0033
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    @Override // com.facebook.soloader.SoFileLoader
    public void load(java.lang.String r8, int r9) {
        /*
            r7 = this;
            boolean r0 = r7.mHasNativeLoadMethod
            if (r0 == 0) goto L5d
            r5 = 0
            r1 = 4
            r0 = r9 & 4
            if (r0 != r1) goto Ld
            java.lang.String r6 = r7.mLocalLdLibraryPath
            goto Lf
        Ld:
            java.lang.String r6 = r7.mLocalLdLibraryPathNoZips
        Lf:
            java.lang.Runtime r3 = r7.mRuntime     // Catch: java.lang.Throwable -> L36 java.lang.Throwable -> L46
            monitor-enter(r3)     // Catch: java.lang.Throwable -> L36 java.lang.Throwable -> L46
            java.lang.reflect.Method r2 = r7.mNativeLoadRuntimeMethod     // Catch: java.lang.Throwable -> L33
            java.lang.Runtime r1 = r7.mRuntime     // Catch: java.lang.Throwable -> L33
            java.lang.Class<com.facebook.soloader.SoLoader> r0 = com.facebook.soloader.SoLoader.class
            java.lang.ClassLoader r0 = r0.getClassLoader()     // Catch: java.lang.Throwable -> L33
            java.lang.Object[] r0 = new java.lang.Object[]{r8, r0, r6}     // Catch: java.lang.Throwable -> L33
            java.lang.Object r1 = r2.invoke(r1, r0)     // Catch: java.lang.Throwable -> L33
            java.lang.String r1 = (java.lang.String) r1     // Catch: java.lang.Throwable -> L33
            if (r1 != 0) goto L2a
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L30
            return
        L2a:
            java.lang.UnsatisfiedLinkError r0 = new java.lang.UnsatisfiedLinkError     // Catch: java.lang.Throwable -> L30
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L30
            throw r0     // Catch: java.lang.Throwable -> L30
        L30:
            r0 = move-exception
            r5 = r1
            goto L34
        L33:
            r0 = move-exception
        L34:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L33
            throw r0     // Catch: java.lang.Throwable -> L36 java.lang.Throwable -> L36 java.lang.Throwable -> L36 java.lang.Throwable -> L46
        L36:
            r1 = move-exception
            java.lang.String r0 = "Error: Cannot load "
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)     // Catch: java.lang.Throwable -> L46
            java.lang.String r5 = X.AnonymousClass000.A0k(r8, r0)     // Catch: java.lang.Throwable -> L46
            java.lang.RuntimeException r0 = X.AnonymousClass002.A0o(r5, r1)     // Catch: java.lang.Throwable -> L46
            throw r0     // Catch: java.lang.Throwable -> L46
        L46:
            r4 = move-exception
            if (r5 == 0) goto L5c
            java.lang.String r3 = com.facebook.superpack.SuperpackFileLoader.TAG
            java.lang.String r2 = " lib hash: "
            java.lang.String r1 = r7.getLibHash(r8)
            java.lang.String r0 = " search path is "
            java.lang.Object[] r1 = new java.lang.Object[]{r5, r2, r1, r0, r6}
            java.lang.String r0 = "Error when loading lib: "
            X.C0Ki.A0B(r3, r0, r1)
        L5c:
            throw r4
        L5d:
            boolean r0 = r7.mForceSystemLoad
            if (r0 == 0) goto L65
            java.lang.System.load(r8)
            return
        L65:
            r7.loadLibrary(r8)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.superpack.SuperpackFileLoader.load(java.lang.String, int):void");
    }

    public void setForceSystemLoad(boolean z) {
        this.mForceSystemLoad = z;
    }

    private String getLibHash(String str) {
        try {
            File A0d = AnonymousClass002.A0d(str);
            MessageDigest messageDigest = MessageDigest.getInstance("MD5");
            FileInputStream A0K = AnonymousClass003.A0K(A0d);
            try {
                byte[] bArr = new byte[4096];
                while (true) {
                    int read = A0K.read(bArr);
                    if (read <= 0) {
                        String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%32x", new BigInteger(1, messageDigest.digest()));
                        A0K.close();
                        return formatStrLocaleSafe;
                    }
                    messageDigest.update(bArr, 0, read);
                }
            } catch (Throwable th) {
                try {
                    A0K.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException | SecurityException | NoSuchAlgorithmException e) {
            return e.toString();
        }
    }

    public static Method getNativeLoadRuntimeMethod() {
        return null;
    }

    public static MappingInfo[] loadBytes(String str, ElfByteChannel elfByteChannel) {
        try {
            ByteBuffer allocate = ByteBuffer.allocate((int) elfByteChannel.size());
            elfByteChannel.read(allocate);
            MappingInfo[] loadBytesNative = loadBytesNative(str, allocate.array());
            if (loadBytesNative != null) {
                addMappingsToBreakpad(loadBytesNative);
            }
            return loadBytesNative;
        } catch (IOException unused) {
            throw AnonymousClass003.A0P(C00170Hu.A0B("Failed to load ", str, ": Could not read file"));
        }
    }

    public static void loadFile(String str) {
        try {
            loadFileNative(str);
        } catch (UnsatisfiedLinkError e) {
            if (!str.endsWith(".so")) {
                throw e;
            }
            System.load(str);
        }
    }

    @Override // com.facebook.soloader.SoFileLoader
    public void loadBytes(String str, ElfByteChannel elfByteChannel, int i) {
        MappingInfo[] loadBytes = loadBytes(str, elfByteChannel);
        if (this.mUnloadLibraries && loadBytes != null && loadBytes.length > 0) {
            SuperpackUnloader.registerLibraryForUnloading(str);
        }
        ensureMappingsRegistered();
    }
}
