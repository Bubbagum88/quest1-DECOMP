package com.facebook.mediastreaming.opt.encoder.video.encoding.h264;

import android.graphics.Rect;
import android.util.Pair;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.facebook.mediastreaming.opt.encoder.video.encoding.h264.BitStreamReader;
import com.google.common.base.Preconditions;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public final class H264SpsCropOffsetParser {
    public static final Class<?> TAG = H264SpsCropOffsetParser.class;

    public static class ParseResult {
        public final Rect cropOffsets;
        public final int cropOffsetsMultiplierHorz;
        public final int cropOffsetsMultiplierVert;
        public final ByteBuffer remainingNalus;
        public final ParsedNalu sps;
        public final BitStreamReader.BitStreamPosition spsPositionAfterCropOffset;
        public final BitStreamReader.BitStreamPosition spsPositionBeforeCropOffset;

        public static class Builder {
            public Rect mCropOffsets;
            public int mCropOffsetsMultiplierHorz;
            public int mCropOffsetsMultiplierVert;
            public ByteBuffer mRemainingNalus;
            public ParsedNalu mSps;
            public BitStreamReader.BitStreamPosition mSpsPositionAfterCropOffset;
            public BitStreamReader.BitStreamPosition mSpsPositionBeforeCropOffset;
        }

        public ParseResult(ParsedNalu parsedNalu, ByteBuffer byteBuffer, BitStreamReader.BitStreamPosition bitStreamPosition, BitStreamReader.BitStreamPosition bitStreamPosition2, Rect rect, int i, int i2) {
            this.sps = parsedNalu;
            this.remainingNalus = byteBuffer;
            this.spsPositionBeforeCropOffset = bitStreamPosition;
            this.spsPositionAfterCropOffset = bitStreamPosition2;
            this.cropOffsets = rect;
            this.cropOffsetsMultiplierHorz = i;
            this.cropOffsetsMultiplierVert = i2;
        }
    }

    public static class ParsedNalu {
        public final ByteBuffer naluHeader;
        public final ByteBuffer rbspPayload;

        public ParsedNalu(ByteBuffer byteBuffer, ByteBuffer byteBuffer2) {
            this.naluHeader = byteBuffer;
            this.rbspPayload = byteBuffer2;
        }

        public ByteBuffer encodeRbsp() {
            int i;
            ByteBuffer byteBuffer = this.naluHeader;
            int limit = byteBuffer.limit();
            ByteBuffer byteBuffer2 = this.rbspPayload;
            BitStreamWriter bitStreamWriter = new BitStreamWriter(limit + (byteBuffer2.limit() * 2));
            bitStreamWriter.write(byteBuffer);
            byteBuffer2.mark();
            while (true) {
                while (byteBuffer2.position() < byteBuffer2.limit()) {
                    int i2 = byteBuffer2.get() & 255;
                    if (i2 <= 3 && i >= 2) {
                        bitStreamWriter.writeByte(3);
                        i = 0;
                    }
                    bitStreamWriter.writeByte(i2);
                    i = i2 == 0 ? i + 1 : 0;
                }
                byteBuffer2.reset();
                return bitStreamWriter.done();
            }
        }

        public static ParsedNalu fromAnnexBPayload(ByteBuffer byteBuffer, ByteBuffer byteBuffer2) {
            int limit = byteBuffer2.limit();
            ByteBuffer allocateDirect = ByteBuffer.allocateDirect(limit);
            byteBuffer2.mark();
            while (true) {
                int position = byteBuffer2.position();
                if (position < limit) {
                    if (limit - position > 3 && byteBuffer2.get(position) == 0 && byteBuffer2.get(position + 1) == 0 && byteBuffer2.get(position + 2) == 3) {
                        allocateDirect.put(byteBuffer2.get());
                        allocateDirect.put(byteBuffer2.get());
                        byteBuffer2.get();
                    } else {
                        allocateDirect.put(byteBuffer2.get());
                    }
                } else {
                    byteBuffer2.reset();
                    allocateDirect.flip();
                    return new ParsedNalu(byteBuffer, allocateDirect);
                }
            }
        }

        public int getType() {
            return this.naluHeader.get(r1.limit() - 1) & 31;
        }
    }

    public static int checkResultOrThrow(int i) {
        if (i != -1) {
            return i;
        }
        throw new IllegalStateException("Error parsing SPS!");
    }

    public static ParseResult parse(ByteBuffer byteBuffer) {
        Pair create;
        int readExponentialGolomb;
        int i;
        int readNBit;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        ParseResult.Builder builder = new ParseResult.Builder();
        ByteBuffer duplicate = byteBuffer.duplicate();
        duplicate.getShort();
        if (duplicate.get() == 0) {
            duplicate.getShort();
        } else {
            duplicate.get();
        }
        ByteBuffer duplicate2 = duplicate.duplicate();
        duplicate2.flip();
        ByteBuffer slice = duplicate.slice();
        for (int i7 = 0; i7 < slice.limit() - 4; i7++) {
            if (slice.get(i7) == 0 && slice.get(i7 + 1) == 0) {
                int i8 = i7 + 2;
                if (slice.get(i8) == 0 || slice.get(i8) == 1) {
                    slice.position(i7);
                    ByteBuffer slice2 = slice.slice();
                    slice.flip();
                    create = Pair.create(ParsedNalu.fromAnnexBPayload(duplicate2, slice), slice2);
                    break;
                }
            }
        }
        Preconditions.checkNotNull(duplicate2, "Couldn't find SPS Nalu header!");
        create = Pair.create(ParsedNalu.fromAnnexBPayload(duplicate2, slice), ByteBuffer.allocateDirect(0));
        ParsedNalu parsedNalu = (ParsedNalu) create.first;
        builder.mSps = parsedNalu;
        builder.mRemainingNalus = (ByteBuffer) create.second;
        if (parsedNalu.getType() == 7) {
            BitStreamReader bitStreamReader = new BitStreamReader(((ParsedNalu) create.first).rbspPayload.duplicate());
            int readByte = bitStreamReader.readByte();
            checkResultOrThrow(readByte);
            checkResultOrThrow(bitStreamReader.readByte());
            checkResultOrThrow(bitStreamReader.readByte());
            checkResultOrThrow(bitStreamReader.readExponentialGolomb());
            if (readByte == 100 || readByte == 110 || readByte == 122 || readByte == 244 || readByte == 44 || readByte == 83 || readByte == 86 || readByte == 118 || readByte == 128 || readByte == 138 || readByte == 139 || readByte == 134) {
                readExponentialGolomb = bitStreamReader.readExponentialGolomb();
                checkResultOrThrow(readExponentialGolomb);
                if (readExponentialGolomb == 3) {
                    i = bitStreamReader.read1Bit();
                    checkResultOrThrow(i);
                } else {
                    i = 0;
                }
                checkResultOrThrow(bitStreamReader.readExponentialGolomb());
                checkResultOrThrow(bitStreamReader.readExponentialGolomb());
                checkResultOrThrow(bitStreamReader.read1Bit());
                int read1Bit = bitStreamReader.read1Bit();
                checkResultOrThrow(read1Bit);
                if (read1Bit == 1) {
                    if (readExponentialGolomb != 3) {
                        readNBit = bitStreamReader.readNBit(8);
                        checkResultOrThrow(readNBit);
                    } else {
                        readNBit = bitStreamReader.readNBit(12);
                        checkResultOrThrow(readNBit);
                    }
                    if (readNBit > 0) {
                        throw new UnsupportedOperationException("SPS contains scaling lists, which are unsupported.");
                    }
                }
            } else {
                readExponentialGolomb = 1;
                i = 0;
            }
            checkResultOrThrow(bitStreamReader.readExponentialGolomb());
            int readExponentialGolomb2 = bitStreamReader.readExponentialGolomb();
            checkResultOrThrow(readExponentialGolomb2);
            if (readExponentialGolomb2 == 0) {
                checkResultOrThrow(bitStreamReader.readExponentialGolomb());
            } else if (readExponentialGolomb2 == 1) {
                checkResultOrThrow(bitStreamReader.read1Bit());
                checkResultOrThrow(bitStreamReader.readExponentialGolomb());
                checkResultOrThrow(bitStreamReader.readExponentialGolomb());
                int readExponentialGolomb3 = bitStreamReader.readExponentialGolomb();
                checkResultOrThrow(readExponentialGolomb3);
                for (int i9 = 0; i9 < readExponentialGolomb3; i9++) {
                    checkResultOrThrow(bitStreamReader.readExponentialGolomb());
                }
            }
            checkResultOrThrow(bitStreamReader.readExponentialGolomb());
            checkResultOrThrow(bitStreamReader.read1Bit());
            int readExponentialGolomb4 = bitStreamReader.readExponentialGolomb();
            checkResultOrThrow(readExponentialGolomb4);
            int readExponentialGolomb5 = bitStreamReader.readExponentialGolomb();
            checkResultOrThrow(readExponentialGolomb5);
            int read1Bit2 = bitStreamReader.read1Bit();
            checkResultOrThrow(read1Bit2);
            if (read1Bit2 == 0) {
                checkResultOrThrow(bitStreamReader.read1Bit());
            }
            checkResultOrThrow(bitStreamReader.read1Bit());
            builder.mSpsPositionBeforeCropOffset = bitStreamReader.position();
            int read1Bit3 = bitStreamReader.read1Bit();
            checkResultOrThrow(read1Bit3);
            if (read1Bit3 == 1) {
                i2 = bitStreamReader.readExponentialGolomb();
                checkResultOrThrow(i2);
                i3 = bitStreamReader.readExponentialGolomb();
                checkResultOrThrow(i3);
                i4 = bitStreamReader.readExponentialGolomb();
                checkResultOrThrow(i4);
                i5 = bitStreamReader.readExponentialGolomb();
                checkResultOrThrow(i5);
            } else {
                i2 = 0;
                i3 = 0;
                i4 = 0;
                i5 = 0;
            }
            builder.mSpsPositionAfterCropOffset = bitStreamReader.position();
            int i10 = (readExponentialGolomb4 + 1) * 16;
            int i11 = 2 - read1Bit2;
            int i12 = i11 * 16 * (readExponentialGolomb5 + 1);
            Class<?> cls = TAG;
            Integer valueOf = Integer.valueOf(i10);
            Integer valueOf2 = Integer.valueOf(i12);
            if (BLog.sLoggingDelegate.isLoggable(3)) {
                BLog.d(cls, StringFormatUtil.formatStrLocaleSafe("Uncropped dimensions={%dx%d}", valueOf, valueOf2));
            }
            if (i == 1 || readExponentialGolomb == 0) {
                i5 *= i11;
                i4 *= i11;
                i6 = 1;
            } else {
                if (i != 0 || readExponentialGolomb <= 0) {
                    i6 = 1;
                } else {
                    if (readExponentialGolomb == 1 || readExponentialGolomb == 2) {
                        i2 *= 2;
                        i3 *= 2;
                        i6 = 2;
                    } else {
                        i6 = 1;
                    }
                    if (readExponentialGolomb == 1) {
                        i4 *= 2;
                        i5 *= 2;
                        i11 = 2;
                    }
                }
                i11 = 1;
            }
            builder.mCropOffsetsMultiplierHorz = i6;
            builder.mCropOffsetsMultiplierVert = i11;
            builder.mCropOffsets = new Rect(i2, i4, i3, i5);
            BLog.d(cls, "Crop offsets={%d,%d,%d,%d}, final dimensions={%dx%d}", Integer.valueOf(i2), Integer.valueOf(i3), Integer.valueOf(i4), Integer.valueOf(i5), Integer.valueOf(i10 - (i2 + i3)), Integer.valueOf(i12 - (i4 + i5)));
            return new ParseResult(builder.mSps, builder.mRemainingNalus, builder.mSpsPositionBeforeCropOffset, builder.mSpsPositionAfterCropOffset, builder.mCropOffsets, builder.mCropOffsetsMultiplierHorz, builder.mCropOffsetsMultiplierVert);
        }
        throw new IllegalArgumentException("Not SPS, NALU type = " + ((ParsedNalu) create.first).getType());
    }
}
