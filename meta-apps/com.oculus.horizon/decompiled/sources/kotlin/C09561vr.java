package kotlin;

import android.media.MediaCodec;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09561vr implements C1wV {
    public final int A00;
    public final MediaCodec A01;
    public final AtomicBoolean A02 = C08540qd.A0y();
    public final ByteBuffer A03;

    @Nullable
    public static C1wV A00(MediaCodec mediaCodec) {
        int iDequeueInputBuffer = mediaCodec.dequeueInputBuffer(100);
        if (iDequeueInputBuffer < 0) {
            return null;
        }
        ByteBuffer byteBuffer = mediaCodec.getInputBuffers()[iDequeueInputBuffer];
        byteBuffer.clear();
        return new C09561vr(mediaCodec, byteBuffer, iDequeueInputBuffer);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws MediaCodec.CryptoException, IOException {
        if (this.A02.compareAndSet(false, true)) {
            this.A01.queueInputBuffer(this.A00, 0, 0, 0L, 0);
        }
    }

    public C09561vr(MediaCodec mediaCodec, ByteBuffer byteBuffer, int i) {
        this.A01 = mediaCodec;
        this.A00 = i;
        this.A03 = byteBuffer;
    }
}
