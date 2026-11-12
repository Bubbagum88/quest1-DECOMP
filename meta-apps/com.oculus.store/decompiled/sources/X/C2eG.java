package X;

import java.io.Serializable;

/* renamed from: X.2eG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2eG implements Serializable {
    public final C51922eI prefetch;
    public final C51942eL prefetchFeedDistance;
    public final C51922eI startup;
    public final boolean usePlayerStartThreshold;

    public /* synthetic */ C2eG(C51942eL c51942eL, C51922eI c51922eI, C51922eI c51922eI2, AnonymousClass035 anonymousClass035, int i, boolean z) {
        C51922eI c51922eI3 = new C51922eI(null, 7, 0L, 0L, 0L);
        C51922eI c51922eI4 = new C51922eI(null, 7, 0L, 0L, 0L);
        C51942eL c51942eL2 = new C51942eL(3L, "3,200; 4,600; 5,1200", false, 5L);
        this.startup = c51922eI3;
        this.prefetch = c51922eI4;
        this.prefetchFeedDistance = c51942eL2;
        this.usePlayerStartThreshold = false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C2eG() {
        this(null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 15, false);
    }
}
