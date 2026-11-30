package com.oculus.video.metadata;

import com.oculus.android.exoplayer2.metadata.Metadata;
import com.oculus.android.exoplayer2.metadata.MetadataDecoder;
import com.oculus.android.exoplayer2.metadata.MetadataDecoderException;
import com.oculus.android.exoplayer2.metadata.MetadataInputBuffer;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
final class CameraMotionDecoder implements MetadataDecoder {
    CameraMotionDecoder() {
    }

    @Override // com.oculus.android.exoplayer2.metadata.MetadataDecoder
    public final Metadata decode(MetadataInputBuffer metadataInputBuffer) throws MetadataDecoderException {
        ByteBuffer byteBuffer = metadataInputBuffer.data;
        if (byteBuffer.limit() != 16) {
            return null;
        }
        ParsableByteArray parsableByteArray = new ParsableByteArray(byteBuffer.array(), byteBuffer.limit());
        float[] fArr = new float[4];
        fArr[0] = Float.intBitsToFloat(parsableByteArray.readLittleEndianInt());
        float[] fArr2 = {Float.intBitsToFloat(parsableByteArray.readLittleEndianInt()), Float.intBitsToFloat(parsableByteArray.readLittleEndianInt()), Float.intBitsToFloat(parsableByteArray.readLittleEndianInt())};
        int i = 0;
        int i2 = 1;
        while (i < 3) {
            fArr[i2] = fArr2[i];
            i++;
            i2++;
        }
        return new Metadata(new CameraMotionData(metadataInputBuffer.timeUs, fArr));
    }
}
