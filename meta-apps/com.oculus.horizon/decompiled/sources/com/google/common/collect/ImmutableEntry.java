package com.google.common.collect;

import com.google.common.annotations.GwtCompatible;
import java.io.Serializable;
import kotlin.AbstractC04600f6;
import kotlin.AnonymousClass000;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(serializable = true)
/* loaded from: classes.dex */
public class ImmutableEntry<K, V> extends AbstractC04600f6<K, V> implements Serializable {
    public static final long serialVersionUID = 0;

    @NullableDecl
    public final K key;

    @NullableDecl
    public final V value;

    public ImmutableEntry(@NullableDecl K k, @NullableDecl V v) {
        this.key = k;
        this.value = v;
    }

    @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
    public final V setValue(V v) {
        throw AnonymousClass000.A0h();
    }

    @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
    @NullableDecl
    public final K getKey() {
        return this.key;
    }

    @Override // kotlin.AbstractC04600f6, java.util.Map.Entry
    @NullableDecl
    public final V getValue() {
        return this.value;
    }
}
