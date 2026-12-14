package com.facebook.sosource;

import android.content.Context;
import android.content.res.AssetManager;
import android.util.Log;
import com.facebook.common.build.config.BuildConfig;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.facebook.soloader.SoLoader;
import com.facebook.soloader.SoSource;
import com.facebook.sosource.compression.CompressionAlgorithm;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FbSoLoader {
    public static Context applicationContext;
    public static boolean sInitialized;
    public static ArrayList<String> sLoadedSources;

    /* renamed from: com.facebook.sosource.FbSoLoader$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$sosource$compression$CompressionAlgorithm;

        static {
            int[] iArr = new int[CompressionAlgorithm.values().length];
            $SwitchMap$com$facebook$sosource$compression$CompressionAlgorithm = iArr;
            try {
                iArr[CompressionAlgorithm.XZ.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CompressionAlgorithm.ZSTD.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[CompressionAlgorithm.SUPERPACK_BR.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[CompressionAlgorithm.SUPERPACK_OB.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[CompressionAlgorithm.SUPERPACK_XZ.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[CompressionAlgorithm.SUPERPACK_ZSTD.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    @Nullable
    public static CompressionAlgorithm getNativeLibsCompressionAlgo(Context context) {
        String str = BuildConfig.NATIVE_LIB_COMPRESSION_TYPE;
        String str2 = BuildConfig.FALLBACK_NATIVE_LIB_COMPRESSION_TYPE;
        if (str.isEmpty() && str2.isEmpty()) {
            Log.w("FbSoLoader", "Native libs file not compressed. Skipping initializing compressed asset sosource directories.");
            return null;
        }
        AssetManager assets = context.getAssets();
        CompressionAlgorithm verifyNativeLibsCompressionAlgo = verifyNativeLibsCompressionAlgo(assets, str);
        if (verifyNativeLibsCompressionAlgo == null) {
            verifyNativeLibsCompressionAlgo = verifyNativeLibsCompressionAlgo(assets, str2);
        }
        if (verifyNativeLibsCompressionAlgo != null) {
            return verifyNativeLibsCompressionAlgo;
        }
        throw new RuntimeException("FbSoLoader unable to determine primary compression type " + str + " or fallback compression type " + str2 + "of native libs file");
    }

    public static synchronized void init(Context context, int i) {
        synchronized (FbSoLoader.class) {
            init(context, null, i, (SoSource) null);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:60:0x0144, code lost:
    
        if (r0 == false) goto L71;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:107:0x0151  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x0152  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x011a A[Catch: all -> 0x01e2, TRY_ENTER, TryCatch #1 {all -> 0x01e2, blocks: (B:49:0x00e4, B:51:0x00ea, B:53:0x00fa, B:55:0x0100, B:57:0x011a, B:61:0x0163, B:65:0x016b, B:67:0x019c, B:74:0x017e, B:72:0x0184, B:76:0x018a, B:78:0x0190, B:70:0x0196, B:81:0x01ad, B:82:0x01b5, B:83:0x01b8, B:84:0x01bf, B:85:0x01c0, B:86:0x01d1, B:90:0x01c7, B:91:0x01ce, B:92:0x0124, B:96:0x012b, B:99:0x0133, B:101:0x0137, B:105:0x0146, B:109:0x0157, B:114:0x01a8), top: B:48:0x00e4, inners: #2, #4, #5, #8, #10 }] */
    /* JADX WARN: Removed duplicated region for block: B:63:0x016a  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x01a7  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x01b8 A[Catch: all -> 0x01e2, TryCatch #1 {all -> 0x01e2, blocks: (B:49:0x00e4, B:51:0x00ea, B:53:0x00fa, B:55:0x0100, B:57:0x011a, B:61:0x0163, B:65:0x016b, B:67:0x019c, B:74:0x017e, B:72:0x0184, B:76:0x018a, B:78:0x0190, B:70:0x0196, B:81:0x01ad, B:82:0x01b5, B:83:0x01b8, B:84:0x01bf, B:85:0x01c0, B:86:0x01d1, B:90:0x01c7, B:91:0x01ce, B:92:0x0124, B:96:0x012b, B:99:0x0133, B:101:0x0137, B:105:0x0146, B:109:0x0157, B:114:0x01a8), top: B:48:0x00e4, inners: #2, #4, #5, #8, #10 }] */
    /* JADX WARN: Removed duplicated region for block: B:85:0x01c0 A[Catch: all -> 0x01e2, TryCatch #1 {all -> 0x01e2, blocks: (B:49:0x00e4, B:51:0x00ea, B:53:0x00fa, B:55:0x0100, B:57:0x011a, B:61:0x0163, B:65:0x016b, B:67:0x019c, B:74:0x017e, B:72:0x0184, B:76:0x018a, B:78:0x0190, B:70:0x0196, B:81:0x01ad, B:82:0x01b5, B:83:0x01b8, B:84:0x01bf, B:85:0x01c0, B:86:0x01d1, B:90:0x01c7, B:91:0x01ce, B:92:0x0124, B:96:0x012b, B:99:0x0133, B:101:0x0137, B:105:0x0146, B:109:0x0157, B:114:0x01a8), top: B:48:0x00e4, inners: #2, #4, #5, #8, #10 }] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x01da A[Catch: RuntimeException -> 0x01f6, IOException -> 0x01ff, all -> 0x020d, TRY_ENTER, TryCatch #0 {RuntimeException -> 0x01f6, blocks: (B:18:0x0027, B:20:0x002d, B:21:0x0036, B:23:0x005d, B:25:0x0084, B:27:0x008e, B:28:0x0092, B:30:0x009c, B:31:0x009f, B:33:0x00aa, B:35:0x00ad, B:37:0x00b1, B:39:0x00bd, B:42:0x00c0, B:45:0x00dc, B:46:0x00e3, B:88:0x01da, B:89:0x01e1, B:117:0x01e5, B:118:0x01ec, B:119:0x01ed, B:120:0x01ee, B:124:0x00d1), top: B:17:0x0027, outer: #9 }] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x01c7 A[Catch: all -> 0x01e2, TryCatch #1 {all -> 0x01e2, blocks: (B:49:0x00e4, B:51:0x00ea, B:53:0x00fa, B:55:0x0100, B:57:0x011a, B:61:0x0163, B:65:0x016b, B:67:0x019c, B:74:0x017e, B:72:0x0184, B:76:0x018a, B:78:0x0190, B:70:0x0196, B:81:0x01ad, B:82:0x01b5, B:83:0x01b8, B:84:0x01bf, B:85:0x01c0, B:86:0x01d1, B:90:0x01c7, B:91:0x01ce, B:92:0x0124, B:96:0x012b, B:99:0x0133, B:101:0x0137, B:105:0x0146, B:109:0x0157, B:114:0x01a8), top: B:48:0x00e4, inners: #2, #4, #5, #8, #10 }] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x01ce A[Catch: all -> 0x01e2, TryCatch #1 {all -> 0x01e2, blocks: (B:49:0x00e4, B:51:0x00ea, B:53:0x00fa, B:55:0x0100, B:57:0x011a, B:61:0x0163, B:65:0x016b, B:67:0x019c, B:74:0x017e, B:72:0x0184, B:76:0x018a, B:78:0x0190, B:70:0x0196, B:81:0x01ad, B:82:0x01b5, B:83:0x01b8, B:84:0x01bf, B:85:0x01c0, B:86:0x01d1, B:90:0x01c7, B:91:0x01ce, B:92:0x0124, B:96:0x012b, B:99:0x0133, B:101:0x0137, B:105:0x0146, B:109:0x0157, B:114:0x01a8), top: B:48:0x00e4, inners: #2, #4, #5, #8, #10 }] */
    /* JADX WARN: Type inference failed for: r1v19, types: [com.facebook.soloader.SoSource] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void init(android.content.Context r13, @javax.annotation.Nullable com.facebook.quicklog.LightweightQuickPerformanceLogger r14, int r15, com.facebook.soloader.SoSource... r16) {
        /*
            Method dump skipped, instructions count: 554
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.sosource.FbSoLoader.init(android.content.Context, com.facebook.quicklog.LightweightQuickPerformanceLogger, int, com.facebook.soloader.SoSource[]):void");
    }

    /* JADX WARN: Finally extract failed */
    public static synchronized void prependSoSourceWithQPLMarking(@Nullable LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger, int i, SoSource soSource) throws IOException {
        synchronized (FbSoLoader.class) {
            if (lightweightQuickPerformanceLogger != null) {
                lightweightQuickPerformanceLogger.markerStart(i);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            try {
                SoLoader.prependSoSource(soSource);
                if (lightweightQuickPerformanceLogger != null) {
                    lightweightQuickPerformanceLogger.markerEnd(i, (short) 2);
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
            } catch (Throwable th) {
                if (lightweightQuickPerformanceLogger != null) {
                    lightweightQuickPerformanceLogger.markerEnd(i, (short) 2);
                }
                throw th;
            }
        }
    }

    @Nullable
    public static CompressionAlgorithm verifyNativeLibsCompressionAlgo(AssetManager assetManager, String str) {
        if (str.isEmpty()) {
            return null;
        }
        try {
            assetManager.open("lib" + File.separator + "libs" + str).close();
            CompressionAlgorithm compressionAlgorithm = CompressionAlgorithm.EXTENSION_TO_ALGO.get(str);
            if (compressionAlgorithm != null) {
                return compressionAlgorithm;
            }
            throw new RuntimeException("FbSoLoader unable to determine compression algorithm for " + str);
        } catch (IOException unused) {
            return null;
        }
    }
}
