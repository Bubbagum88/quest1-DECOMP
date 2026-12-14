package com.fasterxml.jackson.core.util;

import com.fasterxml.jackson.core.util.BufferRecycler;
import java.io.OutputStream;
import java.util.Iterator;
import java.util.LinkedList;

/* loaded from: classes.dex */
public final class ByteArrayBuilder extends OutputStream {
    public static final byte[] NO_BYTES = new byte[0];
    public final BufferRecycler _bufferRecycler;
    public byte[] _currBlock;
    public int _currBlockPtr;
    public final LinkedList<byte[]> _pastBlocks;
    public int _pastLen;

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
    }

    @Override // java.io.OutputStream, java.io.Flushable
    public void flush() {
    }

    public ByteArrayBuilder() {
        this(null, 500);
    }

    public ByteArrayBuilder(BufferRecycler bufferRecycler, int i) {
        this._pastBlocks = new LinkedList<>();
        this._bufferRecycler = bufferRecycler;
        if (bufferRecycler == null) {
            this._currBlock = new byte[i];
            return;
        }
        BufferRecycler.ByteBufferType byteBufferType = BufferRecycler.ByteBufferType.WRITE_CONCAT_BUFFER;
        int ordinal = byteBufferType.ordinal();
        byte[][] bArr = bufferRecycler._byteBuffers;
        byte[] bArr2 = bArr[ordinal];
        if (bArr2 == null) {
            bArr2 = new byte[byteBufferType.size];
        } else {
            bArr[ordinal] = null;
        }
        this._currBlock = bArr2;
    }

    private void _allocMore() {
        int i = this._pastLen;
        byte[] bArr = this._currBlock;
        int length = i + bArr.length;
        this._pastLen = length;
        int max = Math.max(length >> 1, 1000);
        if (max > 262144) {
            max = 262144;
        }
        this._pastBlocks.add(bArr);
        this._currBlock = new byte[max];
        this._currBlockPtr = 0;
    }

    public void append(int i) {
        if (this._currBlockPtr >= this._currBlock.length) {
            _allocMore();
        }
        byte[] bArr = this._currBlock;
        int i2 = this._currBlockPtr;
        this._currBlockPtr = i2 + 1;
        bArr[i2] = (byte) i;
    }

    public void appendThreeBytes(int i) {
        int i2 = this._currBlockPtr;
        int i3 = i2 + 2;
        byte[] bArr = this._currBlock;
        if (i3 < bArr.length) {
            int i4 = i2 + 1;
            this._currBlockPtr = i4;
            bArr[i2] = (byte) (i >> 16);
            int i5 = i4 + 1;
            this._currBlockPtr = i5;
            bArr[i4] = (byte) (i >> 8);
            this._currBlockPtr = i5 + 1;
            bArr[i5] = (byte) i;
            return;
        }
        append(i >> 16);
        append(i >> 8);
        append(i);
    }

    public void appendTwoBytes(int i) {
        int i2 = this._currBlockPtr;
        int i3 = i2 + 1;
        byte[] bArr = this._currBlock;
        if (i3 < bArr.length) {
            this._currBlockPtr = i3;
            bArr[i2] = (byte) (i >> 8);
            this._currBlockPtr = i3 + 1;
            bArr[i3] = (byte) i;
            return;
        }
        append(i >> 8);
        append(i);
    }

    public void reset() {
        this._pastLen = 0;
        this._currBlockPtr = 0;
        LinkedList<byte[]> linkedList = this._pastBlocks;
        if (linkedList.isEmpty()) {
            return;
        }
        linkedList.clear();
    }

    public byte[] toByteArray() {
        int i = this._pastLen + this._currBlockPtr;
        if (i == 0) {
            return NO_BYTES;
        }
        byte[] bArr = new byte[i];
        LinkedList<byte[]> linkedList = this._pastBlocks;
        Iterator<byte[]> it = linkedList.iterator();
        int i2 = 0;
        while (it.hasNext()) {
            byte[] next = it.next();
            int length = next.length;
            System.arraycopy(next, 0, bArr, i2, length);
            i2 += length;
        }
        System.arraycopy(this._currBlock, 0, bArr, i2, this._currBlockPtr);
        int i3 = i2 + this._currBlockPtr;
        if (i3 == i) {
            if (!linkedList.isEmpty()) {
                reset();
            }
            return bArr;
        }
        throw new RuntimeException("Internal error: total len assumed to be " + i + ", copied " + i3 + " bytes");
    }

    @Override // java.io.OutputStream
    public void write(int i) {
        append(i);
    }

    @Override // java.io.OutputStream
    public void write(byte[] bArr) {
        write(bArr, 0, bArr.length);
    }

    @Override // java.io.OutputStream
    public void write(byte[] bArr, int i, int i2) {
        while (true) {
            byte[] bArr2 = this._currBlock;
            int length = bArr2.length;
            int i3 = this._currBlockPtr;
            int min = Math.min(length - i3, i2);
            if (min > 0) {
                System.arraycopy(bArr, i, bArr2, i3, min);
                i += min;
                this._currBlockPtr += min;
                i2 -= min;
            }
            if (i2 <= 0) {
                return;
            } else {
                _allocMore();
            }
        }
    }
}
