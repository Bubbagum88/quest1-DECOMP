package com.google.common.collect;

import com.google.common.base.Preconditions;
import java.util.Iterator;
import kotlin.AnonymousClass000;

/* loaded from: classes.dex */
public enum Iterators$EmptyModifiableIterator implements Iterator<Object> {
    INSTANCE;

    @Override // java.util.Iterator
    public boolean hasNext() {
        return false;
    }

    @Override // java.util.Iterator
    public void remove() {
        Preconditions.checkState(false, "no calls to next() since the last call to remove()");
        throw null;
    }

    @Override // java.util.Iterator
    public Object next() {
        throw AnonymousClass000.A0i();
    }
}
