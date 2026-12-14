package com.facebook.privacy.e2ee.decryption;

import java.util.Objects;

/* loaded from: classes.dex */
public final class Range {
    private static final Range DEFAULT_INSTANCE = new Range(0);
    private final Long mFinalOffset;
    private final long mStartOffset;

    public Range(long j) {
        this(j, null);
    }

    public Range(long j, Long l) {
        this.mStartOffset = j;
        this.mFinalOffset = l;
    }

    public long getStartOffset() {
        return this.mStartOffset;
    }

    public Long getFinalOffset() {
        return this.mFinalOffset;
    }

    public static Range getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || Range.class != obj.getClass()) {
            return false;
        }
        Range range = (Range) obj;
        return this.mStartOffset == range.mStartOffset && Objects.equals(this.mFinalOffset, range.mFinalOffset);
    }

    public int hashCode() {
        return Objects.hash(Long.valueOf(this.mStartOffset), this.mFinalOffset);
    }
}
