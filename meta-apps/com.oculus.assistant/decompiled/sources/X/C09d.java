package X;

import java.io.Serializable;
import java.util.Collection;
import java.util.Map;
import java.util.Set;

/* renamed from: X.09d, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09d implements Map, Serializable, C0QN {
    public static final C09d A00 = new C09d();
    public static final long serialVersionUID = 8246714829545688274L;

    @Override // java.util.Map
    public final boolean containsKey(Object obj) {
        return false;
    }

    @Override // java.util.Map
    public final int hashCode() {
        return 0;
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return true;
    }

    public final String toString() {
        return "{}";
    }

    @Override // java.util.Map
    public final boolean equals(Object obj) {
        return (obj instanceof Map) && ((Map) obj).isEmpty();
    }

    private final Object readResolve() {
        return A00;
    }

    @Override // java.util.Map
    public final void clear() {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Map
    public final /* bridge */ Set entrySet() {
        return C012209c.A00;
    }

    @Override // java.util.Map
    public final /* bridge */ Set keySet() {
        return C012209c.A00;
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Object put(Object obj, Object obj2) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Map
    public final void putAll(Map map) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Object remove(Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.Map
    public final /* bridge */ int size() {
        return 0;
    }

    @Override // java.util.Map
    public final /* bridge */ Collection values() {
        return C012309e.A00;
    }

    @Override // java.util.Map
    public final /* bridge */ boolean containsValue(Object obj) {
        return false;
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Object get(Object obj) {
        return null;
    }
}
