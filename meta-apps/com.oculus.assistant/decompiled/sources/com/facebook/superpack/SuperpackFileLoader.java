package com.facebook.superpack;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0R9;
import X.C0RH;
import com.facebook.breakpad.BreakpadManager;
import java.io.File;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class SuperpackFileLoader implements C0R9 {
    public static boolean sLoadedSuperpack;
    public final Runtime mRuntime = Runtime.getRuntime();
    public static final String[] COMPRESSION_EXTENSIONS = {".lz4", ".zst", ".xz", ".zstd", ".br", ".spo"};
    public static final Map sPendingMappings = Collections.synchronizedMap(AnonymousClass000.A0T());
    public static final Set HOLDOUT_LIBRARIES = new HashSet(Arrays.asList("libliger.so"));
    public static final String[] SIGMUX_LIB = {"libdistractmerged.so", "libsigmux.so"};
    public static final String[] SIGMUX_SOLOADER_LIB = {"distractmerged", "sigmux"};

    public static native boolean canLoadInMemoryNative();

    public static native MappingInfo[] loadBytesNative(String str, byte[] bArr);

    public static native MappingInfo[] loadFdNative(String str, int i, long j, long j2);

    public static native void loadFileNative(String str);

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

    private void ensureMappingsRegistered() {
        if (BreakpadManager.mNativeLibraryName != null) {
            Map map = sPendingMappings;
            if (map.isEmpty()) {
                return;
            }
            ArrayList<MappingInfo> A0S = AnonymousClass000.A0S(map.size());
            synchronized (map) {
                Iterator A0V = AnonymousClass000.A0V(map);
                while (A0V.hasNext()) {
                    A0S.add((MappingInfo) AnonymousClass000.A0W(A0V).getValue());
                    A0V.remove();
                }
            }
            for (MappingInfo mappingInfo : A0S) {
                String str = mappingInfo.name;
                byte[] bArr = mappingInfo.buildId;
                BreakpadManager.addMappingInfo(str, bArr, bArr.length, mappingInfo.startAddress, mappingInfo.mappingSize, mappingInfo.fileOffset);
            }
        }
    }

    @Override // X.C0R9
    public void load(String str, int i) {
        if (!sLoadedSuperpack) {
            System.load(str);
            if (str.regionMatches(str.lastIndexOf(File.separatorChar) + 1, "libsuperpack-jni.so", 0, 19)) {
                sLoadedSuperpack = true;
                return;
            }
            return;
        }
        try {
            loadFileNative(str);
        } catch (UnsatisfiedLinkError e) {
            if (!str.endsWith(".so")) {
                throw e;
            }
            System.load(str);
        }
        ensureMappingsRegistered();
    }

    @Override // X.C0R9
    public void loadBytes(String str, C0RH c0rh, int i) {
        try {
            ByteBuffer allocate = ByteBuffer.allocate((int) c0rh.size());
            c0rh.read(allocate);
            MappingInfo[] loadBytesNative = loadBytesNative(str, allocate.array());
            if (loadBytesNative != null) {
                for (MappingInfo mappingInfo : loadBytesNative) {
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
            throw new RuntimeException(AnonymousClass002.A07("Failed to load ", str, ": Could not read file"));
        }
    }
}
