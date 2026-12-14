package com.facebook.superpack;

import android.annotation.SuppressLint;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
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
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C16q;
import kotlin.InterfaceC069716e;

@DoNotStrip
@SuppressLint({"MissingNativeLoadLibrary"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SuperpackFileLoader implements C16q {
    public static boolean sLoadedSuperpack;
    public final Runtime mRuntime = Runtime.getRuntime();
    public static final String[] COMPRESSION_EXTENSIONS = {".lz4", ".zst", ".xz", ".zstd", ".br", ".spo"};
    public static final Map<Long, MappingInfo> sPendingMappings = Collections.synchronizedMap(AnonymousClass001.A0p());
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

    private void ensureMappingsRegistered() {
        if (AnonymousClass001.A1W(BreakpadManager.mNativeLibraryName)) {
            Map<Long, MappingInfo> map = sPendingMappings;
            if (map.isEmpty()) {
                return;
            }
            ArrayList<MappingInfo> A0n = AnonymousClass001.A0n(map.size());
            synchronized (map) {
                Iterator A0t = AnonymousClass001.A0t(map);
                while (A0t.hasNext()) {
                    A0n.add((MappingInfo) AnonymousClass001.A0w(A0t).getValue());
                    A0t.remove();
                }
            }
            for (MappingInfo mappingInfo : A0n) {
                String str = mappingInfo.name;
                byte[] bArr = mappingInfo.buildId;
                BreakpadManager.addMappingInfo(str, bArr, bArr.length, mappingInfo.startAddress, mappingInfo.mappingSize, mappingInfo.fileOffset);
            }
        }
    }

    @Override // kotlin.C16q
    @SuppressLint({"UnsafeDynamicallyLoadedCode"})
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

    @Override // kotlin.C16q
    public void loadBytes(String str, InterfaceC069716e interfaceC069716e, int i) {
        try {
            ByteBuffer allocate = ByteBuffer.allocate((int) interfaceC069716e.size());
            interfaceC069716e.read(allocate);
            MappingInfo[] loadBytesNative = loadBytesNative(str, allocate.array());
            if (loadBytesNative != null) {
                for (MappingInfo mappingInfo : loadBytesNative) {
                    if (AnonymousClass001.A1W(BreakpadManager.mNativeLibraryName)) {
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
            throw AnonymousClass002.A05(C03K.A0C("Failed to load ", str, ": Could not read file"));
        }
    }
}
