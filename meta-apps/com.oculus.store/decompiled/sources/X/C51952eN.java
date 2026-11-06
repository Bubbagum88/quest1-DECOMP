package X;

import java.io.Serializable;

/* renamed from: X.2eN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51952eN implements Serializable {
    public final long maximumLookaheadSegments;
    public final long minimumLookaheadWindowMs;

    public C51952eN(long j, long j2) {
        this.minimumLookaheadWindowMs = 1000L;
        this.maximumLookaheadSegments = 0L;
    }

    public C51952eN() {
        this(1000L, 0L);
    }
}
