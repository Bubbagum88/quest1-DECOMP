package com.google.common.collect;

import java.io.Serializable;
import kotlin.C0RC;
import kotlin.C0k8;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public class Multisets$ImmutableEntry<E> extends C0RC<E> implements Serializable {
    public static final long serialVersionUID = 0;
    public final int count;

    @NullableDecl
    public final E element;

    public Multisets$ImmutableEntry(@NullableDecl E e, int i) {
        this.element = e;
        this.count = i;
        C0k8.A01("count", i);
    }

    @Override // kotlin.C0RC
    public final int A00() {
        return this.count;
    }

    @Override // kotlin.C0RC
    @NullableDecl
    public final E A01() {
        return this.element;
    }
}
