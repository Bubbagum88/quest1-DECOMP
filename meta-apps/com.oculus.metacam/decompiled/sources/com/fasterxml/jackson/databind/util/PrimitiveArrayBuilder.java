package com.fasterxml.jackson.databind.util;

/* loaded from: classes.dex */
public abstract class PrimitiveArrayBuilder<T> {
    public Node<T> _bufferHead;
    public Node<T> _bufferTail;
    public int _bufferedEntryCount;
    public T _freeBuffer;

    public abstract T _constructArray(int i);

    public static final class Node<T> {
        public final T _data;
        public final int _dataLength;
        public Node<T> _next;

        public Node(T t, int i) {
            this._data = t;
            this._dataLength = i;
        }

        public void linkNext(Node<T> node) {
            if (this._next == null) {
                this._next = node;
                return;
            }
            throw new IllegalStateException();
        }
    }

    public final T appendCompletedChunk(T t, int i) {
        Node<T> node = new Node<>(t, i);
        if (this._bufferHead == null) {
            this._bufferTail = node;
            this._bufferHead = node;
        } else {
            this._bufferTail.linkNext(node);
            this._bufferTail = node;
        }
        this._bufferedEntryCount += i;
        return _constructArray(i < 16384 ? i + i : i + (i >> 2));
    }

    public T completeAndClearBuffer(T t, int i) {
        int i2 = this._bufferedEntryCount + i;
        T _constructArray = _constructArray(i2);
        int i3 = 0;
        for (Node<T> node = this._bufferHead; node != null; node = node._next) {
            T t2 = node._data;
            int i4 = node._dataLength;
            System.arraycopy(t2, 0, _constructArray, i3, i4);
            i3 += i4;
        }
        System.arraycopy(t, 0, _constructArray, i3, i);
        int i5 = i3 + i;
        if (i5 == i2) {
            return _constructArray;
        }
        throw new IllegalStateException("Should have gotten " + i2 + " entries, got " + i5);
    }

    public T resetAndStart() {
        Node<T> node = this._bufferTail;
        if (node != null) {
            this._freeBuffer = node._data;
        }
        this._bufferTail = null;
        this._bufferHead = null;
        this._bufferedEntryCount = 0;
        T t = this._freeBuffer;
        return t == null ? _constructArray(12) : t;
    }
}
