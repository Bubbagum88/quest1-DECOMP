package kotlin.reflect;

import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class KClassesImplKt {
    public static final String getQualifiedOrSimpleName(KClass kClass) {
        Intrinsics.A03(kClass, 0);
        return kClass.getQualifiedName();
    }
}
