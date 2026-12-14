package kotlin.properties;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.reflect.KProperty;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [kotlin.properties.ReadWriteProperty<java.lang.Object, V>] */
@Metadata
/* loaded from: classes.dex */
public abstract class ObservableProperty<V> {
    public V value;

    public abstract void afterChange(@NotNull KProperty<?> kProperty, V v, V v2);

    public ObservableProperty(V v) {
        this.value = v;
    }

    public void setValue(@Nullable Object obj, @NotNull KProperty<?> kProperty, V v) {
        Intrinsics.$WrCheckParameter_V1_4(kProperty, 1);
        V v2 = this.value;
        if (1 == 0) {
            return;
        }
        this.value = v;
        afterChange(kProperty, v2, v);
    }
}
