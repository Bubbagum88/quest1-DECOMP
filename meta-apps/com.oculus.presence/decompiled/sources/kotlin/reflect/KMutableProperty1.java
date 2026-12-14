package kotlin.reflect;

import kotlin.jvm.functions.Function2;
import kotlin.reflect.KMutableProperty;

/* loaded from: classes.dex */
public interface KMutableProperty1 extends KProperty1, KMutableProperty {

    public interface Setter extends Function2, KMutableProperty.Setter {
    }

    @Override // kotlin.reflect.KMutableProperty
    Setter getSetter();

    void set(Object obj, Object obj2);
}
