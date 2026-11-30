package com.google.android.exoplayer2.mediacodec;

import android.util.Log;
import com.facebook.video.heroplayer.remotecodec.client.CodecSupplier;
import com.facebook.video.heroplayer.remotecodec.client.LocalMediaCodec;
import com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter;
import com.google.android.exoplayer2.mediacodec.AsynchronousMediaCodecAdapter;
import com.google.android.exoplayer2.util.Util;

/* loaded from: classes.dex */
public final class CodecSupplierImpl implements CodecSupplier {
    private final boolean enableAsynchronousBufferQueueing;
    private final boolean enableSynchronizeCodecInteractionsWithQueueing;
    private final boolean forceAsyncQueueingSynchronizationWorkaround;

    public static final class Factory {
        public boolean enableAsynchronousBufferQueueing;
        public boolean enableSynchronizeCodecInteractionsWithQueueing;
        public boolean forceAsyncQueueingSynchronizationWorkaround;

        public final CodecSupplierImpl createSupplier() {
            return new CodecSupplierImpl(this.enableAsynchronousBufferQueueing, this.forceAsyncQueueingSynchronizationWorkaround, this.enableSynchronizeCodecInteractionsWithQueueing);
        }
    }

    public CodecSupplierImpl(boolean z, boolean z2, boolean z3) {
        this.enableAsynchronousBufferQueueing = z;
        this.forceAsyncQueueingSynchronizationWorkaround = z2;
        this.enableSynchronizeCodecInteractionsWithQueueing = z3;
    }

    private static MediaCodecAdapter createDav1dMediaCodecAdapter() {
        try {
            return (MediaCodecAdapter) Class.forName("exoplayer2.av1.src.Dav1dMediaCodecAdapter").getConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception e) {
            Log.w("CodecSuppierImpl", String.format("Exception when trying to instantiate %s: %s", "exoplayer2.av1.src.Dav1dMediaCodecAdapter", e.getMessage()));
            return null;
        }
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.CodecSupplier
    public final MediaCodecAdapter createMediaCodec(boolean z, String str) throws Exception {
        MediaCodecAdapter mediaCodecAdapterCreateDav1dMediaCodecAdapter;
        if (z && str.equals("meta.dav1d.av1.decoder") && (mediaCodecAdapterCreateDav1dMediaCodecAdapter = createDav1dMediaCodecAdapter()) != null) {
            return mediaCodecAdapterCreateDav1dMediaCodecAdapter;
        }
        if (!this.enableAsynchronousBufferQueueing || !z || Util.SDK_INT < 23) {
            return new LocalMediaCodec(str);
        }
        return new AsynchronousMediaCodecAdapter.Factory(2, this.forceAsyncQueueingSynchronizationWorkaround, this.enableSynchronizeCodecInteractionsWithQueueing).createAdapter(str);
    }
}
