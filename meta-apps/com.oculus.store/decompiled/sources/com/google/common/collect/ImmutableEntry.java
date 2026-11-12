package com.google.common.collect;

import X.AbstractC13670jH;
import java.io.Serializable;

/* loaded from: classes.dex */
public class ImmutableEntry<K, V> extends AbstractC13670jH<K, V> implements Serializable {
    public static final long serialVersionUID = 0;
    public final K key;
    public final V value;

    public ImmutableEntry(K key, V value) {
        this.key = key;
        this.value = value;
    }
}
