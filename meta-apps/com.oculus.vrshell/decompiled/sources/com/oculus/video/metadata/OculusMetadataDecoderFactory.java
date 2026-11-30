package com.oculus.video.metadata;

import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.metadata.MetadataDecoder;
import com.oculus.android.exoplayer2.metadata.MetadataDecoderFactory;

/* loaded from: classes.dex */
public final class OculusMetadataDecoderFactory implements MetadataDecoderFactory {
    @Override // com.oculus.android.exoplayer2.metadata.MetadataDecoderFactory
    public final boolean supportsFormat(Format format) {
        if (MetadataDecoderFactory.DEFAULT.supportsFormat(format)) {
            return true;
        }
        return "application/x-camera-motion".equals(format.sampleMimeType);
    }

    @Override // com.oculus.android.exoplayer2.metadata.MetadataDecoderFactory
    public final MetadataDecoder createDecoder(Format format) {
        if ("application/x-camera-motion".equals(format.sampleMimeType)) {
            return new CameraMotionDecoder();
        }
        return MetadataDecoderFactory.DEFAULT.createDecoder(format);
    }
}
