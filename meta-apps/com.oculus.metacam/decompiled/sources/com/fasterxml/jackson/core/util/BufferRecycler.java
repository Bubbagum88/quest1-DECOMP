package com.fasterxml.jackson.core.util;

import org.webrtc.CameraVideoCapturer;

/* loaded from: classes.dex */
public class BufferRecycler {
    public final byte[][] _byteBuffers = new byte[ByteBufferType.values().length][];
    public final char[][] _charBuffers = new char[CharBufferType.values().length][];

    public enum ByteBufferType {
        READ_IO_BUFFER(4000),
        WRITE_ENCODING_BUFFER(4000),
        WRITE_CONCAT_BUFFER(CameraVideoCapturer.CameraStatistics.CAMERA_OBSERVER_PERIOD_MS),
        BASE64_CODEC_BUFFER(CameraVideoCapturer.CameraStatistics.CAMERA_OBSERVER_PERIOD_MS);

        public final int size;

        ByteBufferType(int i) {
            this.size = i;
        }
    }

    public enum CharBufferType {
        TOKEN_BUFFER(CameraVideoCapturer.CameraStatistics.CAMERA_OBSERVER_PERIOD_MS),
        CONCAT_BUFFER(CameraVideoCapturer.CameraStatistics.CAMERA_OBSERVER_PERIOD_MS),
        TEXT_BUFFER(200),
        NAME_COPY_BUFFER(200);

        public final int size;

        CharBufferType(int i) {
            this.size = i;
        }
    }

    public final char[] allocCharBuffer(CharBufferType charBufferType, int i) {
        int i2 = charBufferType.size;
        if (i2 > i) {
            i = i2;
        }
        int ordinal = charBufferType.ordinal();
        char[][] cArr = this._charBuffers;
        char[] cArr2 = cArr[ordinal];
        if (cArr2 != null && cArr2.length >= i) {
            cArr[ordinal] = null;
            return cArr2;
        }
        return new char[i];
    }

    public final void releaseCharBuffer(CharBufferType charBufferType, char[] cArr) {
        this._charBuffers[charBufferType.ordinal()] = cArr;
    }
}
