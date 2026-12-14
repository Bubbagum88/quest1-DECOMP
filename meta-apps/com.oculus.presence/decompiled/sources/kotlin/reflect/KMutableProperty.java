package kotlin.reflect;

import kotlin.reflect.KProperty;

/* loaded from: classes.dex */
public interface KMutableProperty extends KProperty {

    public interface Setter extends KFunction, KProperty.Accessor {
    }

    Setter getSetter();
}
