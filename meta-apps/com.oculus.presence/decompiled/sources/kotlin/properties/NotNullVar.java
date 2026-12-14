package kotlin.properties;

import X.AnonymousClass000;
import X.C00170Hu;
import kotlin.jvm.internal.Intrinsics;
import kotlin.reflect.KProperty;

/* loaded from: classes.dex */
public final class NotNullVar implements ReadWriteProperty {
    public Object value;

    @Override // kotlin.properties.ReadWriteProperty, kotlin.properties.ReadOnlyProperty
    public Object getValue(Object obj, KProperty kProperty) {
        Intrinsics.A03(kProperty, 1);
        Object obj2 = this.value;
        if (obj2 != null) {
            return obj2;
        }
        throw AnonymousClass000.A0Z(C00170Hu.A0B("Property ", kProperty.getName(), " should be initialized before get."));
    }

    @Override // kotlin.properties.ReadWriteProperty
    public void setValue(Object obj, KProperty kProperty, Object obj2) {
        Intrinsics.A03(obj2, 2);
        this.value = obj2;
    }
}
