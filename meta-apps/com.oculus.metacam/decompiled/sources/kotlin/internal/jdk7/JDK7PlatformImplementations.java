package kotlin.internal.jdk7;

import kotlin.Metadata;
import kotlin.internal.PlatformImplementations;
import kotlin.jvm.JvmField;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public class JDK7PlatformImplementations extends PlatformImplementations {

    @Metadata
    public static final class ReflectSdkVersion {

        @NotNull
        public static final ReflectSdkVersion INSTANCE = new ReflectSdkVersion();

        @JvmField
        @Nullable
        public static final Integer sdkVersion;

        /* JADX WARN: Removed duplicated region for block: B:7:0x0022  */
        static {
            /*
                kotlin.internal.jdk7.JDK7PlatformImplementations$ReflectSdkVersion r0 = new kotlin.internal.jdk7.JDK7PlatformImplementations$ReflectSdkVersion
                r0.<init>()
                kotlin.internal.jdk7.JDK7PlatformImplementations.ReflectSdkVersion.INSTANCE = r0
                r2 = 0
                java.lang.String r0 = "android.os.Build$VERSION"
                java.lang.Class r1 = java.lang.Class.forName(r0)     // Catch: java.lang.Throwable -> L1f
                java.lang.String r0 = "SDK_INT"
                java.lang.reflect.Field r0 = r1.getField(r0)     // Catch: java.lang.Throwable -> L1f
                java.lang.Object r1 = r0.get(r2)     // Catch: java.lang.Throwable -> L1f
                boolean r0 = r1 instanceof java.lang.Integer     // Catch: java.lang.Throwable -> L1f
                if (r0 == 0) goto L1f
                java.lang.Integer r1 = (java.lang.Integer) r1     // Catch: java.lang.Throwable -> L1f
                goto L20
            L1f:
                r1 = r2
            L20:
                if (r1 == 0) goto L2f
                r0 = r1
                java.lang.Number r0 = (java.lang.Number) r0
                int r0 = r0.intValue()
                if (r0 <= 0) goto L32
                r0 = 1
            L2c:
                if (r0 == 0) goto L2f
                r2 = r1
            L2f:
                kotlin.internal.jdk7.JDK7PlatformImplementations.ReflectSdkVersion.sdkVersion = r2
                return
            L32:
                r0 = 0
                goto L2c
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.internal.jdk7.JDK7PlatformImplementations.ReflectSdkVersion.<clinit>():void");
        }
    }

    @Override // kotlin.internal.PlatformImplementations
    public void addSuppressed(@NotNull Throwable th, @NotNull Throwable th2) {
        Intrinsics.$WrCheckParameter_V1_4(th, 0);
        Intrinsics.$WrCheckParameter_V1_4(th2, 1);
        Integer num = ReflectSdkVersion.sdkVersion;
        if (num == null || num.intValue() >= 19) {
            return;
        }
        super.addSuppressed(th, th2);
    }
}
