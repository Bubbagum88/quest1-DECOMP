package kotlin;

import android.media.MediaCodec;
import android.media.MediaFormat;
import java.io.IOException;
import java.nio.ByteBuffer;

/* renamed from: X.1vy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC09631vy {
    void A1m(String str) throws IOException;

    void A7Z(MediaFormat mediaFormat);

    void A7g(int i);

    void A7r(MediaFormat mediaFormat);

    boolean A8F(int[] iArr) throws IllegalStateException, IOException;

    void A99(MediaCodec.BufferInfo bufferInfo, ByteBuffer byteBuffer) throws IOException;

    void A9I(MediaCodec.BufferInfo bufferInfo, ByteBuffer byteBuffer) throws IOException;

    void start() throws IOException;
}
