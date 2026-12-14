package kotlin.collections;

import X.AnonymousClass000;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import kotlin.jvm.functions.Function1;

/* loaded from: classes.dex */
public final class MapWithDefaultImpl<K, V> implements MapWithDefault<K, V> {

    /* renamed from: default, reason: not valid java name */
    public final Function1 f4default;
    public final Map map;

    public MapWithDefaultImpl(Map map, Function1 function1) {
        AnonymousClass000.A1N(map, function1);
        this.map = map;
        this.f4default = function1;
    }

    @Override // java.util.Map
    public void clear() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public boolean containsKey(Object obj) {
        return getMap().containsKey(obj);
    }

    @Override // java.util.Map
    public boolean containsValue(Object obj) {
        return getMap().containsValue(obj);
    }

    @Override // java.util.Map
    public final /* bridge */ Set entrySet() {
        return getMap().entrySet();
    }

    @Override // java.util.Map
    public boolean equals(Object obj) {
        return getMap().equals(obj);
    }

    @Override // java.util.Map
    public Object get(Object obj) {
        return getMap().get(obj);
    }

    public Set getEntries() {
        return getMap().entrySet();
    }

    public Set getKeys() {
        return getMap().keySet();
    }

    @Override // kotlin.collections.MapWithDefault
    public Map getMap() {
        return this.map;
    }

    @Override // kotlin.collections.MapWithDefault
    public Object getOrImplicitDefault(Object obj) {
        Map map = getMap();
        Object obj2 = map.get(obj);
        return (obj2 != null || map.containsKey(obj)) ? obj2 : this.f4default.invoke(obj);
    }

    public int getSize() {
        return getMap().size();
    }

    public Collection getValues() {
        return getMap().values();
    }

    @Override // java.util.Map
    public int hashCode() {
        return getMap().hashCode();
    }

    @Override // java.util.Map
    public boolean isEmpty() {
        return getMap().isEmpty();
    }

    @Override // java.util.Map
    public final /* bridge */ Set keySet() {
        return getMap().keySet();
    }

    @Override // java.util.Map
    public Object put(Object obj, Object obj2) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public void putAll(Map map) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public Object remove(Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public final /* bridge */ int size() {
        return getMap().size();
    }

    public String toString() {
        return getMap().toString();
    }

    @Override // java.util.Map
    public final /* bridge */ Collection values() {
        return getMap().values();
    }
}
