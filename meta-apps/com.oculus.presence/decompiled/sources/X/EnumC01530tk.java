package X;

import com.oculus.common.build.BuildConfig;
import java.util.HashMap;
import java.util.Map;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r9v0 X.0tk, still in use, count: 1, list:
  (r9v0 X.0tk) from 0x005e: INVOKE 
  (r0v7 java.util.HashMap)
  (wrap:java.lang.String:SGET  A[WRAPPED] com.oculus.common.build.BuildConfig.FALLBACK_NATIVE_LIB_COMPRESSION_TYPE java.lang.String)
  (r9v0 X.0tk)
 VIRTUAL call: java.util.AbstractMap.put(java.lang.Object, java.lang.Object):java.lang.Object A[MD:(K, V):V (c)] (LINE:94)
	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
	at jadx.core.utils.InsnRemover.lambda$unbindInsns$1(InsnRemover.java:99)
	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
	at jadx.core.utils.InsnRemover.unbindInsns(InsnRemover.java:98)
	at jadx.core.utils.InsnRemover.removeAllAndUnbind(InsnRemover.java:252)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:180)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.0tk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC01530tk {
    /* JADX INFO: Fake field, exist only in values array */
    XZ(BuildConfig.FALLBACK_NATIVE_LIB_COMPRESSION_TYPE, 0),
    ZSTD(".zstd", 1),
    SUPERPACK_XZ(BuildConfig.NATIVE_LIB_COMPRESSION_TYPE, 2),
    SUPERPACK_ZSTD(".spk.zst", 3),
    SUPERPACK_BR(".spk.br", 4),
    SUPERPACK_OB(".spo", 5);

    public static Map A00;
    public final String mAssetPath;
    public final String mExtension;

    static {
        HashMap A11 = AnonymousClass001.A11();
        A00 = A11;
        A11.put(BuildConfig.FALLBACK_NATIVE_LIB_COMPRESSION_TYPE, r9);
        A00.put(".zstd", ZSTD);
        A00.put(BuildConfig.NATIVE_LIB_COMPRESSION_TYPE, SUPERPACK_XZ);
        A00.put(".spk.zst", SUPERPACK_ZSTD);
        A00.put(".spk.br", SUPERPACK_BR);
        A00.put(".spo", SUPERPACK_OB);
    }

    public static EnumC01530tk valueOf(String str) {
        return (EnumC01530tk) Enum.valueOf(EnumC01530tk.class, str);
    }

    public static EnumC01530tk[] values() {
        return (EnumC01530tk[]) A01.clone();
    }

    public EnumC01530tk(String str, int i) {
        this.mAssetPath = r2;
        this.mExtension = str;
    }
}
