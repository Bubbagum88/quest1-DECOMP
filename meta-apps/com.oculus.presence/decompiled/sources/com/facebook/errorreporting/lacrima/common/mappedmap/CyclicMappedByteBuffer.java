package com.facebook.errorreporting.lacrima.common.mappedmap;

import X.AnonymousClass000;
import X.AnonymousClass003;
import android.os.SystemClock;
import java.nio.MappedByteBuffer;

/* loaded from: classes.dex */
public class CyclicMappedByteBuffer {
    public static final int CYCLE_COUNTER_POS = 1;
    public static final int READ_POSITION_POS = 2;
    public final MappedByteBuffer mBuffer;
    public final int mBufferSize;
    public final byte mCurrentVersion;
    public byte mCycleCounter;
    public final int[] mHeaderPositions;
    public final HeaderProvider mHeaderProvider;
    public final int mHeaderSize;
    public boolean mInitialized;
    public boolean mLastCycled;
    public int mLastRecordStart;
    public final int mMaxRecordSize;
    public int mReadPos;
    public final int[] mRecordSizes;
    public final boolean mShortPosition;
    public final boolean mUseBulkPut;

    public interface HeaderProvider {
        byte getByteFieldValue(int i);

        int getIntFieldValue(int i);

        long getLongFieldValue(int i);

        int getNumberOfFields();

        short getShortFieldValue(int i);

        int getSizeOfField(int i);
    }

    public CyclicMappedByteBuffer(MappedByteBuffer mappedByteBuffer, int i, byte b, int[] iArr, HeaderProvider headerProvider) {
        this(mappedByteBuffer, i, b, iArr, headerProvider, false);
    }

    private void checkInitialized() {
        if (!this.mInitialized) {
            throw AnonymousClass000.A0Z("Buffer not initialized before write");
        }
    }

    public static void encodeIntInByteArray(int i, byte[] bArr, int i2) {
        bArr[i2] = (byte) (i >>> 24);
        bArr[i2 + 1] = (byte) (i >>> 16);
        bArr[i2 + 2] = (byte) (i >>> 8);
        bArr[i2 + 3] = (byte) i;
    }

    public static void encodeLongInByteArray(long j, byte[] bArr, int i) {
        bArr[i] = (byte) (j >>> 56);
        bArr[i + 1] = (byte) (j >>> 48);
        bArr[i + 2] = (byte) (j >>> 40);
        bArr[i + 3] = (byte) (j >>> 32);
        bArr[i + 4] = (byte) (j >>> 24);
        bArr[i + 5] = (byte) (j >>> 16);
        bArr[i + 6] = (byte) (j >>> 8);
        bArr[i + 7] = (byte) j;
    }

    public static void encodeShortInByteArray(short s, byte[] bArr, int i) {
        bArr[i] = (byte) (s >>> 8);
        bArr[i + 1] = (byte) s;
    }

    private void fillHeader(int i, int i2) {
        HeaderProvider headerProvider = this.mHeaderProvider;
        if (headerProvider != null) {
            if (i2 == 1) {
                this.mBuffer.put(headerProvider.getByteFieldValue(i));
                return;
            }
            if (i2 == 2) {
                this.mBuffer.putShort(headerProvider.getShortFieldValue(i));
            } else if (i2 == 4) {
                this.mBuffer.putInt(headerProvider.getIntFieldValue(i));
            } else {
                if (i2 != 8) {
                    throw AnonymousClass000.A0X(AnonymousClass003.A0S(AnonymousClass000.A0n("Invalid field size: "), i2));
                }
                this.mBuffer.putLong(headerProvider.getLongFieldValue(i));
            }
        }
    }

    private int getByteValue() {
        return this.mBuffer.get() & 255;
    }

    private int getRemainingSpaceUntilNextRecord() {
        int A06 = this.mBufferSize - AnonymousClass003.A06(this);
        int i = this.mReadPos;
        if (i <= this.mHeaderSize) {
            return A06;
        }
        int A062 = i - AnonymousClass003.A06(this);
        return A062 < 0 ? A062 + (this.mBufferSize - this.mHeaderSize) : A062;
    }

    private byte getTypeOfNextRecord() {
        if (this.mReadPos == 0) {
            return (byte) 0;
        }
        int A06 = AnonymousClass003.A06(this);
        this.mBuffer.position(this.mReadPos);
        byte b = this.mBuffer.get();
        AnonymousClass003.A0h(this, A06);
        return b;
    }

