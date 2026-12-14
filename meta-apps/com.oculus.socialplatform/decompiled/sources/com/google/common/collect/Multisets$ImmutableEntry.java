package com.google.common.collect;

import java.io.Serializable;
import kotlin.AbstractC04890oH;
import kotlin.C1FD;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public class Multisets$ImmutableEntry<E> extends AbstractC04890oH<E> implements Serializable {
    public static final long serialVersionUID = 0;
    public final int count;

    @NullableDecl
    public final E element;

    public Multisets$ImmutableEntry(@NullableDecl E e, int i) {
        this.element = e;
        this.count = i;
        C1FD.A00(i, "count");
    }

    @Override // kotlin.AbstractC04890oH
    public final int A00() {
        return this.count;
    }

    @Override // kotlin.AbstractC04890oH
    @NullableDecl
    public final E A01() {
        return this.element;
    }
}
