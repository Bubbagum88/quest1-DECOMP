package com.facebook.errorreporting.lacrima.common.mappedfile;

import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public class MappedFileUtil {
    public static void writeChar(ByteBuffer byteBuffer, char c) {
        byteBuffer.put((byte) c);
    }

    public static void writeString(ByteBuffer byteBuffer, String str) {
        for (int i = 0; i < str.length(); i++) {
            byteBuffer.put((byte) str.charAt(i));
        }
    }

    public static void writeLong(ByteBuffer byteBuffer, Long l) {
        byteBuffer.putLong(l.longValue());
    }

    public static void writeStringAndNewline(ByteBuffer byteBuffer, String str) {
        writeString(byteBuffer, str);
        byteBuffer.put((byte) 10);
    }
}
