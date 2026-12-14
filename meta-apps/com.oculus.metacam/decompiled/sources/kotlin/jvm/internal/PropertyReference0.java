package kotlin.jvm.internal;

import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.jvm.functions.Function0;
import kotlin.reflect.KCallable;
import kotlin.reflect.KProperty;
import kotlin.reflect.KProperty0$Getter;

@Metadata
/* loaded from: classes.dex */
public abstract class PropertyReference0<V> implements Function0<V>, KProperty<V> {
    public abstract V get();

    public PropertyReference0() {
    }

    @SinceKotlin(version = "1.4")
    public PropertyReference0(Object obj, Class cls, String str, String str2, int i) {
        super(obj, cls, str, str2, i);
    }

    public KCallable computeReflected() {
        return this;
    }

    public KProperty0$Getter getGetter() {
        return ((PropertyReference0) getReflected()).getGetter();
    }

    @Override // kotlin.jvm.functions.Function0
    public Object invoke() {
        return get();
    }
}