    private boolean isCycled(boolean z) {
        if (!z || this.mCycleCounter >= Byte.MAX_VALUE) {
            return false;
        }
        int A06 = AnonymousClass003.A06(this);
        this.mCycleCounter = (byte) (this.mCycleCounter + 1);
        AnonymousClass003.A0h(this, 1);
        this.mBuffer.put(this.mCycleCounter);
        AnonymousClass003.A0h(this, A06);
        return true;
    }

    private void writeRecordBulk(int i, byte... bArr) {
        boolean z = true;
        int i2 = this.mRecordSizes[i - 1] - 1;
        if (bArr.length >= i2) {
            this.mLastRecordStart = AnonymousClass003.A06(this);
            int calculatePadding = calculatePadding(i);
            boolean writeBytes = writeBytes(true, 1, (byte) i);
            if (!writeBytes(true, i2, bArr) && !writeBytes) {
                z = false;
            }
            if (calculatePadding > 0) {
                int A06 = AnonymousClass003.A06(this);
                try {
                    writeBytes(false, calculatePadding, new byte[calculatePadding]);
                } finally {
                    AnonymousClass003.A0h(this, A06);
                }
            }
            this.mLastCycled = z;
        }
    }

    private void writeRecordByteByByte(int i, byte... bArr) {
        int i2;
        int i3 = this.mRecordSizes[i - 1] - 1;
        if (bArr.length >= i3) {
            this.mLastRecordStart = AnonymousClass003.A06(this);
            int calculatePadding = calculatePadding(i);
            boolean writeByte = writeByte((byte) i, true);
            while (i2 < i3) {
                if (!writeByte(bArr[i2], true)) {
                    boolean z = writeByte;
                    writeByte = false;
                    i2 = z ? 0 : i2 + 1;
                }
                writeByte = true;
            }
            if (calculatePadding > 0) {
                int A06 = AnonymousClass003.A06(this);
                int i4 = 0;
                do {
                    try {
                        writeByte((byte) 0, false);
                        i4++;
                    } finally {
                        AnonymousClass003.A0h(this, A06);
                    }
                } while (i4 < calculatePadding);
            }
            this.mLastCycled = writeByte;
        }
    }

    public void dumpState(StringBuffer stringBuffer) {
        stringBuffer.append("Read position: ");
        stringBuffer.append(this.mReadPos);
        stringBuffer.append(" cycle counter: ");
        stringBuffer.append((int) this.mCycleCounter);
        stringBuffer.append(" write position: ");
        stringBuffer.append(AnonymousClass003.A06(this));
    }

    public long initialize() {
        this.mBuffer.position(0);
        this.mBuffer.put(this.mCurrentVersion);
        this.mBuffer.put((byte) 0);
        boolean z = this.mShortPosition;
        MappedByteBuffer mappedByteBuffer = this.mBuffer;
        int i = this.mHeaderSize;
        if (z) {
            mappedByteBuffer.putShort((short) i);
        } else {
            mappedByteBuffer.putInt(i);
        }
        long uptimeMillis = SystemClock.uptimeMillis();
        this.mBuffer.putLong(uptimeMillis);
        if (this.mHeaderProvider != null) {
            for (int i2 = 0; i2 < this.mHeaderProvider.getNumberOfFields(); i2++) {
                fillHeader(i2, this.mHeaderProvider.getSizeOfField(i2));
            }
        }
        this.mBuffer.put(new byte[this.mBufferSize - this.mHeaderSize]);
        this.mBuffer.position(this.mHeaderSize);
        this.mInitialized = true;
        return uptimeMillis;
    }

    public void reset() {
        this.mBuffer.position(this.mHeaderSize);
        for (int i = this.mHeaderSize; i < this.mBufferSize; i++) {
            this.mBuffer.put((byte) 0);
        }
        this.mBuffer.position(2);
        boolean z = this.mShortPosition;
        MappedByteBuffer mappedByteBuffer = this.mBuffer;
        int i2 = this.mHeaderSize;
        if (z) {
            mappedByteBuffer.putShort((short) i2);
        } else {
            mappedByteBuffer.putInt(i2);
        }
        this.mBuffer.position(this.mHeaderSize);
        this.mReadPos = 0;
    }

