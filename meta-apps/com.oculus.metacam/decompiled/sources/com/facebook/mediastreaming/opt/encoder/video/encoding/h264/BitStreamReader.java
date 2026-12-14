package com.facebook.mediastreaming.opt.encoder.video.encoding.h264;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import java.nio.ByteBuffer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BitStreamReader {
    public int mBitPosition;
    public final ByteBuffer mBuffer;
    public int mCurrentByte;

    public static final class BitStreamPosition {
        public final int bitPosition;
        public final int bytePosition;

        public BitStreamPosition(int i, int i2) {
            this.bytePosition = i;
            this.bitPosition = i2;
        }
    }

    public BitStreamReader(ByteBuffer byteBuffer) {
        this.mBuffer = byteBuffer;
        byteBuffer.mark();
        next();
    }

    public void done() {
        this.mCurrentByte = 0;
        this.mBitPosition = 0;
        this.mBuffer.reset();
    }

    public void moveTo(BitStreamPosition bitStreamPosition) {
        ByteBuffer byteBuffer = this.mBuffer;
        int i = bitStreamPosition.bytePosition;
        byteBuffer.position(i);
        this.mCurrentByte = byteBuffer.get(i - 1) & 255;
        this.mBitPosition = bitStreamPosition.bitPosition;
    }

    private int next() {
        int i = this.mCurrentByte;
        ByteBuffer byteBuffer = this.mBuffer;
        this.mCurrentByte = byteBuffer.position() < byteBuffer.limit() ? byteBuffer.get() & 255 : -1;
        this.mBitPosition = 0;
        return i;
    }

    public BitStreamPosition position() {
        return new BitStreamPosition(this.mBuffer.position(), this.mBitPosition);
    }

    public int read1Bit() {
        int i = this.mCurrentByte;
        if (i == -1) {
            return -1;
        }
        int i2 = this.mBitPosition;
        int i3 = (i >> (7 - i2)) & 1;
        int i4 = i2 + 1;
        this.mBitPosition = i4;
        if (i4 == 8) {
            next();
        }
        return i3;
    }

    public int readByte() {
        if (this.mBitPosition > 0) {
            next();
        }
        return next();
    }

    public int readExponentialGolomb() {
        int i = 0;
        while (read1Bit() == 0) {
            i++;
        }
        if (i > 0) {
            return readNBit(i) + ((1 << i) - 1);
        }
        return 0;
    }

    public int readNBit(int i) {
        Preconditions.checkArgument(i < 32);
        if (this.mCurrentByte == -1) {
            return -1;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            i2 = (i2 << 1) | read1Bit();
        }
        return i2;
    }
}
