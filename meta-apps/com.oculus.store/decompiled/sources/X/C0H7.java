package X;

import java.io.Serializable;

/* renamed from: X.0H7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0H7 implements Serializable {
    public final boolean shouldIncludeDecisionDetailsInCdnHeader;
    public final boolean shouldIncludeFeedPositionInCdnHeader;
    public final boolean shouldIncludeFeedPositionInDecisionTable;

    public C0H7(boolean z, boolean z2, boolean z3) {
        this.shouldIncludeDecisionDetailsInCdnHeader = true;
        this.shouldIncludeFeedPositionInDecisionTable = false;
        this.shouldIncludeFeedPositionInCdnHeader = false;
    }

    public C0H7() {
        this(true, false, false);
    }
}