    private int calculatePadding(int i) {
        String str;
        int remainingSpaceUntilNextRecord = getRemainingSpaceUntilNextRecord();
        int i2 = this.mRecordSizes[i - 1];
        boolean z = false;
        boolean z2 = false;
        while (i2 > remainingSpaceUntilNextRecord) {
            byte typeOfNextRecord = getTypeOfNextRecord();
            if (typeOfNextRecord > 0) {
                int[] iArr = this.mRecordSizes;
                if (typeOfNextRecord <= ((byte) iArr.length)) {
                    int i3 = iArr[typeOfNextRecord - 1];
                    remainingSpaceUntilNextRecord += i3;
                    int i4 = this.mReadPos;
                    int i5 = this.mHeaderSize;
                    z2 = i4 <= i5;
                    int i6 = i4 + i3;
                    this.mReadPos = i6;
                    int i7 = this.mBufferSize;
                    if (i6 >= i7) {
                        int i8 = i6 - i7;
                        this.mReadPos = i8;
                        this.mReadPos = i8 + i5;
                    }
                    z = true;
                }
            }
            str = AnonymousClass003.A0S(AnonymousClass000.A0n("Invalid type for next record: "), typeOfNextRecord);
            break;
        }
        if (!z) {
            return 0;
        }
        int A06 = AnonymousClass003.A06(this);
        if (z2 && A06 <= this.mBufferSize - this.mMaxRecordSize) {
            str = "Moving read position without cycling";
            throw AnonymousClass000.A0Z(str);
        }
        this.mBuffer.position(2);
        boolean z3 = this.mShortPosition;
        MappedByteBuffer mappedByteBuffer = this.mBuffer;
        int i9 = this.mReadPos;
        if (z3) {
            mappedByteBuffer.putShort((short) i9);
        } else {
            mappedByteBuffer.putInt(i9);
        }
        AnonymousClass003.A0h(this, A06);
        return remainingSpaceUntilNextRecord - i2;
    }

    private void checkBufferPosition() {
        String str;
        int A06 = AnonymousClass003.A06(this);
        if (A06 < this.mHeaderSize) {
            str = "Writing on header";
        } else if (A06 < this.mBufferSize) {
            return;
        } else {
            str = "Wrote past buffer end";
        }
        throw AnonymousClass000.A0Z(str);
    }

    private boolean writeByte(byte b, boolean z) {
        boolean z2;
        checkBufferPosition();
        this.mBuffer.put(b);
        if (AnonymousClass003.A06(this) >= this.mBufferSize) {
            z2 = isCycled(z);
            this.mBuffer.position(this.mHeaderSize);
        } else {
            z2 = false;
        }
        if (this.mReadPos == 0) {
            this.mReadPos = this.mHeaderSize;
        }
        return z2;
    }

    private boolean writeBytes(boolean z, int i, byte... bArr) {
        boolean z2;
        checkBufferPosition();
        if (AnonymousClass003.A06(this) + i >= this.mBufferSize) {
            z2 = isCycled(z);
            int A06 = this.mBufferSize - AnonymousClass003.A06(this);
            this.mBuffer.put(bArr, 0, A06);
            this.mBuffer.position(this.mHeaderSize);
            this.mBuffer.put(bArr, A06, i - A06);
        } else {
            this.mBuffer.put(bArr, 0, i);
            z2 = false;
        }
        if (this.mReadPos == 0) {
            this.mReadPos = this.mHeaderSize;
        }
        return z2;
    }

    public void dumpContents(StringBuffer stringBuffer) {
        int i;
        int A06 = AnonymousClass003.A06(this);
        int i2 = 0;
        this.mBuffer.position(0);
        stringBuffer.append("Start: ");
        while (true) {
            i = this.mHeaderSize + 10;
            if (i2 >= i) {
                break;
            }
            stringBuffer.append(getByteValue());
            stringBuffer.append(' ');
            i2++;
        }
        int i3 = this.mReadPos;
        int i4 = i3 - 10;
        if (i4 < i) {
            i4 = i;
        }
        int i5 = i3 + 10;
        int i6 = this.mBufferSize;
        if (i5 > i6) {
            i5 = i6;
        }
        stringBuffer.append("Around readPos (");
        stringBuffer.append(i4);
        stringBuffer.append("): ");
        AnonymousClass003.A0h(this, i4);
        while (i4 < i5) {
            stringBuffer.append(getByteValue());
            stringBuffer.append(' ');
            i4++;
        }
        if (i5 < this.mBufferSize) {
            stringBuffer.append("End: ");
            this.mBuffer.position(this.mBufferSize - 10);
            for (int i7 = this.mBufferSize - 10; i7 < this.mBufferSize; i7++) {
                stringBuffer.append(getByteValue());
                stringBuffer.append(' ');
            }
        }
        AnonymousClass003.A0h(this, A06);
    }

