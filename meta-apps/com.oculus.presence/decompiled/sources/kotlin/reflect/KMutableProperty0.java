package kotlin.reflect;

import kotlin.jvm.functions.Function1;
import kotlin.reflect.KMutableProperty;

/* loaded from: classes.dex */
public interface KMutableProperty0 extends KProperty0, KMutableProperty {

    public interface Setter extends Function1, KMutableProperty.Setter {
    }

    @Override // kotlin.reflect.KMutableProperty
    Setter getSetter();

    void set(Object obj);
}
