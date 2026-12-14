package com.facebook.mediastreaming.opt.encoder.video.encoding.h264;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mediastreaming.opt.encoder.video.encoding.h264.BitStreamReader;
import com.google.common.primitives.UnsignedBytes;
import java.nio.ByteBuffer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BitStreamWriter {
    public int mBitPosition;
    public final ByteBuffer mBuffer;
    public byte mCurrentByte;

    public BitStreamWriter(int i) {
        this.mBuffer = ByteBuffer.allocateDirect(i);
    }

    public ByteBuffer done() {
        flush();
        ByteBuffer byteBuffer = this.mBuffer;
        byteBuffer.flip();
        return byteBuffer;
    }

    public void flush() {
        if (this.mBitPosition == 0) {
            return;
        }
        this.mBuffer.put(this.mCurrentByte);
        this.mBitPosition = 0;
        this.mCurrentByte = (byte) 0;
    }

    public void write(ByteBuffer byteBuffer) {
        flush();
        ByteBuffer duplicate = byteBuffer.duplicate();
        while (duplicate.position() < duplicate.limit()) {
            writeByte(duplicate.get() & 255);
        }
    }

    public void write1Bit(int i) {
        byte b = this.mCurrentByte;
        int i2 = this.mBitPosition;
        this.mCurrentByte = (byte) (((i & 1) << (7 - i2)) | b);
        int i3 = i2 + 1;
        this.mBitPosition = i3;
        if (i3 == 8) {
            flush();
        }
    }

    public void writeAfter(ByteBuffer byteBuffer, BitStreamReader.BitStreamPosition bitStreamPosition) {
        BitStreamReader bitStreamReader = new BitStreamReader(byteBuffer);
        try {
            bitStreamReader.moveTo(bitStreamPosition);
            int i = bitStreamPosition.bitPosition;
            if (i > 0) {
                writeNBit(8 - i, bitStreamReader.readNBit(8 - bitStreamReader.mBitPosition));
            }
            while (true) {
                int readByte = bitStreamReader.readByte();
                if (readByte == -1) {
                    return;
                } else {
                    writeNBit(8, readByte);
                }
            }
        } finally {
            bitStreamReader.done();
        }
    }

    public void writeByte(int i) {
        if (this.mBitPosition > 0) {
            flush();
        }
        this.mBuffer.put(UnsignedBytes.checkedCast(i));
    }

    public void writeExponentialGolomb(int i) {
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        while (true) {
            if (i3 >= 15) {
                break;
            }
            int i5 = (1 << i3) + i4;
            if (i < i5) {
                i2 = i3;
                break;
            } else {
                i3++;
                i4 = i5;
            }
        }
        writeNBit(i2, 0L);
        write1Bit(1);
        writeNBit(i2, i - i4);
    }

    public void writeNBit(int i, long j) {
        for (int i2 = 0; i2 < i; i2++) {
            write1Bit((int) ((j >> ((i - i2) - 1)) & 1));
        }
    }

    public void writeUntil(ByteBuffer byteBuffer, BitStreamReader.BitStreamPosition bitStreamPosition) {
        BitStreamReader bitStreamReader = new BitStreamReader(byteBuffer);
        for (int i = 0; i < bitStreamPosition.bytePosition - 1; i++) {
            try {
                writeByte(bitStreamReader.readByte());
            } finally {
                bitStreamReader.done();
            }
        }
        int i2 = bitStreamPosition.bitPosition;
        if (i2 > 0) {
            this.mCurrentByte = UnsignedBytes.checkedCast(bitStreamReader.readNBit(i2) << (8 - i2));
            this.mBitPosition = i2;
        }
    }
}
