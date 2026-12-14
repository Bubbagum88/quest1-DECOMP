package kotlin.reflect;

import kotlin.jvm.functions.Function3;
import kotlin.reflect.KMutableProperty;

/* loaded from: classes.dex */
public interface KMutableProperty2 extends KProperty2, KMutableProperty {

    public interface Setter extends Function3, KMutableProperty.Setter {
    }

    @Override // kotlin.reflect.KMutableProperty
    Setter getSetter();

    void set(Object obj, Object obj2, Object obj3);
}
