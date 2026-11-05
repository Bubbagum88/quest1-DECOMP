package com.fasterxml.jackson.core.util;

import com.oculus.threadexecutors.BackgroundThreadExecutor;

/* loaded from: classes.dex */
public class BufferRecycler {
    protected final byte[][] _byteBuffers = new byte[ByteBufferType.values().length][];
    protected final char[][] _charBuffers = new char[CharBufferType.values().length][];

    public enum ByteBufferType {
        READ_IO_BUFFER(BackgroundThreadExecutor.SHUTDOWN_TIMEOUT_MS),
        WRITE_ENCODING_BUFFER(BackgroundThreadExecutor.SHUTDOWN_TIMEOUT_MS),
        WRITE_CONCAT_BUFFER(2000),
        BASE64_CODEC_BUFFER(2000);

        protected final int size;

        ByteBufferType(int i) {
            this.size = i;
        }
    }

    public enum CharBufferType {
        TOKEN_BUFFER(2000),
        CONCAT_BUFFER(2000),
        TEXT_BUFFER(200),
        NAME_COPY_BUFFER(200);

        protected final int size;

        CharBufferType(int i) {
            this.size = i;
        }
    }

    public final byte[] allocByteBuffer(ByteBufferType byteBufferType) {
        int iOrdinal = byteBufferType.ordinal();
        byte[][] bArr = this._byteBuffers;
        byte[] bArr2 = bArr[iOrdinal];
        if (bArr2 == null) {
            return balloc(byteBufferType.size);
        }
        bArr[iOrdinal] = null;
        return bArr2;
    }

    private byte[] balloc(int i) {
        return new byte[i];
    }
}
