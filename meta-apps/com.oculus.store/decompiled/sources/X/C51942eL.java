package X;

import java.io.Serializable;

/* renamed from: X.2eL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51942eL implements Serializable {
    public final String allowanceCurve;
    public final long endIndex;
    public final boolean isEnabled;
    public final long startIndex;

    public C51942eL(long j, String str, boolean z, long j2) {
        this.isEnabled = false;
        this.startIndex = 3L;
        this.endIndex = 5L;
        this.allowanceCurve = "3,200; 4,600; 5,1200";
    }

    public C51942eL() {
        this(3L, "3,200; 4,600; 5,1200", false, 5L);
    }
}
