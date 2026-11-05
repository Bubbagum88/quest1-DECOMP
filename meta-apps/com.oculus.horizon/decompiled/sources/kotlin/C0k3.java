package kotlin;

import com.facebook.xzdecoder.XzInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0k3, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0k3 {
    XZ("assets/lib/libs.xzs", ".xzs"),
    ZSTD("assets/lib/libs.zstd", ".zstd"),
    SUPERPACK_XZ("assets/lib/libs.spk.xz", ".spk.xz"),
    SUPERPACK_ZSTD("assets/lib/libs.spk.zst", ".spk.zst"),
    SUPERPACK_BR("assets/lib/libs.spk.br", ".spk.br"),
    SUPERPACK_OB("assets/lib/libs.spo", ".spo");

    public static final String COMMON_LIB_COMPRESSED_DIR = "lib-compressed";
    public static Map<String, C0k3> EXTENSION_TO_ALGO;
    public final String mAssetPath;
    public final String mExtension;

    public static String[] getLegacyCompressionOutputDirs() {
        return new String[]{"lib-xzs", "lib-zstd", "lib-superpack-xz", "lib-superpack-zstd", "lib-superpack-br"};
    }

    static {
        C0k3 c0k3 = XZ;
        HashMap mapA0l = AnonymousClass000.A0l();
        EXTENSION_TO_ALGO = mapA0l;
        mapA0l.put(".xzs", c0k3);
        EXTENSION_TO_ALGO.put(".zstd", ZSTD);
        EXTENSION_TO_ALGO.put(".spk.xz", SUPERPACK_XZ);
        EXTENSION_TO_ALGO.put(".spk.zst", SUPERPACK_ZSTD);
        EXTENSION_TO_ALGO.put(".spk.br", SUPERPACK_BR);
        EXTENSION_TO_ALGO.put(".spo", SUPERPACK_OB);
    }

    C0k3(String str, String str2) {
        this.mAssetPath = str;
        this.mExtension = str2;
    }

    public InputStream getCompressedInputStream(InputStream inputStream) throws ClassNotFoundException, IOException {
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
                String str = this == SUPERPACK_OB ? "spo" : this == SUPERPACK_XZ ? "xz" : this == SUPERPACK_BR ? "br" : "zst";
                try {
                    Class<?> cls = Class.forName("com.facebook.superpack.SuperpackFileInputStream");
                    Class[] clsArr = new Class[2];
                    clsArr[0] = InputStream.class;
                    return (InputStream) AnonymousClass000.A0i(cls, String.class, "createFromSingletonArchiveInputStream", clsArr, 1).invoke(null, AnonymousClass000.A1b(inputStream, str, 2));
                } catch (Exception e2) {
                    throw AnonymousClass000.A0O("Could not access Superpack archive", e2);
                }
            default:
                throw AnonymousClass000.A0J("Unknown compression algorithm");
        }
    }

    public String getAssetPath() {
        return this.mAssetPath;
    }

    public String getExtension() {
        return this.mExtension;
    }
}
