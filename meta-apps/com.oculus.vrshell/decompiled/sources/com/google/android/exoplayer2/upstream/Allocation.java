package com.google.android.exoplayer2.upstream;

import android.os.MemoryFile;
import java.io.IOException;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public final class Allocation {
    public final MemoryFile ashemData;
    public final byte[] data;
    public final int offset;

    public Allocation(byte[] bArr, int i) {
        this.ashemData = null;
        this.data = bArr;
        this.offset = i;
    }

    public Allocation(MemoryFile memoryFile, int i) {
        this.ashemData = memoryFile;
        this.data = null;
        this.offset = i;
    }

    public boolean isAshem() {
        return this.ashemData != null;
    }

    public final void readData(ByteBuffer byteBuffer, int i, int i2) throws IOException {
        if (isAshem()) {
            byte[] bArr = new byte[i2];
            try {
                this.ashemData.readBytes(bArr, i, 0, i2);
                byteBuffer.put(bArr, 0, i2);
                return;
            } catch (IOException unused) {
                throw new IllegalStateException("Can not read from ashem video buffer");
            }
        }
        byteBuffer.put(this.data, i, i2);
    }

    public final void readData(byte[] bArr, int i, int i2, int i3) throws IOException {
        if (isAshem()) {
            try {
                this.ashemData.readBytes(bArr, i, i2, i3);
            } catch (IOException unused) {
                throw new IllegalStateException("Can not read from ashem video buffer");
            }
        } else {
            System.arraycopy(this.data, i, bArr, i2, i3);
        }
    }
}
