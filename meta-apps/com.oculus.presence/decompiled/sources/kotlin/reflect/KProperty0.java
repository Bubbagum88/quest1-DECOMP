package kotlin.reflect;

import kotlin.jvm.functions.Function0;
import kotlin.reflect.KProperty;

/* loaded from: classes.dex */
public interface KProperty0 extends Function0, KProperty {

    public interface Getter extends Function0, KProperty.Getter {
    }

    Object get();

    Object getDelegate();

    @Override // kotlin.reflect.KProperty
    Getter getGetter();
}
