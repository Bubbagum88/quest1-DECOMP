package com.oculus.util;

import java.lang.ref.WeakReference;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class WeakRef<T> extends WeakReference<T> {
    public boolean equals(Object obj) {
        if (obj == null || !(obj instanceof WeakRef)) {
            return false;
        }
        Object obj2 = get();
        Object obj3 = ((WeakRef) obj).get();
        if (obj2 == null || obj3 == null) {
            return false;
        }
        return obj2.equals(obj3);
    }

    public WeakRef(T t) {
        super(t);
    }

    public int hashCode() {
        return AnonymousClass001.A04(get());
    }
}
