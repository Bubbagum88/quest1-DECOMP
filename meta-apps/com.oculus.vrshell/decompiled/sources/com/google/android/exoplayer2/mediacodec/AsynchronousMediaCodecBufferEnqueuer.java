package com.google.android.exoplayer2.mediacodec;

import android.media.MediaCodec;
import android.os.Handler;
import android.os.HandlerThread;
import androidx.annotation.RequiresApi;
import com.google.android.exoplayer2.util.ConditionVariable;
import java.util.ArrayDeque;
import java.util.Arrays;
import java.util.concurrent.atomic.AtomicReference;

@RequiresApi(23)
/* loaded from: classes.dex */
final class AsynchronousMediaCodecBufferEnqueuer {
    static final ArrayDeque<MessageParams> MESSAGE_PARAMS_INSTANCE_POOL = new ArrayDeque<>();
    static final Object QUEUE_SECURE_LOCK = new Object();
    final MediaCodec codec;
    final ConditionVariable conditionVariable;
    Handler handler;
    final HandlerThread handlerThread;
    final boolean needsSynchronizationWorkaround;
    private final AtomicReference<RuntimeException> pendingRuntimeException;
    boolean started;

    public AsynchronousMediaCodecBufferEnqueuer(MediaCodec mediaCodec, HandlerThread handlerThread, boolean z) {
        this(mediaCodec, handlerThread, z, new ConditionVariable());
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0030  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private AsynchronousMediaCodecBufferEnqueuer(android.media.MediaCodec r1, android.os.HandlerThread r2, boolean r3, com.google.android.exoplayer2.util.ConditionVariable r4) {
        /*
            r0 = this;
            r0.<init>()
            r0.codec = r1
            r0.handlerThread = r2
            r0.conditionVariable = r4
            java.util.concurrent.atomic.AtomicReference r1 = new java.util.concurrent.atomic.AtomicReference
            r1.<init>()
            r0.pendingRuntimeException = r1
            r1 = 0
            r2 = 1
            if (r3 != 0) goto L30
            java.lang.String r3 = com.google.android.exoplayer2.util.Util.MANUFACTURER
            java.lang.String r3 = r3.toLowerCase()
            java.lang.String r4 = "samsung"
            boolean r4 = r3.contains(r4)
            if (r4 != 0) goto L2d
            java.lang.String r4 = "motorola"
            boolean r3 = r3.contains(r4)
            if (r3 == 0) goto L2b
            goto L2d
        L2b:
            r3 = 0
            goto L2e
        L2d:
            r3 = 1
        L2e:
            if (r3 == 0) goto L31
        L30:
            r1 = 1
        L31:
            r0.needsSynchronizationWorkaround = r1
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.mediacodec.AsynchronousMediaCodecBufferEnqueuer.<init>(android.media.MediaCodec, android.os.HandlerThread, boolean, com.google.android.exoplayer2.util.ConditionVariable):void");
    }

    public final void flush() {
        if (this.started) {
            try {
                flushHandlerThread();
            } catch (InterruptedException e) {
                Thread.currentThread().interrupt();
                throw new IllegalStateException(e);
            }
        }
    }

    void maybeThrowException() {
        RuntimeException andSet = this.pendingRuntimeException.getAndSet(null);
        if (andSet != null) {
            throw andSet;
        }
    }

    private void flushHandlerThread() throws InterruptedException {
        this.handler.removeCallbacksAndMessages(null);
        blockUntilHandlerThreadIsIdle();
        maybeThrowException();
    }

    void blockUntilHandlerThreadIsIdle() throws InterruptedException {
        this.conditionVariable.close();
        this.handler.obtainMessage(2).sendToTarget();
        this.conditionVariable.block();
    }

    final void setPendingRuntimeException(RuntimeException runtimeException) {
        this.pendingRuntimeException.set(runtimeException);
    }

    static MessageParams getMessageParams() {
        synchronized (MESSAGE_PARAMS_INSTANCE_POOL) {
            if (MESSAGE_PARAMS_INSTANCE_POOL.isEmpty()) {
                return new MessageParams();
            }
            return MESSAGE_PARAMS_INSTANCE_POOL.removeFirst();
        }
    }

    static class MessageParams {
        public final MediaCodec.CryptoInfo cryptoInfo = new MediaCodec.CryptoInfo();
        public int flags;
        public int index;
        public int offset;
        public long presentationTimeUs;
        public int size;

        MessageParams() {
        }

        public final void setQueueParams(int i, int i2, int i3, long j, int i4) {
            this.index = i;
            this.offset = i2;
            this.size = i3;
            this.presentationTimeUs = j;
            this.flags = i4;
        }
    }

    static int[] copy(int[] iArr, int[] iArr2) {
        if (iArr == null) {
            return iArr2;
        }
        if (iArr2 == null || iArr2.length < iArr.length) {
            return Arrays.copyOf(iArr, iArr.length);
        }
        System.arraycopy(iArr, 0, iArr2, 0, iArr.length);
        return iArr2;
    }

    static byte[] copy(byte[] bArr, byte[] bArr2) {
        if (bArr == null) {
            return bArr2;
        }
        if (bArr2 == null || bArr2.length < bArr.length) {
            return Arrays.copyOf(bArr, bArr.length);
        }
        System.arraycopy(bArr, 0, bArr2, 0, bArr.length);
        return bArr2;
    }
}
