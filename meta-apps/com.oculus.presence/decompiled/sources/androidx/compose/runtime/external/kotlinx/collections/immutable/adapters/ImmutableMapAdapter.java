package androidx.compose.runtime.external.kotlinx.collections.immutable.adapters;

import X.AnonymousClass000;
import androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableCollection;
import androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.ImmutableSet;
import java.util.Map;
import java.util.function.BiFunction;
import java.util.function.Function;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public final class ImmutableMapAdapter<K, V> implements ImmutableMap<K, V>, Map<K, V>, KMappedMarker {
    public final ImmutableSet entries;
    public final Map impl;
    public final ImmutableSet keys;
    public final ImmutableCollection values;

    public ImmutableMapAdapter(Map map) {
        Intrinsics.A03(map, 1);
        this.impl = map;
        this.keys = new ImmutableSetAdapter(map.keySet());
        this.values = new ImmutableCollectionAdapter(this.impl.values());
        this.entries = new ImmutableSetAdapter(this.impl.entrySet());
    }

    @Override // java.util.Map
    public boolean containsKey(Object obj) {
        return this.impl.containsKey(obj);
    }

    @Override // java.util.Map
    public boolean containsValue(Object obj) {
        return this.impl.containsValue(obj);
    }

    @Override // java.util.Map
    public Object get(Object obj) {
        return this.impl.get(obj);
    }

    public int getSize() {
        return this.impl.size();
    }

    @Override // java.util.Map
    public boolean isEmpty() {
        return this.impl.isEmpty();
    }

    @Override // java.util.Map
    public boolean equals(Object obj) {
        return this.impl.equals(obj);
    }

    @Override // java.util.Map
    /* renamed from: getEntries, reason: merged with bridge method [inline-methods] */
    public ImmutableSet entrySet() {
        return this.entries;
    }

    @Override // java.util.Map
    /* renamed from: getKeys, reason: merged with bridge method [inline-methods] */
    public ImmutableSet keySet() {
        return this.keys;
    }

    @Override // java.util.Map
    /* renamed from: getValues, reason: merged with bridge method [inline-methods] */
    public ImmutableCollection values() {
        return this.values;
    }

    @Override // java.util.Map
    public int hashCode() {
        return this.impl.hashCode();
    }

    @Override // java.util.Map
    public final /* bridge */ int size() {
        return this.impl.size();
    }

    public String toString() {
        return this.impl.toString();
    }

    @Override // java.util.Map
    public void clear() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public Object compute(Object obj, BiFunction biFunction) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public Object computeIfAbsent(Object obj, Function function) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public Object computeIfPresent(Object obj, BiFunction biFunction) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public final /* bridge */ ImmutableSet entrySet() {
        return entrySet();
    }

    @Override // java.util.Map
    public final /* bridge */ ImmutableSet keySet() {
        return keySet();
    }

    @Override // java.util.Map
    public Object merge(Object obj, Object obj2, BiFunction biFunction) {
        throw AnonymousClass000.A0p();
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
    public Object putIfAbsent(Object obj, Object obj2) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public Object remove(Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public Object replace(Object obj, Object obj2) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public void replaceAll(BiFunction biFunction) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public final /* bridge */ ImmutableCollection values() {
        return values();
    }

    @Override // java.util.Map
    public boolean remove(Object obj, Object obj2) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Map
    public boolean replace(Object obj, Object obj2, Object obj3) {
        throw AnonymousClass000.A0p();
    }
}
