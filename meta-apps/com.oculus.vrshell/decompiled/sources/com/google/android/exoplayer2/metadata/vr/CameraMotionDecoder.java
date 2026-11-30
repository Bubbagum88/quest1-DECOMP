package com.google.android.exoplayer2.metadata.vr;

import com.google.android.exoplayer2.metadata.Metadata;
import com.google.android.exoplayer2.metadata.MetadataDecoder;
import com.google.android.exoplayer2.metadata.MetadataInputBuffer;
import com.google.android.exoplayer2.util.ParsableByteArray;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public final class CameraMotionDecoder implements MetadataDecoder {
    @Override // com.google.android.exoplayer2.metadata.MetadataDecoder
    public final Metadata decode(MetadataInputBuffer metadataInputBuffer) {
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
