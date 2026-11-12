package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.io.Serializable;

/* renamed from: X.2eF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2eF implements Serializable {
    public static final C2eF A00;
    public final C51962eP audioReservationPolicy;
    public final C2eO audioVideoCoordinationPolicy;
    public final C2eK bufferPolicy;
    public final C51952eN cadencePolicy;
    public final C51912eH congestionPricingPolicy;
    public final C0H7 diagnostics;
    public final C51902eE dutyCycleBounds;
    public final boolean fallbackWhenNetworkCongested;
    public final boolean isCachedMediaCreditEnabled;
    public final boolean isEnabled;
    public final double prefetchMaximumDutyCycle;
    public final double prefetchTargetDutyCycle;
    public final C2eG readinessPolicy;
    public final C2eD segmentPolicy;
    public final C2eM switchPolicy;

    /* JADX WARN: Multi-variable type inference failed */
    static {
        boolean z = false;
        double d = 0.0d;
        A00 = new C2eF(null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, d, d, 32767, z, z, z);
    }

    public /* synthetic */ C2eF(C51962eP c51962eP, C2eO c2eO, C2eK c2eK, C51952eN c51952eN, C51912eH c51912eH, C0H7 c0h7, C51902eE c51902eE, C2eG c2eG, C2eD c2eD, C2eM c2eM, AnonymousClass035 anonymousClass035, double d, double d2, int i, boolean z, boolean z2, boolean z3) {
        C51902eE c51902eE2 = new C51902eE(null, 0.0d, 0.0d, 3);
        C2eG c2eG2 = new C2eG(null, null, null, null, 15, false);
        C2eK c2eK2 = new C2eK(null, null, 1023, 0L, 0L, 0L, 0L, 0L, 0L, false, false, false);
        C2eD c2eD2 = new C2eD(null, 0.0d, StringTreeSet.OFFSET_BASE_ENCODING, 0L, 0L, 0L, false, false, false);
        C2eM c2eM2 = new C2eM(0L, false);
        C51962eP c51962eP2 = new C51962eP(0L, 0L, false);
        C2eO c2eO2 = new C2eO(false);
        C51952eN c51952eN2 = new C51952eN(1000L, 0L);
        C0H7 c0h72 = new C0H7(true, false, false);
        C51912eH c51912eH2 = new C51912eH(null, null, null, 3);
        this.isEnabled = false;
        this.dutyCycleBounds = c51902eE2;
        this.prefetchTargetDutyCycle = 0.0d;
        this.prefetchMaximumDutyCycle = 0.0d;
        this.readinessPolicy = c2eG2;
        this.bufferPolicy = c2eK2;
        this.segmentPolicy = c2eD2;
        this.switchPolicy = c2eM2;
        this.audioReservationPolicy = c51962eP2;
        this.audioVideoCoordinationPolicy = c2eO2;
        this.cadencePolicy = c51952eN2;
        this.diagnostics = c0h72;
        this.isCachedMediaCreditEnabled = false;
        this.fallbackWhenNetworkCongested = false;
        this.congestionPricingPolicy = c51912eH2;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    public C2eF() {
        boolean z = false;
        double d = 0.0d;
        this(null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, d, d, 32767, z, z, z);
    }
}
