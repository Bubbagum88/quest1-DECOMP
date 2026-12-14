package kotlin.reflect;

import X.AnonymousClass000;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class KClasses {
    public static final Object cast(KClass kClass, Object obj) {
        Intrinsics.A03(kClass, 0);
        if (!kClass.isInstance(obj)) {
            throw new ClassCastException(AnonymousClass000.A0k(kClass.getQualifiedName(), AnonymousClass000.A0n("Value cannot be cast to ")));
        }
        Intrinsics.checkNotNull(obj, "null cannot be cast to non-null type T of kotlin.reflect.KClasses.cast");
        return obj;
    }

    public static final Object safeCast(KClass kClass, Object obj) {
        Intrinsics.A03(kClass, 0);
        if (!kClass.isInstance(obj)) {
            return null;
        }
        Intrinsics.checkNotNull(obj, "null cannot be cast to non-null type T of kotlin.reflect.KClasses.safeCast");
        return obj;
    }
}
