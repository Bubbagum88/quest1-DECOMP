package X;

import java.io.Serializable;
import java.util.Collection;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0jg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13880jg implements Map, Serializable, InterfaceC03720Fv {
    public static final C13880jg A00 = new C13880jg();
    public static final long serialVersionUID = 8246714829545688274L;

    private final Object readResolve() {
        return A00;
    }

    @Override // java.util.Map
    public final void clear() {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Map
    public final boolean containsKey(Object obj) {
        return false;
    }

    @Override // java.util.Map
    public final /* bridge */ boolean containsValue(Object obj) {
        return false;
    }

    @Override // java.util.Map
    public final /* bridge */ Set<Map.Entry> entrySet() {
        return C12870ha.A00;
    }

    @Override // java.util.Map
    public final boolean equals(Object obj) {
        return (obj instanceof Map) && ((Map) obj).isEmpty();
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Object get(Object obj) {
        return null;
    }

    @Override // java.util.Map
    public final int hashCode() {
        return 0;
    }

    @Override // java.util.Map
    public final boolean isEmpty() {
        return true;
    }

    @Override // java.util.Map
    public final /* bridge */ Set<Object> keySet() {
        return C12870ha.A00;
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Object put(Object obj, Object obj2) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Map
    public final void putAll(Map map) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Map
    public final boolean remove(Object obj, Object obj2) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.Map
    public final /* bridge */ int size() {
        return 0;
    }

    public final String toString() {
        return "{}";
    }

    @Override // java.util.Map
    public final /* bridge */ Collection values() {
        return C12890hc.A00;
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Object remove(Object obj) {
        throw AnonymousClass001.A0t();
    }
}
