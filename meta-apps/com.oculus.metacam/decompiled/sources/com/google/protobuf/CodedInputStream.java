package com.google.protobuf;

import com.facebook.proxygen.HTTPTransportCallback;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class CodedInputStream {
    public final byte[] buffer;
    public int bufferPos;
    public int bufferSize;
    public int bufferSizeAfterLimit;
    public int lastTag;
    public int totalBytesRetired;
    public boolean enableAliasing = false;
    public int currentLimit = Integer.MAX_VALUE;
    public int recursionLimit = 64;
    public int sizeLimit = 67108864;
    public RefillCallback refillCallback = null;
    public final InputStream input = null;
    public final boolean bufferIsImmutable = false;

    public interface RefillCallback {
        void onRefill();
    }

    public CodedInputStream(byte[] bArr, int i, int i2) {
        this.buffer = bArr;
        this.bufferSize = i2 + i;
        this.bufferPos = i;
        this.totalBytesRetired = -i;
    }

    public void checkLastTagWas(int i) throws InvalidProtocolBufferException {
        if (this.lastTag != i) {
            throw new InvalidProtocolBufferException("Protocol message end-group tag did not match expected tag.");
        }
    }

    public static CodedInputStream newInstance(byte[] bArr, int i, int i2) {
        CodedInputStream codedInputStream = new CodedInputStream(bArr, i, i2);
        try {
            codedInputStream.pushLimit(i2);
            return codedInputStream;
        } catch (InvalidProtocolBufferException e) {
            throw new IllegalArgumentException(e);
        }
    }

    public int pushLimit(int i) throws InvalidProtocolBufferException {
        if (i >= 0) {
            int i2 = i + this.totalBytesRetired + this.bufferPos;
            int i3 = this.currentLimit;
            if (i2 <= i3) {
                this.currentLimit = i2;
                recomputeBufferSizeAfterLimit();
                return i3;
            }
            throw InvalidProtocolBufferException.truncatedMessage();
        }
        throw InvalidProtocolBufferException.negativeSize();
    }

    public boolean readBool() throws IOException {
        return readRawVarint64() != 0;
    }

    private byte[] readRawBytesSlowPath(int i) throws IOException {
        if (i <= 0) {
            if (i == 0) {
                return Internal.EMPTY_BYTE_ARRAY;
            }
            throw InvalidProtocolBufferException.negativeSize();
        }
        int i2 = this.totalBytesRetired;
        int i3 = this.bufferPos;
        int i4 = i2 + i3 + i;
        int i5 = this.currentLimit;
        if (i4 > i5) {
            skipRawBytes((i5 - i2) - i3);
            throw InvalidProtocolBufferException.truncatedMessage();
        }
        if (i < 4096) {
            byte[] bArr = new byte[i];
            int i6 = this.bufferSize - i3;
            byte[] bArr2 = this.buffer;
            System.arraycopy(bArr2, i3, bArr, 0, i6);
            int i7 = this.bufferSize;
            this.bufferPos = i7;
            int i8 = i - i6;
            if (i7 - i7 < i8) {
                refillBuffer(i8);
            }
            System.arraycopy(bArr2, 0, bArr, i6, i8);
            this.bufferPos = i8;
            return bArr;
        }
        int i9 = this.bufferSize;
        this.totalBytesRetired = i2 + i9;
        this.bufferPos = 0;
        this.bufferSize = 0;
        int i10 = i9 - i3;
        int i11 = i - i10;
        ArrayList<byte[]> arrayList = new ArrayList();
        while (i11 > 0) {
            byte[] bArr3 = new byte[Math.min(i11, 4096)];
            int i12 = 0;
            while (i12 < bArr3.length) {
                InputStream inputStream = this.input;
                int read = inputStream == null ? -1 : inputStream.read(bArr3, i12, bArr3.length - i12);
                if (read == -1) {
                    throw InvalidProtocolBufferException.truncatedMessage();
                }
                this.totalBytesRetired += read;
                i12 += read;
            }
            i11 -= bArr3.length;
            arrayList.add(bArr3);
        }
        byte[] bArr4 = new byte[i];
        System.arraycopy(this.buffer, i3, bArr4, 0, i10);
        for (byte[] bArr5 : arrayList) {
            int length = bArr5.length;
            System.arraycopy(bArr5, 0, bArr4, i10, length);
            i10 += length;
        }
        return bArr4;
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x003c, code lost:
    
        if (r5[r6] < 0) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int readRawVarint32() throws java.io.IOException {
        /*
            r9 = this;
            int r0 = r9.bufferPos
            int r3 = r9.bufferSize
            if (r3 == r0) goto L3e
            byte[] r5 = r9.buffer
            int r2 = r0 + 1
            r1 = r5[r0]
            if (r1 < 0) goto L66
            r9.bufferPos = r2
            return r1
        L11:
            int r6 = r4 + 1
            r4 = r5[r4]
            int r0 = r4 << 28
            r1 = r1 ^ r0
            long r2 = (long) r1
            r0 = 266354560(0xfe03f80, double:1.315966377E-315)
            long r2 = r2 ^ r0
            int r7 = (int) r2
            if (r4 >= 0) goto L54
            int r4 = r6 + 1
            r0 = r5[r6]
            if (r0 >= 0) goto L7d
            int r6 = r4 + 1
            r0 = r5[r4]
            if (r0 >= 0) goto L54
            int r4 = r6 + 1
            r0 = r5[r6]
            if (r0 >= 0) goto L7d
            int r6 = r4 + 1
            r0 = r5[r4]
            if (r0 >= 0) goto L54
            int r4 = r6 + 1
            r0 = r5[r6]
            if (r0 >= 0) goto L7d
        L3e:
            long r1 = r9.readRawVarint64SlowPath()
            int r0 = (int) r1
            return r0
        L44:
            int r6 = r4 + 1
            r0 = r5[r4]
            int r0 = r0 << 14
            r1 = r1 ^ r0
            long r2 = (long) r1
            int r0 = (r2 > r7 ? 1 : (r2 == r7 ? 0 : -1))
            if (r0 < 0) goto L56
            r0 = 16256(0x3f80, double:8.0315E-320)
            long r0 = r0 ^ r2
            int r7 = (int) r0
        L54:
            r4 = r6
            goto L7d
        L56:
            int r4 = r6 + 1
            r0 = r5[r6]
            int r0 = r0 << 21
            r1 = r1 ^ r0
            long r2 = (long) r1
            int r0 = (r2 > r7 ? 1 : (r2 == r7 ? 0 : -1))
            if (r0 >= 0) goto L11
            r0 = -2080896(0xffffffffffe03f80, double:NaN)
            goto L7b
        L66:
            int r3 = r3 - r2
            r0 = 9
            if (r3 < r0) goto L3e
            int r4 = r2 + 1
            r0 = r5[r2]
            int r0 = r0 << 7
            r1 = r1 ^ r0
            long r2 = (long) r1
            r7 = 0
            int r0 = (r2 > r7 ? 1 : (r2 == r7 ? 0 : -1))
            if (r0 >= 0) goto L44
            r0 = -128(0xffffffffffffff80, double:NaN)
        L7b:
            long r2 = r2 ^ r0
            int r7 = (int) r2
        L7d:
            r9.bufferPos = r4
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.protobuf.CodedInputStream.readRawVarint32():int");
    }

    /* JADX WARN: Code restructure failed: missing block: B:37:0x002c, code lost:
    
        if (r5[r7] < 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public long readRawVarint64() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 183
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.protobuf.CodedInputStream.readRawVarint64():long");
    }

    public long readRawVarint64SlowPath() throws IOException {
        long j = 0;
        for (int i = 0; i < 64; i += 7) {
            if (this.bufferPos == this.bufferSize) {
                refillBuffer(1);
            }
            byte[] bArr = this.buffer;
            int i2 = this.bufferPos;
            this.bufferPos = i2 + 1;
            j |= (r2 & Byte.MAX_VALUE) << i;
            if ((bArr[i2] & 128) == 0) {
                return j;
            }
        }
        throw new InvalidProtocolBufferException("CodedInputStream encountered a malformed varint.");
    }

    public int readTag() throws IOException {
        if (this.bufferPos == this.bufferSize && !tryRefillBuffer(1)) {
            this.lastTag = 0;
            return 0;
        }
        int readRawVarint32 = readRawVarint32();
        this.lastTag = readRawVarint32;
        if ((readRawVarint32 >>> 3) != 0) {
            return readRawVarint32;
        }
        throw new InvalidProtocolBufferException("Protocol message contained an invalid tag (zero).");
    }

    private void recomputeBufferSizeAfterLimit() {
        int i = this.bufferSize + this.bufferSizeAfterLimit;
        this.bufferSize = i;
        int i2 = this.totalBytesRetired + i;
        int i3 = this.currentLimit;
        if (i2 > i3) {
            int i4 = i2 - i3;
            this.bufferSizeAfterLimit = i4;
            this.bufferSize = i - i4;
            return;
        }
        this.bufferSizeAfterLimit = 0;
    }

    private void refillBuffer(int i) throws IOException {
        if (!tryRefillBuffer(i)) {
            throw InvalidProtocolBufferException.truncatedMessage();
        }
    }

    public boolean skipField(int i, CodedOutputStream codedOutputStream) throws IOException {
        ByteString literalByteString;
        int readTag;
        int i2 = i & 7;
        if (i2 == 0) {
            long readRawVarint64 = readRawVarint64();
            codedOutputStream.writeRawVarint32(i);
            while (((-128) & readRawVarint64) != 0) {
                codedOutputStream.writeRawByte((((int) readRawVarint64) & 127) | HTTPTransportCallback.BODY_BYTES_RECEIVED);
                readRawVarint64 >>>= 7;
            }
            codedOutputStream.writeRawByte((int) readRawVarint64);
            return true;
        }
        if (i2 == 1) {
            int i3 = this.bufferPos;
            if (this.bufferSize - i3 < 8) {
                refillBuffer(8);
                i3 = this.bufferPos;
            }
            byte[] bArr = this.buffer;
            this.bufferPos = i3 + 8;
            long j = ((bArr[i3 + 7] & 255) << 56) | (bArr[i3] & 255) | ((bArr[i3 + 1] & 255) << 8) | ((bArr[i3 + 2] & 255) << 16) | ((bArr[i3 + 3] & 255) << 24) | ((bArr[i3 + 4] & 255) << 32) | ((bArr[i3 + 5] & 255) << 40) | ((bArr[i3 + 6] & 255) << 48);
            codedOutputStream.writeRawVarint32(i);
            codedOutputStream.writeRawByte(((int) j) & 255);
            codedOutputStream.writeRawByte(((int) (j >> 8)) & 255);
            codedOutputStream.writeRawByte(((int) (j >> 16)) & 255);
            codedOutputStream.writeRawByte(((int) (j >> 24)) & 255);
            codedOutputStream.writeRawByte(((int) (j >> 32)) & 255);
            codedOutputStream.writeRawByte(((int) (j >> 40)) & 255);
            codedOutputStream.writeRawByte(((int) (j >> 48)) & 255);
            codedOutputStream.writeRawByte(((int) (j >> 56)) & 255);
            return true;
        }
        if (i2 == 2) {
            int readRawVarint32 = readRawVarint32();
            int i4 = this.bufferSize;
            int i5 = this.bufferPos;
            if (readRawVarint32 <= i4 - i5 && readRawVarint32 > 0) {
                if (this.bufferIsImmutable && this.enableAliasing) {
                    literalByteString = new BoundedByteString(this.buffer, i5, readRawVarint32);
                } else {
                    byte[] bArr2 = new byte[readRawVarint32];
                    System.arraycopy(this.buffer, i5, bArr2, 0, readRawVarint32);
                    literalByteString = new LiteralByteString(bArr2);
                }
                this.bufferPos += readRawVarint32;
            } else {
                literalByteString = readRawVarint32 == 0 ? ByteString.EMPTY : new LiteralByteString(readRawBytesSlowPath(readRawVarint32));
            }
            codedOutputStream.writeRawVarint32(i);
            codedOutputStream.writeRawVarint32(literalByteString.size());
            codedOutputStream.writeRawBytes(literalByteString);
            return true;
        }
        if (i2 == 3) {
            codedOutputStream.writeRawVarint32(i);
            do {
                readTag = readTag();
                if (readTag == 0) {
                    break;
                }
            } while (skipField(readTag, codedOutputStream));
            int i6 = ((i >>> 3) << 3) | 4;
            checkLastTagWas(i6);
            codedOutputStream.writeRawVarint32(i6);
            return true;
        }
        if (i2 == 4) {
            return false;
        }
        if (i2 == 5) {
            int i7 = this.bufferPos;
            if (this.bufferSize - i7 < 4) {
                refillBuffer(4);
                i7 = this.bufferPos;
            }
            byte[] bArr3 = this.buffer;
            this.bufferPos = i7 + 4;
            int i8 = ((bArr3[i7 + 3] & 255) << 24) | (bArr3[i7] & 255) | ((bArr3[i7 + 1] & 255) << 8) | ((bArr3[i7 + 2] & 255) << 16);
            codedOutputStream.writeRawVarint32(i);
            codedOutputStream.writeRawByte(i8 & 255);
            codedOutputStream.writeRawByte((i8 >> 8) & 255);
            codedOutputStream.writeRawByte((i8 >> 16) & 255);
            codedOutputStream.writeRawByte((i8 >> 24) & 255);
            return true;
        }
        throw new InvalidProtocolBufferException("Protocol message tag had invalid wire type.");
    }

    public void skipRawBytes(int i) throws IOException {
        int i2 = this.bufferSize;
        int i3 = this.bufferPos;
        if (i > i2 - i3 || i < 0) {
            skipRawBytesSlowPath(i);
        } else {
            this.bufferPos = i3 + i;
        }
    }

    private void skipRawBytesSlowPath(int i) throws IOException {
        if (i >= 0) {
            int i2 = this.totalBytesRetired;
            int i3 = this.bufferPos;
            int i4 = i2 + i3 + i;
            int i5 = this.currentLimit;
            if (i4 <= i5) {
                int i6 = this.bufferSize;
                int i7 = i6 - i3;
                this.bufferPos = i6;
                refillBuffer(1);
                while (true) {
                    int i8 = i - i7;
                    int i9 = this.bufferSize;
                    if (i8 > i9) {
                        i7 += i9;
                        this.bufferPos = i9;
                        refillBuffer(1);
                    } else {
                        this.bufferPos = i8;
                        return;
                    }
                }
            } else {
                skipRawBytes((i5 - i2) - i3);
                throw InvalidProtocolBufferException.truncatedMessage();
            }
        } else {
            throw InvalidProtocolBufferException.negativeSize();
        }
    }

    private boolean tryRefillBuffer(int i) throws IOException {
        int i2 = this.bufferPos;
        int i3 = i2 + i;
        int i4 = this.bufferSize;
        if (i3 > i4) {
            if (this.totalBytesRetired + i2 + i > this.currentLimit) {
                return false;
            }
            if (0 != 0) {
                throw new NullPointerException("onRefill");
            }
            InputStream inputStream = this.input;
            if (inputStream != null) {
                if (i2 > 0) {
                    if (i4 > i2) {
                        byte[] bArr = this.buffer;
                        System.arraycopy(bArr, i2, bArr, 0, i4 - i2);
                    }
                    this.totalBytesRetired += i2;
                    i4 = this.bufferSize - i2;
                    this.bufferSize = i4;
                    this.bufferPos = 0;
                }
                byte[] bArr2 = this.buffer;
                int length = bArr2.length;
                int read = inputStream.read(bArr2, i4, length - i4);
                if (read == 0 || read < -1 || read > length) {
                    StringBuilder sb = new StringBuilder(102);
                    sb.append("InputStream#read(byte[]) returned invalid result: ");
                    sb.append(read);
                    sb.append("\nThe InputStream implementation is buggy.");
                    throw new IllegalStateException(sb.toString());
                }
                if (read > 0) {
                    this.bufferSize += read;
                    if ((this.totalBytesRetired + i) - this.sizeLimit <= 0) {
                        recomputeBufferSizeAfterLimit();
                        if (this.bufferSize >= i) {
                            return true;
                        }
                        return tryRefillBuffer(i);
                    }
                    throw new InvalidProtocolBufferException("Protocol message was too large.  May be malicious.  Use CodedInputStream.setSizeLimit() to increase the size limit.");
                }
            }
            return false;
        }
        StringBuilder sb2 = new StringBuilder(77);
        sb2.append("refillBuffer() called when ");
        sb2.append(i);
        sb2.append(" bytes were already available in buffer");
        throw new IllegalStateException(sb2.toString());
    }
}
