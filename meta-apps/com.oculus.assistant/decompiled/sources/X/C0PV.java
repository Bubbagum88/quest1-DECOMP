package X;

import com.facebook.xzdecoder.XzInputStream;
import java.io.InputStream;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0PV, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0PV {
    XZ("assets/lib/libs.xzs", ".xzs"),
    ZSTD("assets/lib/libs.zstd", ".zstd"),
    SUPERPACK_XZ("assets/lib/libs.spk.xz", ".spk.xz"),
    SUPERPACK_ZSTD("assets/lib/libs.spk.zst", ".spk.zst"),
    SUPERPACK_BR("assets/lib/libs.spk.br", ".spk.br"),
    SUPERPACK_OB("assets/lib/libs.spo", ".spo");

    public static final String COMMON_LIB_COMPRESSED_DIR = "lib-compressed";
    public static Map EXTENSION_TO_ALGO;
    public final String mAssetPath;
    public final String mExtension;

    public static String[] getLegacyCompressionOutputDirs() {
        return new String[]{"lib-xzs", "lib-zstd", "lib-superpack-xz", "lib-superpack-zstd", "lib-superpack-br"};
    }

    static {
        C0PV c0pv = XZ;
        C0PV c0pv2 = ZSTD;
        C0PV c0pv3 = SUPERPACK_XZ;
        C0PV c0pv4 = SUPERPACK_ZSTD;
        C0PV c0pv5 = SUPERPACK_BR;
        C0PV c0pv6 = SUPERPACK_OB;
        HashMap A0T = AnonymousClass000.A0T();
        EXTENSION_TO_ALGO = A0T;
        A0T.put(".xzs", c0pv);
        EXTENSION_TO_ALGO.put(".zstd", c0pv2);
        EXTENSION_TO_ALGO.put(".spk.xz", c0pv3);
        EXTENSION_TO_ALGO.put(".spk.zst", c0pv4);
        EXTENSION_TO_ALGO.put(".spk.br", c0pv5);
        EXTENSION_TO_ALGO.put(".spo", c0pv6);
    }

    C0PV(String str, String str2) {
        this.mAssetPath = str;
        this.mExtension = str2;
    }

    public String getAssetPath() {
        return this.mAssetPath;
    }

    public InputStream getCompressedInputStream(InputStream inputStream) {
        switch (this) {
            case XZ:
                return new XzInputStream(inputStream);
            case ZSTD:
                try {
                    return (InputStream) Class.forName("com.facebook.zstd.ZstdInputStream").getConstructor(InputStream.class).newInstance(inputStream);
                } catch (Exception e) {
                    throw new IllegalArgumentException(e);
                }
            case SUPERPACK_XZ:
            case SUPERPACK_ZSTD:
            case SUPERPACK_BR:
            case SUPERPACK_OB:
                try {
                    return (InputStream) Class.forName("com.facebook.superpack.SuperpackFileInputStream").getMethod("createFromSingletonArchiveInputStream", InputStream.class, String.class).invoke(null, inputStream, this == SUPERPACK_OB ? "spo" : this == SUPERPACK_XZ ? "xz" : this == SUPERPACK_BR ? "br" : "zst");
                } catch (Exception e2) {
                    throw new RuntimeException("Could not access Superpack archive", e2);
                }
            default:
                throw AnonymousClass000.A0A("Unknown compression algorithm");
        }
    }

    public String getExtension() {
        return this.mExtension;
    }
}
