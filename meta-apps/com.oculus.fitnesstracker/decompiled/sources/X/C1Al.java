package X;

import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1Al, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Al<K, V> extends LinkedHashMap<K, V> {
    public static final C1Al A00;
    public boolean isMutable;

    static {
        C1Al c1Al = new C1Al();
        A00 = c1Al;
        c1Al.isMutable = false;
    }

    public static int A00(Object obj) {
        if (!(obj instanceof byte[])) {
            if (obj instanceof InterfaceC15321Ao) {
                throw AnonymousClass001.A0O();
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
            throw AnonymousClass001.A0O();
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
        Iterator A0o = AnonymousClass000.A0o(this);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            if (!map.containsKey(A0p.getKey())) {
                return false;
            }
            Object value = A0p.getValue();
            Object obj2 = map.get(A0p.getKey());
            if (!(((value instanceof byte[]) && (obj2 instanceof byte[])) ? Arrays.equals((byte[]) value, (byte[]) obj2) : value.equals(obj2))) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final Object put(Object obj, Object obj2) {
        if (this.isMutable) {
            return super.put(obj, obj2);
        }
        throw AnonymousClass001.A0O();
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final void putAll(Map map) {
        if (!this.isMutable) {
            throw AnonymousClass001.A0O();
        }
        Iterator A0X = C06920gn.A0X(map);
        while (A0X.hasNext()) {
            map.get(A0X.next());
        }
        super.putAll(map);
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final Object remove(Object obj) {
        if (this.isMutable) {
            return super.remove(obj);
        }
        throw AnonymousClass001.A0O();
    }

    public C1Al(Map map) {
        super(map);
        this.isMutable = true;
    }

    @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final Set entrySet() {
        return isEmpty() ? Collections.emptySet() : super.entrySet();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int hashCode() {
        Iterator A0o = AnonymousClass000.A0o(this);
        int i = 0;
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            i += A00(A0p.getValue()) ^ A00(A0p.getKey());
        }
        return i;
    }

    public C1Al() {
        this.isMutable = true;
    }
}
