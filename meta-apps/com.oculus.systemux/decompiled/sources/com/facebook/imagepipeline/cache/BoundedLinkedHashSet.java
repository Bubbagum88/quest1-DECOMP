package com.facebook.imagepipeline.cache;

import java.util.LinkedHashSet;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: BoundedLinkedHashSet.kt */
@ThreadSafe
@Metadata
/* loaded from: classes.dex */
public final class BoundedLinkedHashSet<E> {

    @NotNull
    private final LinkedHashSet<E> linkedHashSet;
    private final int maxSize;

    public BoundedLinkedHashSet(int i) {
        this.maxSize = i;
        this.linkedHashSet = new LinkedHashSet<>(i);
    }

    public final synchronized boolean contains(E e) {
        return this.linkedHashSet.contains(e);
    }

    public final synchronized boolean add(E e) {
        if (this.linkedHashSet.size() == this.maxSize) {
            this.linkedHashSet.remove(this.linkedHashSet.iterator().next());
        }
        this.linkedHashSet.remove(e);
        return this.linkedHashSet.add(e);
    }
}
