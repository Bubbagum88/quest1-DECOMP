package kotlin.reflect;

import kotlin.jvm.functions.Function1;
import kotlin.reflect.KProperty;

/* loaded from: classes.dex */
public interface KProperty1 extends Function1, KProperty {

    public interface Getter extends Function1, KProperty.Getter {
    }

    Object get(Object obj);

    Object getDelegate(Object obj);

    @Override // kotlin.reflect.KProperty
    Getter getGetter();
}
