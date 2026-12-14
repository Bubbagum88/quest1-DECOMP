package kotlin;

import kotlin.jvm.internal.Intrinsics;
import kotlin.reflect.KProperty;

/* loaded from: classes.dex */
public class LazyKt__LazyKt extends LazyKt__LazyJVMKt {
    public static final Object getValue(Lazy lazy, Object obj, KProperty kProperty) {
        Intrinsics.A03(lazy, 0);
        return lazy.getValue();
    }

    public static final Lazy lazyOf(Object obj) {
        return new InitializedLazyImpl(obj);
    }
}
