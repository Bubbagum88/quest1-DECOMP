package kotlin;

import com.google.j2objc.annotations.Weak;
import java.util.Collection;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0RE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RE<K, V> extends C0jH<K, Collection<V>> {

    @Weak
    public final InterfaceC04360jF<K, V> A00;

    @Override // kotlin.C0jH
    public final Set<Map.Entry<K, Collection<V>>> A00() {
        return new C0BG(this);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        return this.A00.containsKey(obj);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        return this.A00.isEmpty();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        return this.A00.keySet();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A00.keySet().size();
    }

    public C0RE(InterfaceC04360jF<K, V> interfaceC04360jF) {
        this.A00 = interfaceC04360jF;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object get(Object obj) {
        if (containsKey(obj)) {
            return this.A00.A2W(obj);
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object remove(Object obj) {
        if (containsKey(obj)) {
            return this.A00.A5g(obj);
        }
        return null;
    }
}
