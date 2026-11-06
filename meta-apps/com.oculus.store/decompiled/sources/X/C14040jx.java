package X;

import java.nio.charset.Charset;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0jx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14040jx<K, V> extends LinkedHashMap<K, V> {
    public static final C14040jx<?, ?> A00;
    public boolean isMutable = true;

    static {
        C14040jx<?, ?> c14040jx = new C14040jx<>();
        A00 = c14040jx;
        c14040jx.isMutable = false;
    }

    public static int A00(Object a) {
        if (!(a instanceof byte[])) {
            if (a instanceof InterfaceC14060jz) {
                throw AnonymousClass000.A0p();
            }
            return a.hashCode();
        }
        byte[] bArr = (byte[]) a;
        Charset charset = AbstractC41661zF.A04;
        int length = bArr.length;
        for (byte b : bArr) {
            length = (length * 31) + b;
        }
        if (length == 0) {
            return 1;
        }
        return length;
    }

    /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
        java.util.ConcurrentModificationException
        	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1096)
        	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1050)
        	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
        	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
        	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
        	at jadx.core.dex.visitors.ConstructorVisitor.visit(ConstructorVisitor.java:42)
        */
    public final X.C14040jx<K, V> A01() {
        /*
            r2 = this;
            boolean r0 = r2.isEmpty()
            X.0jx r1 = new X.0jx
            if (r0 == 0) goto Lc
            r1.<init>()
            return r1
        Lc:
            r1.<init>(r2)
            r0 = 1
            r1.isMutable = r0
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14040jx.A01():X.0jx");
    }

    @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final void clear() {
        if (!this.isMutable) {
            throw AnonymousClass000.A0p();
        }
        super.clear();
    }

    @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        return isEmpty() ? Collections.EMPTY_SET : super.entrySet();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean equals(Object object) {
        if (!(object instanceof Map)) {
            return false;
        }
        Map map = (Map) object;
        if (this == map) {
            return true;
        }
        if (size() != map.size()) {
            return false;
        }
        Iterator itA0u = AnonymousClass001.A0u(this);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            if (!map.containsKey(entryA0x.getKey())) {
                return false;
            }
            Object value = entryA0x.getValue();
            Object obj = map.get(entryA0x.getKey());
            if (!(((value instanceof byte[]) && (obj instanceof byte[])) ? Arrays.equals((byte[]) value, (byte[]) obj) : value.equals(obj))) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int hashCode() {
        Iterator itA0u = AnonymousClass001.A0u(this);
        int iA00 = 0;
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            iA00 += A00(entryA0x.getValue()) ^ A00(entryA0x.getKey());
        }
        return iA00;
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final V put(K k, V v) {
        if (!this.isMutable) {
            throw AnonymousClass000.A0p();
        }
        Charset charset = AbstractC41661zF.A04;
        k.getClass();
        v.getClass();
        return (V) super.put(k, v);
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final void putAll(Map<? extends K, ? extends V> m) {
        if (!this.isMutable) {
            throw AnonymousClass000.A0p();
        }
        Iterator itA12 = AnonymousClass002.A12(m);
        while (itA12.hasNext()) {
            Object next = itA12.next();
            Charset charset = AbstractC41661zF.A04;
            next.getClass();
            m.get(next).getClass();
        }
        super.putAll(m);
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final V remove(Object obj) {
        if (this.isMutable) {
            return (V) super.remove(obj);
        }
        throw AnonymousClass000.A0p();
    }
}
