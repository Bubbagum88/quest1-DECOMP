package kotlin.internal.jdk7;

import X.AnonymousClass000;
import java.util.List;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.internal.PlatformImplementations;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public class JDK7PlatformImplementations extends PlatformImplementations {

    public final class ReflectSdkVersion {
        public static final ReflectSdkVersion INSTANCE = new ReflectSdkVersion();
        public static final Integer sdkVersion;

        static {
            Integer num = null;
            try {
                Object obj = Class.forName("android.os.Build$VERSION").getField("SDK_INT").get(null);
                if (obj instanceof Integer) {
                    Integer num2 = (Integer) obj;
                    if (num2 != null && num2.intValue() > 0) {
                        num = num2;
                    }
                }
            } catch (Throwable unused) {
            }
            sdkVersion = num;
        }
    }

    @Override // kotlin.internal.PlatformImplementations
    public List getSuppressed(Throwable th) {
        Intrinsics.A03(th, 0);
        return sdkIsNullOrAtLeast(19) ? ArraysKt___ArraysJvmKt.asList(new Throwable[0]) : super.getSuppressed(th);
    }

    private final boolean sdkIsNullOrAtLeast(int i) {
        Integer num = ReflectSdkVersion.sdkVersion;
        return num == null || num.intValue() >= i;
    }

    @Override // kotlin.internal.PlatformImplementations
    public void addSuppressed(Throwable th, Throwable th2) {
        AnonymousClass000.A1L(th, th2);
        if (sdkIsNullOrAtLeast(19)) {
            return;
        }
        super.addSuppressed(th, th2);
    }
}
