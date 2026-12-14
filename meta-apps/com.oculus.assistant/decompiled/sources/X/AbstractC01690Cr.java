package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0Cr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01690Cr implements C03R {
    public transient Collection A00;
    public transient Map A01;
    public transient Set A02;

    public abstract Collection A03();

    public abstract Iterator A04();

    public abstract Map A05();

    public abstract Set A06();

    @Override // X.C03R
    public Map A1K() {
        Map map = this.A01;
        if (map != null) {
            return map;
        }
        Map A05 = A05();
        this.A01 = A05;
        return A05;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C03R) {
            return A1K().equals(((C03R) obj).A1K());
        }
        return false;
    }

    @Override // X.C03R
    public Set keySet() {
        Set set = this.A02;
        if (set != null) {
            return set;
        }
        Set A06 = A06();
        this.A02 = A06;
        return A06;
    }

    @Override // X.C03R
    public final boolean A1d(Object obj, Object obj2) {
        Collection collection = (Collection) A1K().get(obj);
        return collection != null && collection.contains(obj2);
    }

    public final int hashCode() {
        return A1K().hashCode();
    }

    @Override // X.C03R
    public boolean isEmpty() {
        return AnonymousClass000.A0h(size());
    }

    @Override // X.C03R
    public boolean remove(Object obj, Object obj2) {
        Collection collection = (Collection) A1K().get(obj);
        return collection != null && collection.remove(obj2);
    }

    public final String toString() {
        return A1K().toString();
    }
}
