package kotlin;

import kotlin.jvm.internal.Intrinsics;
import kotlin.reflect.KMutableProperty0;
import kotlin.reflect.KMutableProperty1;
import kotlin.reflect.KProperty;
import kotlin.reflect.KProperty0;
import kotlin.reflect.KProperty1;

/* loaded from: classes.dex */
public final class PropertyReferenceDelegatesKt {
    public static final Object getValue(KProperty0 kProperty0, Object obj, KProperty kProperty) {
        Intrinsics.A03(kProperty0, 0);
        return kProperty0.get();
    }

    public static final void setValue(KMutableProperty0 kMutableProperty0, Object obj, KProperty kProperty, Object obj2) {
        Intrinsics.A03(kMutableProperty0, 0);
        kMutableProperty0.set(obj2);
    }

    public static final Object getValue(KProperty1 kProperty1, Object obj, KProperty kProperty) {
        Intrinsics.A03(kProperty1, 0);
        return kProperty1.get(obj);
    }

    public static final void setValue(KMutableProperty1 kMutableProperty1, Object obj, KProperty kProperty, Object obj2) {
        Intrinsics.A03(kMutableProperty1, 0);
        kMutableProperty1.set(obj, obj2);
    }
}
