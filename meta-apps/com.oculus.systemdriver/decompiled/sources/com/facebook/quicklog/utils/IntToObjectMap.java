package com.facebook.quicklog.utils;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface IntToObjectMap<E> {
    void append(int i, @Nullable E e);

    void clear();

    E get(int i);

    int indexOfKey(int i);

    int keyAt(int i);

    void lock();

    void put(int i, @Nullable E e);

    void remove(int i);

    void removeAt(int i);

    void setValueAt(int i, @Nullable E e);

    int size();

    E valueAt(int i);
}
