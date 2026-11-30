package com.google.android.exoplayer2.mediacodec;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import android.view.Surface;
import androidx.annotation.RequiresApi;
import com.facebook.video.heroplayer.remotecodec.client.LocalMediaCrypto;
import com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter;
import com.facebook.video.heroplayer.remotecodec.client.MediaCryptoAdapter;
import com.google.android.exoplayer2.mediacodec.AsynchronousMediaCodecBufferEnqueuer;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.TraceUtil;
import com.google.android.exoplayer2.util.Util;
import java.nio.ByteBuffer;

@RequiresApi(23)
/* loaded from: classes.dex */
public class AsynchronousMediaCodecAdapter implements MediaCodecAdapter {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private final AsynchronousMediaCodecCallback asynchronousMediaCodecCallback;
    private final AsynchronousMediaCodecBufferEnqueuer bufferEnqueuer;
    private final MediaCodec codec;
    private boolean codecReleased;
    private int state;
    private final boolean synchronizeCodecInteractionsWithQueueing;

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void processOutputBuffersChanged() {
    }

    /* synthetic */ AsynchronousMediaCodecAdapter(MediaCodec mediaCodec, HandlerThread handlerThread, HandlerThread handlerThread2, boolean z, boolean z2, byte b) {
        this(mediaCodec, handlerThread, handlerThread2, z, z2);
    }

    public static final class Factory {
        private final HandlerThread callbackThreadSupplier;
        private final boolean forceQueueingSynchronizationWorkaround;
        private final HandlerThread queueingThreadSupplier;
        private final boolean synchronizeCodecInteractionsWithQueueing;

        public Factory(int i, boolean z, boolean z2) {
            this(new HandlerThread(AsynchronousMediaCodecAdapter.createThreadLabel(2, "ExoPlayer:MediaCodecAsyncAdapter:")), new HandlerThread(AsynchronousMediaCodecAdapter.createThreadLabel(2, "ExoPlayer:MediaCodecQueueingThread:")), z, z2);
        }

        private Factory(HandlerThread handlerThread, HandlerThread handlerThread2, boolean z, boolean z2) {
            this.callbackThreadSupplier = handlerThread;
            this.queueingThreadSupplier = handlerThread2;
            this.forceQueueingSynchronizationWorkaround = z;
            this.synchronizeCodecInteractionsWithQueueing = z2;
        }

        public final AsynchronousMediaCodecAdapter createAdapter(String str) throws Exception {
            MediaCodec mediaCodec;
            AsynchronousMediaCodecAdapter asynchronousMediaCodecAdapter;
            AsynchronousMediaCodecAdapter asynchronousMediaCodecAdapter2 = null;
            try {
                TraceUtil.beginSection("createCodec:" + str);
                MediaCodec mediaCodecCreateByCodecName = MediaCodec.createByCodecName(str);
                try {
                    asynchronousMediaCodecAdapter = new AsynchronousMediaCodecAdapter(mediaCodecCreateByCodecName, this.callbackThreadSupplier, this.queueingThreadSupplier, this.forceQueueingSynchronizationWorkaround, this.synchronizeCodecInteractionsWithQueueing, (byte) 0);
                } catch (Exception e) {
                    mediaCodec = mediaCodecCreateByCodecName;
                    e = e;
                }
                try {
                    TraceUtil.endSection();
                    return asynchronousMediaCodecAdapter;
                } catch (Exception e2) {
                    mediaCodec = mediaCodecCreateByCodecName;
                    e = e2;
                    asynchronousMediaCodecAdapter2 = asynchronousMediaCodecAdapter;
                    if (asynchronousMediaCodecAdapter2 != null) {
                        asynchronousMediaCodecAdapter2.release();
                    } else if (mediaCodec != null) {
                        mediaCodec.release();
                    }
                    throw e;
                }
            } catch (Exception e3) {
                e = e3;
                mediaCodec = null;
            }
        }
    }

