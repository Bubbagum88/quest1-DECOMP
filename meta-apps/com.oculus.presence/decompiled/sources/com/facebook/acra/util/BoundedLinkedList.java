package com.facebook.acra.util;

import X.AnonymousClass001;
import X.AnonymousClass002;
import com.facebook.common.stringformat.StringFormatUtil;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedList;

/* loaded from: classes.dex */
public class BoundedLinkedList<E> extends LinkedList<E> {
    public int maxSize;

    public BoundedLinkedList(int i) {
        this.maxSize = -1;
        this.maxSize = i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.LinkedList, java.util.AbstractSequentialList, java.util.AbstractList, java.util.List
    public void add(int i, Object obj) {
        if (size() == this.maxSize) {
            removeFirst();
        }
        super.add(i, obj);
    }

    @Override // java.util.LinkedList, java.util.AbstractSequentialList, java.util.AbstractList, java.util.List
    public boolean addAll(int i, Collection collection) {
        throw AnonymousClass002.A0u();
    }

    @Override // java.util.LinkedList, java.util.Deque
    public void addFirst(Object obj) {
        throw AnonymousClass002.A0u();
    }

    @Override // java.util.AbstractCollection
    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        Iterator<E> it = iterator();
        while (it.hasNext()) {
            E next = it.next();
            A0z.append(next == null ? StringFormatUtil.NULL_STRING : next.toString());
        }
        return A0z.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.LinkedList, java.util.Deque
    public void addLast(Object obj) {
        add(obj);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.LinkedList, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List, java.util.Deque, java.util.Queue
    public boolean add(Object obj) {
        if (size() == this.maxSize) {
            removeFirst();
        }
        return super.add(obj);
    }

    @Override // java.util.LinkedList, java.util.AbstractCollection, java.util.Collection, java.util.List, java.util.Deque
    public boolean addAll(Collection collection) {
        int size = (size() + collection.size()) - this.maxSize;
        if (size > 0) {
            removeRange(0, size);
        }
        return super.addAll(collection);
    }
}
