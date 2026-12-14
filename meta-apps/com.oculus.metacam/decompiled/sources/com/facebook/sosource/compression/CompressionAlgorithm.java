package com.facebook.sosource.compression;

import com.facebook.common.build.config.BuildConfig;
import com.facebook.xzdecoder.XzInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public enum CompressionAlgorithm {
    XZ("assets/lib/libs.xzs", BuildConfig.FALLBACK_NATIVE_LIB_COMPRESSION_TYPE),
    ZSTD("assets/lib/libs.zstd", ".zstd"),
    SUPERPACK_XZ("assets/lib/libs.spk.xz", BuildConfig.NATIVE_LIB_COMPRESSION_TYPE),
    SUPERPACK_ZSTD("assets/lib/libs.spk.zst", ".spk.zst"),
    SUPERPACK_BR("assets/lib/libs.spk.br", ".spk.br"),
    SUPERPACK_OB("assets/lib/libs.spo", ".spo");

    public static Map<String, CompressionAlgorithm> EXTENSION_TO_ALGO;
    public final String mAssetPath;
    public final String mExtension;

    public static String[] getLegacyCompressionOutputDirs() {
        return new String[]{"lib-xzs", "lib-zstd", "lib-superpack-xz", "lib-superpack-zstd", "lib-superpack-br"};
    }

    /* renamed from: com.facebook.sosource.compression.CompressionAlgorithm$1, reason: invalid class name */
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
                iArr[CompressionAlgorithm.SUPERPACK_XZ.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[CompressionAlgorithm.SUPERPACK_ZSTD.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[CompressionAlgorithm.SUPERPACK_BR.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[CompressionAlgorithm.SUPERPACK_OB.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    static {
        CompressionAlgorithm compressionAlgorithm = XZ;
        HashMap hashMap = new HashMap();
        EXTENSION_TO_ALGO = hashMap;
        hashMap.put(BuildConfig.FALLBACK_NATIVE_LIB_COMPRESSION_TYPE, compressionAlgorithm);
        EXTENSION_TO_ALGO.put(".zstd", ZSTD);
        EXTENSION_TO_ALGO.put(BuildConfig.NATIVE_LIB_COMPRESSION_TYPE, SUPERPACK_XZ);
        EXTENSION_TO_ALGO.put(".spk.zst", SUPERPACK_ZSTD);
        EXTENSION_TO_ALGO.put(".spk.br", SUPERPACK_BR);
        EXTENSION_TO_ALGO.put(".spo", SUPERPACK_OB);
    }

    CompressionAlgorithm(String str, String str2) {
        this.mAssetPath = str;
        this.mExtension = str2;
    }

    public String getAssetPath() {
        return this.mAssetPath;
    }

    public InputStream getCompressedInputStream(InputStream inputStream) throws IOException {
        String str;
        switch (AnonymousClass1.$SwitchMap$com$facebook$sosource$compression$CompressionAlgorithm[ordinal()]) {
            case 1:
                return new XzInputStream(inputStream);
            case 2:
                try {
                    return (InputStream) Class.forName("com.facebook.zstd.ZstdInputStream").getConstructor(InputStream.class).newInstance(inputStream);
                } catch (Exception e) {
                    throw new IllegalArgumentException(e);
                }
            case 3:
            case 4:
            case 5:
            case 6:
                if (this == SUPERPACK_OB) {
                    str = "spo";
                } else {
                    str = this == SUPERPACK_XZ ? "xz" : this == SUPERPACK_BR ? "br" : "zst";
                }
                try {
                    return (InputStream) Class.forName("com.facebook.superpack.SuperpackFileInputStream").getMethod("createFromSingletonArchiveInputStream", InputStream.class, String.class).invoke(null, inputStream, str);
                } catch (Exception e2) {
                    throw new RuntimeException("Could not access Superpack archive", e2);
                }
            default:
                throw new IllegalStateException("Unknown compression algorithm");
        }
    }

    public String getExtension() {
        return this.mExtension;
    }
}
