package com.facebook.flatbuffers;

import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.charset.Charset;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FlatBuffer {
    public static final Charset UTF_8_CHARSET = Charset.forName(LogCatCollector.UTF_8_ENCODING);

    public static int getRootObjectPosition(ByteBuffer byteBuffer) {
        int position;
        byteBuffer.order(ByteOrder.LITTLE_ENDIAN);
        synchronized (byteBuffer) {
            position = byteBuffer.position();
        }
        return byteBuffer.getInt(position) + position;
    }
}
