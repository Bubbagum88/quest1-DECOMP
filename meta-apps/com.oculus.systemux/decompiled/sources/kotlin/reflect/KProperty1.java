package kotlin.reflect;

import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.reflect.KProperty;
import org.jetbrains.annotations.NotNull;

/* compiled from: KProperty.kt */
@Metadata
/* loaded from: classes.dex */
public interface KProperty1<T, V> extends Function1<T, V>, KProperty<V> {

    /* compiled from: KProperty.kt */
    @Metadata
    public interface Getter<T, V> extends Function1<T, V>, KProperty.Getter<V> {
    }

    V get(T t);

    @NotNull
    Getter<T, V> getGetter();
}
