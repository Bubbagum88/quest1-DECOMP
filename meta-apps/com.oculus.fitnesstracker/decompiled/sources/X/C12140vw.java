package X;

import java.io.Serializable;
import java.util.Collection;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0vw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12140vw implements Map, Serializable, InterfaceC03730Ty {
    public static final C12140vw A00 = new C12140vw();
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
    public final /* bridge */ boolean containsValue(Object obj) {
        return false;
    }

    @Override // java.util.Map
    public final boolean equals(Object obj) {
        return (obj instanceof Map) && ((Map) obj).isEmpty();
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Object get(Object obj) {
        return null;
    }

    private final Object readResolve() {
        return A00;
    }

    @Override // java.util.Map
    public final void clear() {
        throw C06910gm.A0s();
    }

    @Override // java.util.Map
    public final /* bridge */ Set entrySet() {
        return C0yY.A00;
    }

    @Override // java.util.Map
    public final /* bridge */ Set keySet() {
        return C0yY.A00;
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Object put(Object obj, Object obj2) {
        throw C06910gm.A0s();
    }

    @Override // java.util.Map
    public final void putAll(Map map) {
        throw C06910gm.A0s();
    }

    @Override // java.util.Map
    public final /* bridge */ /* synthetic */ Object remove(Object obj) {
        throw C06910gm.A0s();
    }

    @Override // java.util.Map
    public final /* bridge */ int size() {
        return 0;
    }

    @Override // java.util.Map
    public final /* bridge */ Collection values() {
        return C0yZ.A00;
    }
}
