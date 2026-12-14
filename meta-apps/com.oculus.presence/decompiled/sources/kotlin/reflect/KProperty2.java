package kotlin.reflect;

import kotlin.jvm.functions.Function2;
import kotlin.reflect.KProperty;

/* loaded from: classes.dex */
public interface KProperty2 extends Function2, KProperty {

    public interface Getter extends Function2, KProperty.Getter {
    }

    Object get(Object obj, Object obj2);

    Object getDelegate(Object obj, Object obj2);

    @Override // kotlin.reflect.KProperty
    Getter getGetter();
}
