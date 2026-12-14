package X;

import java.nio.ByteBuffer;
import java.nio.channels.ByteChannel;

/* renamed from: X.0RH, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0RH extends ByteChannel {
    int A5O(ByteBuffer byteBuffer, long j);

    @Override // java.nio.channels.ReadableByteChannel
    int read(ByteBuffer byteBuffer);

    long size();
}
