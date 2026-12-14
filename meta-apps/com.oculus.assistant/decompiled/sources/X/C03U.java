package X;

import java.util.AbstractMap;
import java.util.Collection;
import java.util.Set;

/* renamed from: X.03U, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C03U<K, V> extends AbstractMap<K, V> {
    public transient Collection A00;
    public transient Set A01;
    public transient Set A02;

    public abstract Set A02();

    public Collection A00() {
        return new C03X(this);
    }

    public Set A01() {
        return new C0CB(this);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set entrySet() {
        Set set = this.A01;
        if (set != null) {
            return set;
        }
        Set A02 = A02();
        this.A01 = A02;
        return A02;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public Set keySet() {
        Set set = this.A02;
        if (set != null) {
            return set;
        }
        Set A01 = A01();
        this.A02 = A01;
        return A01;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection values() {
        Collection collection = this.A00;
        if (collection != null) {
            return collection;
        }
        Collection A00 = A00();
        this.A00 = A00;
        return A00;
    }
}
