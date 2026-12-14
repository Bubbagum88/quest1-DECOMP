package kotlin;

import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class Kr<K, V> extends LinkedHashMap<K, V> {
    public static final Kr A00;
    public boolean isMutable;

    static {
        Kr kr = new Kr();
        A00 = kr;
        kr.isMutable = false;
    }

    public static int A00(Object obj) {
        if (!(obj instanceof byte[])) {
            if (obj instanceof LH) {
                throw AnonymousClass00.A0E();
            }
            return obj.hashCode();
        }
        byte[] bArr = (byte[]) obj;
        int length = bArr.length;
        for (byte b : bArr) {
            length = (length * 31) + b;
        }
        if (length == 0) {
            return 1;
        }
        return length;
    }

    @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final void clear() {
        if (!this.isMutable) {
            throw AnonymousClass00.A0E();
        }
        super.clear();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean equals(Object obj) {
        if (!(obj instanceof Map)) {
            return false;
        }
        Map map = (Map) obj;
        if (this == map) {
            return true;
        }
        if (size() != map.size()) {
            return false;
        }
        Iterator A0G = AnonymousClass00.A0G(this);
        while (A0G.hasNext()) {
            Map.Entry entry = (Map.Entry) A0G.next();
            if (!map.containsKey(entry.getKey())) {
                return false;
            }
            Object value = entry.getValue();
            Object obj2 = map.get(entry.getKey());
            if (!(((value instanceof byte[]) && (obj2 instanceof byte[])) ? Arrays.equals((byte[]) value, (byte[]) obj2) : value.equals(obj2))) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final V put(K k, V v) {
        if (!this.isMutable) {
            throw AnonymousClass00.A0E();
        }
        if (k == null || v == null) {
            throw null;
        }
        return (V) super.put(k, v);
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        if (!this.isMutable) {
            throw AnonymousClass00.A0E();
        }
        for (K k : map.keySet()) {
            if (k == null || map.get(k) == null) {
                throw null;
            }
        }
        super.putAll(map);
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final V remove(Object obj) {
        if (this.isMutable) {
            return (V) super.remove(obj);
        }
        throw AnonymousClass00.A0E();
    }

    public Kr(Map<K, V> map) {
        super(map);
        this.isMutable = true;
    }

    @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        return isEmpty() ? Collections.emptySet() : super.entrySet();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int hashCode() {
        Iterator A0G = AnonymousClass00.A0G(this);
        int i = 0;
        while (A0G.hasNext()) {
            Map.Entry entry = (Map.Entry) A0G.next();
            i += A00(entry.getValue()) ^ A00(entry.getKey());
        }
        return i;
    }

    public Kr() {
        this.isMutable = true;
    }
}
