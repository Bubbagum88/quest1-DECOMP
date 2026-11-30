package com.oculus.video.metadata;

import android.os.Looper;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.metadata.MetadataDecoderException;
import com.oculus.android.exoplayer2.metadata.MetadataDecoderFactory;
import com.oculus.android.exoplayer2.metadata.MetadataOutput;
import com.oculus.android.exoplayer2.metadata.MetadataRenderer;

/* loaded from: classes.dex */
public final class OculusMetadataRenderer extends MetadataRenderer {
    public OculusMetadataRenderer(MetadataOutput metadataOutput, Looper looper, MetadataDecoderFactory metadataDecoderFactory) {
        super(metadataOutput, looper, metadataDecoderFactory);
    }

    @Override // com.oculus.android.exoplayer2.metadata.MetadataRenderer, com.oculus.android.exoplayer2.Renderer
    public final void render(long j, long j2) throws ExoPlaybackException {
        while (!this.inputStreamEnded && this.pendingMetadataCount < 5) {
            this.buffer.clear();
            if (readSource(this.formatHolder, this.buffer, false) != -4) {
                break;
            }
            if (this.buffer.isEndOfStream()) {
                this.inputStreamEnded = true;
            } else if (this.buffer.isDecodeOnly()) {
                continue;
            } else {
                this.buffer.subsampleOffsetUs = this.formatHolder.format.subsampleOffsetUs;
                this.buffer.flip();
                try {
                    int i = (this.pendingMetadataIndex + this.pendingMetadataCount) % 5;
                    this.pendingMetadata[i] = this.decoder.decode(this.buffer);
                    this.pendingMetadataTimestamps[i] = this.buffer.timeUs;
                    this.pendingMetadataCount++;
                } catch (MetadataDecoderException e) {
                    throw ExoPlaybackException.createForRenderer(e, getIndex());
                }
            }
        }
        long j3 = this.decoder instanceof CameraMotionDecoder ? 100000L : 0L;
        while (this.pendingMetadataCount > 0 && this.pendingMetadataTimestamps[this.pendingMetadataIndex] <= j + j3) {
            invokeRenderer(this.pendingMetadata[this.pendingMetadataIndex]);
            this.pendingMetadata[this.pendingMetadataIndex] = null;
            this.pendingMetadataIndex = (this.pendingMetadataIndex + 1) % 5;
            this.pendingMetadataCount--;
        }
    }
}
