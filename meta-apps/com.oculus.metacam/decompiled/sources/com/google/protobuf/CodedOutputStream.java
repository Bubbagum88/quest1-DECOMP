package com.google.protobuf;

import com.facebook.proxygen.HTTPTransportCallback;
import java.io.IOException;
import java.io.OutputStream;

/* loaded from: classes.dex */
public final class CodedOutputStream {
    public final byte[] buffer;
    public final int limit;
    public final OutputStream output;
    public int position;
    public int totalBytesWritten;

    public static class OutOfSpaceException extends IOException {
        public OutOfSpaceException() {
            super("CodedOutputStream was writing to a flat byte array and ran out of space.");
        }
    }

    public CodedOutputStream(OutputStream outputStream, byte[] bArr) {
        this.totalBytesWritten = 0;
        this.output = outputStream;
        this.buffer = bArr;
        this.position = 0;
        this.limit = bArr.length;
    }

    public CodedOutputStream(byte[] bArr, int i, int i2) {
        this.totalBytesWritten = 0;
        this.output = null;
        this.buffer = bArr;
        this.position = i;
        this.limit = i + i2;
    }

    public void checkNoSpaceLeft() {
        if (spaceLeft() != 0) {
            throw new IllegalStateException("Did not write as much data as expected.");
        }
    }

    public void flush() throws IOException {
        if (this.output != null) {
            refreshBuffer();
        }
    }

    public static CodedOutputStream newInstance(OutputStream outputStream) {
        return new CodedOutputStream(outputStream, new byte[4096]);
    }

    private void refreshBuffer() throws IOException {
        OutputStream outputStream = this.output;
        if (outputStream != null) {
            outputStream.write(this.buffer, 0, this.position);
            this.position = 0;
            return;
        }
        throw new OutOfSpaceException();
    }

    public int spaceLeft() {
        if (this.output == null) {
            return this.limit - this.position;
        }
        throw new UnsupportedOperationException("spaceLeft() can only be called on CodedOutputStreams that are writing to a flat array.");
    }

    public void writeBool(int i, boolean z) throws IOException {
        writeRawVarint32(i << 3);
        writeRawByte(z ? 1 : 0);
    }

    public void writeRawByte(int i) throws IOException {
        byte b = (byte) i;
        if (this.position == this.limit) {
            refreshBuffer();
        }
        byte[] bArr = this.buffer;
        int i2 = this.position;
        this.position = i2 + 1;
        bArr[i2] = b;
        this.totalBytesWritten++;
    }

    public void writeRawBytes(ByteString byteString) throws IOException {
        int size = byteString.size();
        int i = this.limit;
        int i2 = this.position;
        int i3 = i - i2;
        if (i3 >= size) {
            byteString.copyTo(this.buffer, 0, i2, size);
            this.position += size;
            this.totalBytesWritten += size;
            return;
        }
        byte[] bArr = this.buffer;
        byteString.copyTo(bArr, 0, i2, i3);
        int i4 = 0 + i3;
        int i5 = size - i3;
        this.position = i;
        this.totalBytesWritten += i3;
        refreshBuffer();
        if (i5 <= i) {
            byteString.copyTo(bArr, i4, 0, i5);
            this.position = i5;
        } else {
            byteString.writeTo(this.output, i4, i5);
        }
        this.totalBytesWritten += i5;
    }

    public void writeRawVarint32(int i) throws IOException {
        while ((i & (-128)) != 0) {
            writeRawByte((i & 127) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
            i >>>= 7;
        }
        writeRawByte(i);
    }
}
