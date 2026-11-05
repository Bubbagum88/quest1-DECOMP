package com.facebook.superpack;

import android.annotation.SuppressLint;
import android.os.Build;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import dalvik.system.BaseDexClassLoader;
import java.io.IOException;
import java.lang.reflect.Method;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C05750kR;
import kotlin.C0Qr;
import kotlin.InterfaceC05800ka;
import kotlin.InterfaceC05860ki;

@DoNotStrip
@SuppressLint({"MissingNativeLoadLibrary"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SuperpackFileLoader implements InterfaceC05800ka {
    public static boolean sLoadedSuperpack;
    public final boolean mHasNativeLoadMethod;

    @Nullable
    public final String mLocalLdLibraryPath;

    @Nullable
    public final String mLocalLdLibraryPathNoZips;

    @Nullable
    public final Method mNativeLoadRuntimeMethod;
    public final Runtime mRuntime = Runtime.getRuntime();
    public static final String[] COMPRESSION_EXTENSIONS = {".lz4", ".zst", ".xz", ".zstd", ".br", ".spo"};
    public static final Map<Long, MappingInfo> sPendingMappings = Collections.synchronizedMap(AnonymousClass000.A0l());
    public static final Set<String> HOLDOUT_LIBRARIES = new HashSet(Arrays.asList("libliger.so"));
    public static final String[] SIGMUX_LIB = {"libdistractmerged.so", "libsigmux.so"};
    public static final String[] SIGMUX_SOLOADER_LIB = {"distractmerged", "sigmux"};

    public static native boolean canLoadInMemoryNative();

    public static native MappingInfo[] loadBytesNative(String str, byte[] bArr);

    public static native MappingInfo[] loadFdNative(String str, int i, long j, long j2);

    public static native void loadFileNative(String str);

    @DoNotStrip
    public static class MappingInfo {
        public final byte[] buildId;
        public final long fileOffset;
        public final long mappingSize;
        public final String name;
        public final long startAddress;

        @DoNotStrip
        public MappingInfo(String str, byte[] bArr, long j, long j2, long j3) {
            this.name = str;
            this.buildId = bArr;
            this.startAddress = j;
            this.mappingSize = j2;
            this.fileOffset = j3;
        }
    }

    @Nullable
    public static String A00() {
        ClassLoader classLoader = C05750kR.class.getClassLoader();
        if (classLoader != null && !(classLoader instanceof BaseDexClassLoader)) {
            throw AnonymousClass000.A0J(C003303x.A09("ClassLoader ", AnonymousClass000.A0Q(classLoader), " should be of type BaseDexClassLoader"));
        }
        try {
            return (String) AnonymousClass000.A0M((BaseDexClassLoader) classLoader, BaseDexClassLoader.class, "getLdLibraryPath");
        } catch (Exception e) {
            throw AnonymousClass000.A0O("Cannot call getLdLibraryPath", e);
        }
    }

    private void ensureMappingsRegistered() {
        if (BreakpadManager.mNativeLibraryName != null) {
            Map<Long, MappingInfo> map = sPendingMappings;
            if (map.isEmpty()) {
                return;
            }
            ArrayList<MappingInfo> arrayListA0k = AnonymousClass000.A0k(map.size());
            synchronized (sPendingMappings) {
                Iterator itA0n = AnonymousClass000.A0n(map);
                while (itA0n.hasNext()) {
                    arrayListA0k.add((MappingInfo) AnonymousClass000.A0p(itA0n).getValue());
                    itA0n.remove();
                }
            }
            for (MappingInfo mappingInfo : arrayListA0k) {
                String str = mappingInfo.name;
                byte[] bArr = mappingInfo.buildId;
                BreakpadManager.addMappingInfo(str, bArr, bArr.length, mappingInfo.startAddress, mappingInfo.mappingSize, mappingInfo.fileOffset);
            }
        }
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:19:0x003d
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    @Override // kotlin.InterfaceC05800ka
    @android.annotation.SuppressLint({"UnsafeDynamicallyLoadedCode"})
    public void load(java.lang.String r14, int r15) {
        /*
            Method dump skipped, instructions count: 229
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.superpack.SuperpackFileLoader.load(java.lang.String, int):void");
    }

    @Override // kotlin.InterfaceC05800ka
    public void loadBytes(String str, InterfaceC05860ki interfaceC05860ki, int i) {
        try {
            ByteBuffer byteBufferAllocate = ByteBuffer.allocate((int) interfaceC05860ki.size());
            interfaceC05860ki.read(byteBufferAllocate);
            MappingInfo[] mappingInfoArrLoadBytesNative = loadBytesNative(str, byteBufferAllocate.array());
            if (mappingInfoArrLoadBytesNative != null) {
                for (MappingInfo mappingInfo : mappingInfoArrLoadBytesNative) {
                    if (BreakpadManager.mNativeLibraryName != null) {
                        String str2 = mappingInfo.name;
                        byte[] bArr = mappingInfo.buildId;
                        BreakpadManager.addMappingInfo(str2, bArr, bArr.length, mappingInfo.startAddress, mappingInfo.mappingSize, mappingInfo.fileOffset);
                    } else {
                        sPendingMappings.put(Long.valueOf(mappingInfo.startAddress), mappingInfo);
                    }
                }
            }
            ensureMappingsRegistered();
        } catch (IOException unused) {
            throw AnonymousClass001.A01(C003303x.A09("Failed to load ", str, ": Could not read file"));
        }
    }

    public SuperpackFileLoader() throws NoSuchMethodException, SecurityException {
        Method method = null;
        if (Build.VERSION.SDK_INT <= 27) {
            try {
                Class[] clsArr = new Class[3];
                clsArr[0] = String.class;
                AnonymousClass000.A1K(clsArr, ClassLoader.class, String.class);
                Method declaredMethod = Runtime.class.getDeclaredMethod("nativeLoad", clsArr);
                declaredMethod.setAccessible(true);
                method = declaredMethod;
            } catch (NoSuchMethodException | SecurityException e) {
                C0Qr.A0J("SuperpackFileLoader", "Cannot get nativeLoad method", e);
            }
        }
        this.mNativeLoadRuntimeMethod = method;
        boolean z = method != null;
        this.mHasNativeLoadMethod = z;
        String strA00 = z ? A00() : null;
        this.mLocalLdLibraryPath = strA00;
        this.mLocalLdLibraryPathNoZips = C05750kR.A01(strA00);
    }
}