    public int getPosition() {
        return AnonymousClass003.A06(this);
    }

    public boolean isInitialized() {
        return this.mInitialized;
    }

    public void removeLastRecord() {
        checkInitialized();
        int i = this.mLastRecordStart;
        if (i == -1) {
            throw AnonymousClass000.A0Z("Cannot remove");
        }
        if (i >= this.mBufferSize) {
            this.mBuffer.position(this.mHeaderSize);
        } else {
            AnonymousClass003.A0h(this, i);
        }
        try {
            this.mBuffer.put((byte) 0);
            if (this.mLastCycled) {
                this.mCycleCounter = (byte) (this.mCycleCounter - 1);
                AnonymousClass003.A0h(this, 1);
                this.mBuffer.put(this.mCycleCounter);
                this.mLastCycled = false;
            }
            this.mBuffer.position(this.mLastRecordStart);
            this.mLastRecordStart = -1;
        } catch (Throwable th) {
            this.mBuffer.position(this.mLastRecordStart);
            throw th;
        }
    }

    public void updateByteHeader(int i, byte b) {
        checkInitialized();
        int i2 = this.mHeaderPositions[i];
        int A06 = AnonymousClass003.A06(this);
        try {
            AnonymousClass003.A0h(this, i2);
            this.mBuffer.put(b);
        } finally {
            AnonymousClass003.A0h(this, A06);
        }
    }

    public void updateIntHeader(int i, int i2) {
        checkInitialized();
        int i3 = this.mHeaderPositions[i];
        int A06 = AnonymousClass003.A06(this);
        try {
            AnonymousClass003.A0h(this, i3);
            this.mBuffer.putInt(i2);
        } finally {
            AnonymousClass003.A0h(this, A06);
        }
    }

    public void updateLongHeader(int i, long j) {
        checkInitialized();
        int i2 = this.mHeaderPositions[i];
        int A06 = AnonymousClass003.A06(this);
        try {
            AnonymousClass003.A0h(this, i2);
            this.mBuffer.putLong(j);
        } finally {
            AnonymousClass003.A0h(this, A06);
        }
    }

    public void writeRecord(int i, byte... bArr) {
        checkInitialized();
        if (this.mUseBulkPut) {
            writeRecordBulk(i, bArr);
        } else {
            writeRecordByteByByte(i, bArr);
        }
    }

    private boolean writeByte(byte b) {
        return writeByte(b, true);
    }

    public CyclicMappedByteBuffer(MappedByteBuffer mappedByteBuffer, int i, byte b, int[] iArr, HeaderProvider headerProvider, boolean z) {
        String str;
        int i2;
        int i3;
        this.mInitialized = false;
        this.mLastRecordStart = -1;
        if (i > 0) {
            this.mShortPosition = i <= 32767;
            this.mBuffer = mappedByteBuffer;
            this.mBufferSize = i;
            this.mHeaderProvider = headerProvider;
            if (headerProvider != null) {
                i2 = headerProvider.getNumberOfFields();
                i3 = 0;
                for (int i4 = 0; i4 < i2; i4++) {
                    i3 += this.mHeaderProvider.getSizeOfField(i4);
                }
                if (i3 > i) {
                    str = "Header size too big";
                }
            } else {
                i2 = 0;
                i3 = 0;
            }
            this.mHeaderPositions = new int[i2];
            int i5 = (this.mShortPosition ? 2 : 4) + 10;
            if (this.mHeaderProvider != null) {
                int i6 = i5;
                for (int i7 = 0; i7 < i2; i7++) {
                    if (i7 > 0) {
                        i6 += this.mHeaderProvider.getSizeOfField(i7 - 1);
                    }
                    this.mHeaderPositions[i7] = i6;
                }
            }
            this.mCurrentVersion = b;
            this.mHeaderSize = i3 + i5;
            if (iArr.length < 127) {
                this.mRecordSizes = iArr;
                int i8 = 0;
                for (int i9 : iArr) {
                    if (i9 > i8) {
                        i8 = i9;
                    }
                }
                this.mMaxRecordSize = i8;
                this.mUseBulkPut = z;
                return;
            }
            str = "Too many record types";
        } else {
            str = "Invalid buffer size";
        }
        throw AnonymousClass000.A0X(str);
    }
}
