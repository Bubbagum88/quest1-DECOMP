package com.facebook.privacy.e2ee;

import java.util.Objects;

/* loaded from: classes.dex */
public final class ChunkSize {
    private final int mChunkSizeInBytes;
    private static final int MINIMUM_CHUNK_SIZE = SizeUnit.KILOBYTE.toBytes(1);
    private static final ChunkSize DEFAULT_CHUNK_SIZE = new ChunkSize(8, SizeUnit.KILOBYTE);

    private ChunkSize(int i, SizeUnit sizeUnit) {
        this(sizeUnit.toBytes(i));
    }

    private ChunkSize(int i) {
        if (i < MINIMUM_CHUNK_SIZE) {
            throw new IllegalArgumentException("Invalid chunk size: " + i + " bytes");
        }
        this.mChunkSizeInBytes = i;
    }

    public int getChunkSizeInBytes() {
        return this.mChunkSizeInBytes;
    }

    public static ChunkSize getDefaultInstance() {
        return DEFAULT_CHUNK_SIZE;
    }

    public static ChunkSize newInstance(int i) {
        return new ChunkSize(i, SizeUnit.KILOBYTE);
    }

    public String toString() {
        return "ChunkSize{mChunkSizeInBytes=" + this.mChunkSizeInBytes + '}';
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        return obj != null && ChunkSize.class == obj.getClass() && this.mChunkSizeInBytes == ((ChunkSize) obj).mChunkSizeInBytes;
    }

    public int hashCode() {
        return Objects.hash(Integer.valueOf(this.mChunkSizeInBytes));
    }
}
