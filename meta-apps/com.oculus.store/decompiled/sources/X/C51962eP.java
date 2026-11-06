package X;

import java.io.Serializable;

/* renamed from: X.2eP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51962eP implements Serializable {
    public final long fallbackBitrateBps;
    public final long fallbackSegmentDurationMs;
    public final boolean isEnabled;

    public C51962eP(long j, long j2, boolean z) {
        this.isEnabled = false;
        this.fallbackBitrateBps = 0L;
        this.fallbackSegmentDurationMs = 0L;
    }

    public C51962eP() {
        this(0L, 0L, false);
    }
}
