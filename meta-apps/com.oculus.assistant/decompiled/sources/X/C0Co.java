package X;

import java.util.Collection;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0Co, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Co {
    public transient Collection A00;
    public transient Set A01;

    public abstract int A02();

    public abstract Collection A04();

    public abstract Map A05();

    public abstract Set A07();

    public Set A06() {
        Set set = this.A01;
        if (set != null) {
            return set;
        }
        Set A07 = A07();
        this.A01 = A07;
        return A07;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C0Co) {
            return A06().equals(((C0Co) obj).A06());
        }
        return false;
    }

    public Object A03(Object obj, Object obj2) {
        Object obj3;
        try {
            obj3 = A05().get(obj);
        } catch (ClassCastException | NullPointerException unused) {
            obj3 = null;
        }
        Map map = (Map) obj3;
        if (map == null) {
            return null;
        }
        try {
            return map.get(obj2);
        } catch (ClassCastException | NullPointerException unused2) {
            return null;
        }
    }

    public final int hashCode() {
        return A06().hashCode();
    }

    public final String toString() {
        return A05().toString();
    }
}
