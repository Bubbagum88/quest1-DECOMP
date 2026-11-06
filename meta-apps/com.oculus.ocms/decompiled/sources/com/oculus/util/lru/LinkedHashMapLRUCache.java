package com.oculus.util.lru;

import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedHashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LinkedHashMapLRUCache<K, V> extends LinkedHashMap<K, V> {
    public static final int DEFAULT_INITIAL_CAPACITY = 25;
    public static final float DEFAULT_LOAD_FACTOR = 0.75f;
    public final int maxEntries;

    public LinkedHashMapLRUCache(int i) {
        super(25, 0.75f, true);
        this.maxEntries = i;
    }

    @Override // java.util.LinkedHashMap
    public final boolean removeEldestEntry(Map.Entry<K, V> entry) {
        return size() > this.maxEntries;
    }
}
