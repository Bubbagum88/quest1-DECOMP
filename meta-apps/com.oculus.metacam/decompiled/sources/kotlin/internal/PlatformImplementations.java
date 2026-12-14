package kotlin.internal;

import java.lang.reflect.Method;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.FallbackThreadLocalRandom;
import kotlin.random.Random;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public class PlatformImplementations {

    @Metadata
    public static final class ReflectThrowable {

        @NotNull
        public static final ReflectThrowable INSTANCE = new ReflectThrowable();

        @JvmField
        @Nullable
        public static final Method addSuppressed;

        @JvmField
        @Nullable
        public static final Method getSuppressed;

        /* JADX WARN: Removed duplicated region for block: B:13:0x003f A[LOOP:0: B:2:0x0013->B:13:0x003f, LOOP_END] */
        /* JADX WARN: Removed duplicated region for block: B:14:0x0047 A[EDGE_INSN: B:14:0x0047->B:15:0x0047 BREAK  A[LOOP:0: B:2:0x0013->B:13:0x003f], SYNTHETIC] */
        static {
            /*
                kotlin.internal.PlatformImplementations$ReflectThrowable r0 = new kotlin.internal.PlatformImplementations$ReflectThrowable
                r0.<init>()
                kotlin.internal.PlatformImplementations.ReflectThrowable.INSTANCE = r0
                java.lang.Class<java.lang.Throwable> r7 = java.lang.Throwable.class
                java.lang.reflect.Method[] r5 = r7.getMethods()
                kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r5)
                int r4 = r5.length
                r3 = 0
                r6 = 0
            L13:
                r9 = 0
                if (r6 >= r4) goto L46
                r8 = r5[r6]
                java.lang.String r1 = r8.getName()
                java.lang.String r0 = "addSuppressed"
                boolean r0 = kotlin.jvm.internal.Intrinsics.areEqual(r1, r0)
                if (r0 == 0) goto L44
                java.lang.Class[] r2 = r8.getParameterTypes()
                kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(r2)
                java.lang.Object[] r2 = (java.lang.Object[]) r2
                kotlin.jvm.internal.Intrinsics.$WrCheckParameter_V1_4(r2, r3)
                int r1 = r2.length
                r0 = 1
                if (r1 != r0) goto L42
                r0 = r2[r3]
            L36:
                boolean r0 = kotlin.jvm.internal.Intrinsics.areEqual(r0, r7)
                if (r0 == 0) goto L44
                r0 = 1
            L3d:
                if (r0 != 0) goto L47
                int r6 = r6 + 1
                goto L13
            L42:
                r0 = 0
                goto L36
            L44:
                r0 = 0
                goto L3d
            L46:
                r8 = r9
            L47:
                kotlin.internal.PlatformImplementations.ReflectThrowable.addSuppressed = r8
            L49:
                if (r3 >= r4) goto L5c
                r2 = r5[r3]
                java.lang.String r1 = r2.getName()
                java.lang.String r0 = "getSuppressed"
                boolean r0 = kotlin.jvm.internal.Intrinsics.areEqual(r1, r0)
                if (r0 != 0) goto L5d
                int r3 = r3 + 1
                goto L49
            L5c:
                r2 = r9
            L5d:
                kotlin.internal.PlatformImplementations.ReflectThrowable.getSuppressed = r2
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.internal.PlatformImplementations.ReflectThrowable.<clinit>():void");
        }
    }

    public void addSuppressed(@NotNull Throwable th, @NotNull Throwable th2) {
        Intrinsics.$WrCheckParameter_V1_4(th, 0);
        Intrinsics.$WrCheckParameter_V1_4(th2, 1);
        Method method = ReflectThrowable.addSuppressed;
        if (method != null) {
            method.invoke(th, th2);
        }
    }

    @NotNull
    public Random defaultPlatformRandom() {
        return new FallbackThreadLocalRandom();
    }
}
