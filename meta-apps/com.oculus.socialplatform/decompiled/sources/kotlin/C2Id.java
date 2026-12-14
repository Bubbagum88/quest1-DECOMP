package kotlin;

import com.facebook.xzdecoder.XzInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.2Id, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2Id {
    XZ("assets/lib/libs.xzs", ".xzs"),
    ZSTD("assets/lib/libs.zstd", ".zstd"),
    SUPERPACK_XZ("assets/lib/libs.spk.xz", ".spk.xz"),
    SUPERPACK_ZSTD("assets/lib/libs.spk.zst", ".spk.zst"),
    SUPERPACK_BR("assets/lib/libs.spk.br", ".spk.br"),
    SUPERPACK_OB("assets/lib/libs.spo", ".spo");

    public static final String COMMON_LIB_COMPRESSED_DIR = "lib-compressed";
    public static Map<String, C2Id> EXTENSION_TO_ALGO;
    public final String mAssetPath;
    public final String mExtension;

    public static String[] getLegacyCompressionOutputDirs() {
        return new String[]{"lib-xzs", "lib-zstd", "lib-superpack-xz", "lib-superpack-zstd", "lib-superpack-br"};
    }

    static {
        C2Id c2Id = XZ;
        C2Id c2Id2 = ZSTD;
        C2Id c2Id3 = SUPERPACK_XZ;
        C2Id c2Id4 = SUPERPACK_ZSTD;
        C2Id c2Id5 = SUPERPACK_BR;
        C2Id c2Id6 = SUPERPACK_OB;
        HashMap A0p = AnonymousClass001.A0p();
        EXTENSION_TO_ALGO = A0p;
        A0p.put(".xzs", c2Id);
        EXTENSION_TO_ALGO.put(".zstd", c2Id2);
        EXTENSION_TO_ALGO.put(".spk.xz", c2Id3);
        EXTENSION_TO_ALGO.put(".spk.zst", c2Id4);
        EXTENSION_TO_ALGO.put(".spk.br", c2Id5);
        EXTENSION_TO_ALGO.put(".spo", c2Id6);
    }

    public String getAssetPath() {
        return this.mAssetPath;
    }

    public String getExtension() {
        return this.mExtension;
    }

    C2Id(String str, String str2) {
        this.mAssetPath = str;
        this.mExtension = str2;
    }

    public InputStream getCompressedInputStream(InputStream inputStream) throws IOException {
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
                    throw C1Ge.A0e("Could not access Superpack archive", e2);
                }
            default:
                throw AnonymousClass001.A0N("Unknown compression algorithm");
        }
    }
}
