package kotlin.properties;

import kotlin.reflect.KProperty;

/* loaded from: classes.dex */
public interface PropertyDelegateProvider {
    Object provideDelegate(Object obj, KProperty kProperty);
}
