package com.facebook.video.heroplayer.common.oculus;

import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.oculus.ProjectionData;
import com.facebook.video.heroplayer.exocustom.vr.ProjectionType;
import com.google.android.exoplayer2.util.ParsableBitArray;
import com.google.android.exoplayer2.util.ParsableByteArray;
import com.google.android.exoplayer2.util.Util;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.util.zip.CRC32;
import java.util.zip.DataFormatException;
import java.util.zip.Inflater;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class Mp4ProjectionData extends ProjectionData {
    private static final int TYPE_prhd = Util.getIntegerCodeForString("prhd");
    private static final int TYPE_cbmp = Util.getIntegerCodeForString("cbmp");
    private static final int TYPE_equi = Util.getIntegerCodeForString("equi");
    private static final int TYPE_mshp = Util.getIntegerCodeForString("mshp");
    private static final int TYPE_mesh = Util.getIntegerCodeForString("mesh");
    private static final int ENC_raw = Util.getIntegerCodeForString("raw ");
    private static final int ENC_dfl8 = Util.getIntegerCodeForString("dfl8");

    private static float convertFixed_16_16(int i) {
        float f = (Integer.MAX_VALUE & i) / 65536.0f;
        return i < 0 ? -f : f;
    }

    Mp4ProjectionData() {
    }

    @Override // com.facebook.video.heroplayer.common.oculus.ProjectionData
    public final void parse(byte[] bArr) throws IllegalArgumentException {
        ParsableByteArray parsableByteArray = new ParsableByteArray(bArr);
        parsableByteArray.reset(bArr, parsableByteArray.readInt());
        parsableByteArray.skipBytes(4);
        if (parsableByteArray.readInt() != 1886547818) {
            throw new IllegalArgumentException("Invalid projection data");
        }
        while (parsableByteArray.bytesLeft() > 0) {
            int i = parsableByteArray.position;
            int i2 = parsableByteArray.readInt();
            int i3 = parsableByteArray.readInt();
            if (i3 != TYPE_prhd) {
                if (i3 != TYPE_equi) {
                    if (i3 != TYPE_cbmp) {
                        if (i3 == TYPE_mshp) {
                            try {
                                parseMshp(parsableByteArray, i2 - 8);
                            } catch (IOException | DataFormatException unused) {
                                throw new IllegalArgumentException("Unable to parse mesh projection data");
                            }
                        } else {
                            continue;
                        }
                    } else {
                        parsableByteArray.skipBytes(4);
                        parsableByteArray.readUnsignedInt();
                        this.projectionType = ProjectionType.CUBEMAP;
                        this.cubemapPadding = parsableByteArray.readUnsignedInt();
                    }
                } else {
                    parsableByteArray.skipBytes(4);
                    this.projectionType = ProjectionType.EQUIRECTANGULAR;
                    double unsignedInt = parsableByteArray.readUnsignedInt();
                    Double.isNaN(unsignedInt);
                    float f = (float) (unsignedInt / 4.294967296E9d);
                    double unsignedInt2 = parsableByteArray.readUnsignedInt();
                    Double.isNaN(unsignedInt2);
                    float f2 = (float) (unsignedInt2 / 4.294967296E9d);
                    double unsignedInt3 = parsableByteArray.readUnsignedInt();
                    Double.isNaN(unsignedInt3);
                    float f3 = (float) (unsignedInt3 / 4.294967296E9d);
                    double unsignedInt4 = parsableByteArray.readUnsignedInt();
                    Double.isNaN(unsignedInt4);
                    float f4 = (float) (unsignedInt4 / 4.294967296E9d);
                    this.leftFovProperties = new ProjectionData.FoVProperties((1.0f - (f3 + f4)) * 360.0f, (1.0f - (f + f2)) * 180.0f, (((f3 + (1.0f - f4)) / 2.0f) * 360.0f) - 180.0f, (((f2 + (1.0f - f)) / 2.0f) * 180.0f) - 90.0f);
                }
            } else {
                parsableByteArray.skipBytes(4);
                this.pose = new ProjectionData.Pose(convertFixed_16_16(parsableByteArray.readInt()), convertFixed_16_16(parsableByteArray.readInt()), convertFixed_16_16(parsableByteArray.readInt()));
            }
            parsableByteArray.setPosition(Math.min(i + i2, parsableByteArray.limit));
        }
    }

    private static byte[] inflate(byte[] bArr, int i, int i2) throws DataFormatException, IOException {
        int iInflate;
        Inflater inflater = new Inflater(true);
        inflater.setInput(bArr, i, i2);
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        try {
            byte[] bArr2 = new byte[262144];
            while (!inflater.finished() && (iInflate = inflater.inflate(bArr2)) != 0) {
                byteArrayOutputStream.write(bArr2, 0, iInflate);
            }
            byteArrayOutputStream.close();
            return byteArrayOutputStream.toByteArray();
        } catch (Throwable th) {
            byteArrayOutputStream.close();
            throw th;
        }
    }

    private static int deZigZag(int i) {
        boolean z = i % 2 == 1;
        int i2 = (i + 1) / 2;
        return z ? -i2 : i2;
    }

    private void parseMshp(ParsableByteArray parsableByteArray, int i) throws DataFormatException, IOException, IllegalArgumentException {
        ParsableByteArray parsableByteArray2;
        int i2 = parsableByteArray.position;
        parsableByteArray.skipBytes(4);
        this.projectionType = ProjectionType.VR180;
        long unsignedInt = parsableByteArray.readUnsignedInt();
        int i3 = i - (parsableByteArray.position - i2);
        CRC32 crc32 = new CRC32();
        crc32.update(parsableByteArray.data, parsableByteArray.position, i3);
        if (crc32.getValue() != unsignedInt) {
            throw new IllegalArgumentException("Corrupted projection data");
        }
        int i4 = parsableByteArray.readInt();
        int i5 = i - (parsableByteArray.position - i2);
        if (i4 == ENC_dfl8) {
            Assertions.assertNotNull(parsableByteArray.data);
            parsableByteArray2 = new ParsableByteArray(inflate(parsableByteArray.data, parsableByteArray.position, i5));
        } else if (i4 == ENC_raw) {
            ParsableByteArray parsableByteArray3 = new ParsableByteArray(parsableByteArray.data, i2 + i);
            parsableByteArray3.setPosition(parsableByteArray.position);
            parsableByteArray2 = parsableByteArray3;
        } else {
            throw new IllegalArgumentException("Unsupported projection data encoding");
        }
        parsableByteArray.skipBytes(i5);
        while (parsableByteArray2.bytesLeft() > 0) {
            int i6 = parsableByteArray2.position;
            int i7 = parsableByteArray2.readInt();
            if (parsableByteArray2.readInt() == TYPE_mesh) {
                parseMesh(parsableByteArray2, i7 - 8);
            }
            parsableByteArray2.setPosition(Math.min(i6 + i7, parsableByteArray2.limit));
        }
    }

    private void parseMesh(ParsableByteArray parsableByteArray, int i) {
        int i2 = parsableByteArray.position;
        int i3 = parsableByteArray.readInt();
        float[] fArr = new float[i3];
        for (int i4 = 0; i4 < i3; i4++) {
            fArr[i4] = Float.intBitsToFloat(parsableByteArray.readInt());
        }
        int i5 = parsableByteArray.readInt();
        ProjectionData.Vertex[] vertexArr = new ProjectionData.Vertex[i5];
        ParsableBitArray parsableBitArray = new ParsableBitArray(parsableByteArray.data);
        parsableBitArray.setPosition(parsableByteArray.position * 8);
        int iCeil = (int) (Math.ceil(Math.log(i3 * 2) / Math.log(2.0d)) + 0.5d);
        int iDeZigZag = 0;
        int iDeZigZag2 = 0;
        int iDeZigZag3 = 0;
        int iDeZigZag4 = 0;
        int iDeZigZag5 = 0;
        for (int i6 = 0; i6 < i5; i6++) {
            iDeZigZag += deZigZag(parsableBitArray.readBits(iCeil));
            iDeZigZag2 += deZigZag(parsableBitArray.readBits(iCeil));
            iDeZigZag3 += deZigZag(parsableBitArray.readBits(iCeil));
            iDeZigZag4 += deZigZag(parsableBitArray.readBits(iCeil));
            iDeZigZag5 += deZigZag(parsableBitArray.readBits(iCeil));
            vertexArr[i6] = new ProjectionData.Vertex(fArr[iDeZigZag], fArr[iDeZigZag2], fArr[iDeZigZag3], fArr[iDeZigZag4], fArr[iDeZigZag5]);
        }
        parsableByteArray.skipBytes((((i5 * 5) * iCeil) + 7) / 8);
        estimateProjectionMetadataFromMesh(vertexArr);
        parsableByteArray.setPosition(i2 + i);
    }
}