    private AsynchronousMediaCodecAdapter(MediaCodec mediaCodec, HandlerThread handlerThread, HandlerThread handlerThread2, boolean z, boolean z2) {
        this.codec = mediaCodec;
        this.asynchronousMediaCodecCallback = new AsynchronousMediaCodecCallback(handlerThread);
        this.bufferEnqueuer = new AsynchronousMediaCodecBufferEnqueuer(mediaCodec, handlerThread2, z);
        this.synchronizeCodecInteractionsWithQueueing = z2;
        this.state = 0;
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void start() {
        TraceUtil.beginSection("startCodec");
        this.codec.start();
        TraceUtil.endSection();
        this.state = 1;
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void configure$7791aa10(MediaFormat mediaFormat, Surface surface, MediaCryptoAdapter mediaCryptoAdapter, int i) {
        LocalMediaCrypto localMediaCrypto = mediaCryptoAdapter != null ? (LocalMediaCrypto) mediaCryptoAdapter : null;
        AsynchronousMediaCodecCallback asynchronousMediaCodecCallback = this.asynchronousMediaCodecCallback;
        MediaCodec mediaCodec = this.codec;
        Assertions.checkState(asynchronousMediaCodecCallback.handler == null);
        asynchronousMediaCodecCallback.callbackThread.start();
        Handler handler = new Handler(asynchronousMediaCodecCallback.callbackThread.getLooper());
        mediaCodec.setCallback(asynchronousMediaCodecCallback, handler);
        asynchronousMediaCodecCallback.handler = handler;
        TraceUtil.beginSection("configureCodec");
        this.codec.configure(mediaFormat, surface, localMediaCrypto != null ? localMediaCrypto.mMediaCrypto : null, 0);
        TraceUtil.endSection();
        AsynchronousMediaCodecBufferEnqueuer asynchronousMediaCodecBufferEnqueuer = this.bufferEnqueuer;
        if (asynchronousMediaCodecBufferEnqueuer.started) {
            return;
        }
        asynchronousMediaCodecBufferEnqueuer.handlerThread.start();
        asynchronousMediaCodecBufferEnqueuer.handler = new Handler(asynchronousMediaCodecBufferEnqueuer.handlerThread.getLooper()) { // from class: com.google.android.exoplayer2.mediacodec.AsynchronousMediaCodecBufferEnqueuer.1
            AnonymousClass1(Looper looper) {
                super(looper);
            }

            @Override // android.os.Handler
            public final void handleMessage(Message message) throws MediaCodec.CryptoException {
                MessageParams messageParams;
                AsynchronousMediaCodecBufferEnqueuer asynchronousMediaCodecBufferEnqueuer2 = AsynchronousMediaCodecBufferEnqueuer.this;
                int i2 = message.what;
                if (i2 == 0) {
                    messageParams = (MessageParams) message.obj;
                    try {
                        asynchronousMediaCodecBufferEnqueuer2.codec.queueInputBuffer(messageParams.index, messageParams.offset, messageParams.size, messageParams.presentationTimeUs, messageParams.flags);
                    } catch (RuntimeException e) {
                        asynchronousMediaCodecBufferEnqueuer2.setPendingRuntimeException(e);
                    }
                } else if (i2 != 1) {
                    if (i2 == 2) {
                        asynchronousMediaCodecBufferEnqueuer2.conditionVariable.open();
                    } else {
                        asynchronousMediaCodecBufferEnqueuer2.setPendingRuntimeException(new IllegalStateException(String.valueOf(message.what)));
                    }
                    messageParams = null;
                } else {
                    messageParams = (MessageParams) message.obj;
                    int i3 = messageParams.index;
                    int i4 = messageParams.offset;
                    MediaCodec.CryptoInfo cryptoInfo = messageParams.cryptoInfo;
                    long j = messageParams.presentationTimeUs;
                    int i5 = messageParams.flags;
                    try {
                        if (asynchronousMediaCodecBufferEnqueuer2.needsSynchronizationWorkaround) {
                            synchronized (AsynchronousMediaCodecBufferEnqueuer.QUEUE_SECURE_LOCK) {
                                asynchronousMediaCodecBufferEnqueuer2.codec.queueSecureInputBuffer(i3, i4, cryptoInfo, j, i5);
                            }
                        } else {
                            asynchronousMediaCodecBufferEnqueuer2.codec.queueSecureInputBuffer(i3, i4, cryptoInfo, j, i5);
                        }
                    } catch (RuntimeException e2) {
                        asynchronousMediaCodecBufferEnqueuer2.setPendingRuntimeException(e2);
                    }
                }
                if (messageParams != null) {
                    synchronized (AsynchronousMediaCodecBufferEnqueuer.MESSAGE_PARAMS_INSTANCE_POOL) {
                        AsynchronousMediaCodecBufferEnqueuer.MESSAGE_PARAMS_INSTANCE_POOL.add(messageParams);
                    }
                }
            }
        };
        asynchronousMediaCodecBufferEnqueuer.started = true;
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void queueInputBuffer(int i, int i2, int i3, long j, int i4) {
        AsynchronousMediaCodecBufferEnqueuer asynchronousMediaCodecBufferEnqueuer = this.bufferEnqueuer;
        asynchronousMediaCodecBufferEnqueuer.maybeThrowException();
        AsynchronousMediaCodecBufferEnqueuer.MessageParams messageParams = AsynchronousMediaCodecBufferEnqueuer.getMessageParams();
        messageParams.setQueueParams(i, 0, i3, j, i4);
        asynchronousMediaCodecBufferEnqueuer.handler.obtainMessage(0, messageParams).sendToTarget();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void queueSecureInputBuffer(int i, int i2, MediaCodec.CryptoInfo cryptoInfo, int i3, int i4, long j, int i5) {
        AsynchronousMediaCodecBufferEnqueuer asynchronousMediaCodecBufferEnqueuer = this.bufferEnqueuer;
        asynchronousMediaCodecBufferEnqueuer.maybeThrowException();
        AsynchronousMediaCodecBufferEnqueuer.MessageParams messageParams = AsynchronousMediaCodecBufferEnqueuer.getMessageParams();
        messageParams.setQueueParams(i, 0, 0, j, 0);
        MediaCodec.CryptoInfo cryptoInfo2 = messageParams.cryptoInfo;
        cryptoInfo2.numSubSamples = cryptoInfo.numSubSamples;
        cryptoInfo2.numBytesOfClearData = AsynchronousMediaCodecBufferEnqueuer.copy(cryptoInfo.numBytesOfClearData, cryptoInfo2.numBytesOfClearData);
        cryptoInfo2.numBytesOfEncryptedData = AsynchronousMediaCodecBufferEnqueuer.copy(cryptoInfo.numBytesOfEncryptedData, cryptoInfo2.numBytesOfEncryptedData);
        cryptoInfo2.key = (byte[]) Assertions.checkNotNull(AsynchronousMediaCodecBufferEnqueuer.copy(cryptoInfo.key, cryptoInfo2.key));
        cryptoInfo2.iv = (byte[]) Assertions.checkNotNull(AsynchronousMediaCodecBufferEnqueuer.copy(cryptoInfo.iv, cryptoInfo2.iv));
        cryptoInfo2.mode = cryptoInfo.mode;
        if (Util.SDK_INT >= 24) {
            cryptoInfo2.setPattern(new MediaCodec.CryptoInfo.Pattern(i3, i4));
        }
        asynchronousMediaCodecBufferEnqueuer.handler.obtainMessage(1, messageParams).sendToTarget();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void releaseOutputBuffer(int i, boolean z) {
        this.codec.releaseOutputBuffer(i, z);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void releaseOutputBuffer(int i, long j) {
        this.codec.releaseOutputBuffer(i, j);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final int dequeueInputBuffer(long j) {
        return this.asynchronousMediaCodecCallback.dequeueInputBufferIndex();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final int dequeueOutputBuffer(MediaCodec.BufferInfo bufferInfo, long j) {
        return this.asynchronousMediaCodecCallback.dequeueOutputBufferIndex(bufferInfo);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final MediaFormat getOutputFormat() {
        return this.asynchronousMediaCodecCallback.getOutputFormat();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final ByteBuffer getInputBuffer(int i) {
        return this.codec.getInputBuffer(i);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final ByteBuffer getOutputBuffer(int i) {
        return this.codec.getOutputBuffer(i);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void flush() {
        this.bufferEnqueuer.flush();
        this.codec.flush();
        AsynchronousMediaCodecCallback asynchronousMediaCodecCallback = this.asynchronousMediaCodecCallback;
        final MediaCodec mediaCodec = this.codec;
        mediaCodec.getClass();
        asynchronousMediaCodecCallback.flushAsync(new Runnable() { // from class: com.google.android.exoplayer2.mediacodec.-$$Lambda$izPR8Lzfsy3-jbfJFz3Zg9j84Yw
            @Override // java.lang.Runnable
            public final void run() {
                mediaCodec.start();
            }
        });
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void stop() {
        this.codec.stop();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void reset() {
        this.codec.reset();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void release() {
        try {
            if (this.state == 1) {
                AsynchronousMediaCodecBufferEnqueuer asynchronousMediaCodecBufferEnqueuer = this.bufferEnqueuer;
                if (asynchronousMediaCodecBufferEnqueuer.started) {
                    asynchronousMediaCodecBufferEnqueuer.flush();
                    asynchronousMediaCodecBufferEnqueuer.handlerThread.quit();
                }
                asynchronousMediaCodecBufferEnqueuer.started = false;
                AsynchronousMediaCodecCallback asynchronousMediaCodecCallback = this.asynchronousMediaCodecCallback;
                synchronized (asynchronousMediaCodecCallback.lock) {
                    asynchronousMediaCodecCallback.shutDown = true;
                    asynchronousMediaCodecCallback.callbackThread.quit();
                    asynchronousMediaCodecCallback.flushInternal();
                }
            }
            this.state = 2;
        } finally {
            if (!this.codecReleased) {
                this.codec.release();
                this.codecReleased = true;
            }
        }
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void setOnFrameRenderedListener(MediaCodec.OnFrameRenderedListener onFrameRenderedListener, Handler handler) {
        maybeBlockOnQueueing();
        this.codec.setOnFrameRenderedListener(onFrameRenderedListener, handler);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void setOutputSurface(Surface surface) {
        maybeBlockOnQueueing();
        this.codec.setOutputSurface(surface);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void setVideoScalingMode(int i) {
        maybeBlockOnQueueing();
        this.codec.setVideoScalingMode(i);
    }

    private void maybeBlockOnQueueing() {
        if (this.synchronizeCodecInteractionsWithQueueing) {
            try {
                this.bufferEnqueuer.blockUntilHandlerThreadIsIdle();
            } catch (InterruptedException e) {
                Thread.currentThread().interrupt();
                throw new IllegalStateException(e);
            }
        }
    }

    static String createThreadLabel(int i, String str) {
        StringBuilder sb = new StringBuilder(str);
        if (i == 1) {
            sb.append("Audio");
        } else if (i == 2) {
            sb.append("Video");
        } else {
            sb.append("Unknown(");
            sb.append(i);
            sb.append(")");
        }
        return sb.toString();
    }
}
