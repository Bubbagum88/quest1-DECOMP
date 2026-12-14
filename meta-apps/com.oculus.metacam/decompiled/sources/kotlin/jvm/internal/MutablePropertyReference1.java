package kotlin.jvm.internal;

import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.reflect.KCallable;
import kotlin.reflect.KMutableProperty;
import kotlin.reflect.KProperty;
import kotlin.reflect.KProperty1;
import kotlin.reflect.KProperty1$Getter;

@Metadata
/* loaded from: classes.dex */
public abstract class MutablePropertyReference1<T, V> implements KMutableProperty<V>, KProperty1<T, V>, KProperty {
    public abstract V get(T t);

    public MutablePropertyReference1() {
    }

    @SinceKotlin(version = "1.4")
    public MutablePropertyReference1(Object obj, Class cls, String str, String str2, int i) {
        super(obj, cls, str, str2, i);
    }

    public KCallable computeReflected() {
        return this;
    }

    public KProperty1$Getter getGetter() {
        return ((MutablePropertyReference1) getReflected()).getGetter();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public Object invoke(Object obj) {
        return get(obj);
    }
}
