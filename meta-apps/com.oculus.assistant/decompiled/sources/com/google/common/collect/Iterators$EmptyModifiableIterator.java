package com.google.common.collect;

import X.C009007k;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* loaded from: classes.dex */
public enum Iterators$EmptyModifiableIterator implements Iterator {
    INSTANCE;

    @Override // java.util.Iterator
    public boolean hasNext() {
        return false;
    }

    @Override // java.util.Iterator
    public void remove() {
        C009007k.A02(false);
        throw null;
    }

    @Override // java.util.Iterator
    public Object next() {
        throw new NoSuchElementException();
    }
}
