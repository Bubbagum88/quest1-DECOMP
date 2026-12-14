package com.facebook.flatbuffers;

import android.util.SparseArray;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.ThreadSafe;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@ThreadSafe
/* loaded from: classes.dex */
public final class DeltaBuffer {
    public static final Object UNSET_MARKER = new Object();

    @Nullable
    public final ByteBuffer mByteBuffer;

    @Nullable
    public final SparseArray<SparseArray<DeltaIndex>> mDeltaIndices;

    @GuardedBy("mLock")
    @Nullable
    public SparseArray<Extension> mExtensions;

    @GuardedBy("mLock")
    public boolean mHasChanged;
    public final Object mLock;

    @GuardedBy("mLock")
    public int mNextExtensionOrigin;

    @GuardedBy("mLock")
    @Nullable
    public SparseArray<SparseArray<Object>> mScratchDelta;

    public static class DeltaIndex {
        public final int pivot;
        public final int size;
        public final int start;
        public final int type;

        public DeltaIndex(ByteBuffer byteBuffer, int i) {
            int i2 = byteBuffer.getInt(i + 4);
            this.size = i2;
            if (i2 == 0) {
                this.start = 0;
                this.pivot = 0;
                this.type = 0;
            } else {
                this.start = byteBuffer.getInt(i) + i;
                int i3 = i + 8;
                this.pivot = i3 + byteBuffer.getInt(i3);
                this.type = byteBuffer.get(i + 12);
            }
            if (this.start >= byteBuffer.limit() || this.start + this.size > byteBuffer.limit() || this.pivot >= byteBuffer.limit()) {
                throw new IndexOutOfBoundsException(StringFormatUtil.formatStrLocaleSafe("DeltaIndex out of bound, limit=%d, start=%d, size=%d, pivot=%d", Integer.valueOf(byteBuffer.limit()), Integer.valueOf(this.start), Integer.valueOf(this.size), Integer.valueOf(this.pivot)));
            }
        }
    }

    public DeltaBuffer(int i) {
        this.mLock = new Object();
        this.mHasChanged = false;
        this.mByteBuffer = null;
        this.mDeltaIndices = null;
        this.mNextExtensionOrigin = i;
    }

    public DeltaBuffer(ByteBuffer byteBuffer) {
        ByteBuffer byteBuffer2;
        SparseArray<Extension> sparseArray;
        SparseArray<SparseArray<DeltaIndex>> sparseArray2;
        this.mLock = new Object();
        this.mHasChanged = false;
        if (byteBuffer != null) {
            byteBuffer2 = byteBuffer.duplicate();
        } else {
            byteBuffer2 = null;
        }
        this.mByteBuffer = byteBuffer2;
        if (byteBuffer2 != null) {
            byteBuffer2.order(ByteOrder.LITTLE_ENDIAN);
            int i = 0;
            while (i < 4) {
                if (this.mByteBuffer.get(i) != ((byte) "DELT".charAt(i))) {
                    throw new RuntimeException("Delta buffer header is invalid");
                }
                i++;
            }
            this.mNextExtensionOrigin = this.mByteBuffer.getInt(i);
            int i2 = i + 4;
            int i3 = this.mByteBuffer.getInt(i2);
            int i4 = i2 + 4;
            if (i3 > 0) {
                sparseArray2 = new SparseArray<>();
                sparseArray = null;
                for (int i5 = 0; i5 < i3; i5++) {
                    int i6 = this.mByteBuffer.getInt(i4);
                    int i7 = i4 + 4;
                    int i8 = this.mByteBuffer.getInt(i7);
                    int i9 = i7 + 4;
                    DeltaIndex deltaIndex = new DeltaIndex(this.mByteBuffer, i9);
                    i4 = i9 + 16;
                    SparseArray<DeltaIndex> sparseArray3 = sparseArray2.get(i6);
                    if (sparseArray3 == null) {
                        sparseArray3 = new SparseArray<>();
                        sparseArray2.put(i6, sparseArray3);
                    }
                    sparseArray3.put(i8, deltaIndex);
                    if (deltaIndex.type == 1) {
                        ByteBuffer byteBuffer3 = this.mByteBuffer;
                        int i10 = deltaIndex.pivot;
                        Extension extension = new Extension(byteBuffer3.getInt(i10), byteBuffer3.getInt(i10 + 4), byteBuffer3, i10 + 12, byteBuffer3.getInt(i10 + 8));
                        sparseArray = sparseArray == null ? new SparseArray<>() : sparseArray;
                        sparseArray.put(extension.origin, extension);
                    }
                }
                this.mDeltaIndices = sparseArray2;
                this.mExtensions = sparseArray;
                this.mScratchDelta = null;
            }
        }
        sparseArray = null;
        sparseArray2 = null;
        this.mDeltaIndices = sparseArray2;
        this.mExtensions = sparseArray;
        this.mScratchDelta = null;
    }
}
