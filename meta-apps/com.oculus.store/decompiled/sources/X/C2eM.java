package X;

import java.io.Serializable;

/* renamed from: X.2eM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2eM implements Serializable {
    public final boolean isStartupHeaderCostEnabled;
    public final long missingSegmentIndexSetupBytes;

    public C2eM(long j, boolean z) {
        this.missingSegmentIndexSetupBytes = 0L;
        this.isStartupHeaderCostEnabled = false;
    }

    public C2eM() {
        this(0L, false);
    }
}
