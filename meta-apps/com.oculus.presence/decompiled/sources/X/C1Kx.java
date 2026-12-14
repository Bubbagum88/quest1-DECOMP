package X;

import com.oculus.presence.modules.richpresencemanager.RichPresenceManagerModule;
import java.util.concurrent.Executor;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.1Kx, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Kx implements C1L1 {
    public RichPresenceManagerModule.AnonymousClass3 A00;
    public final C0Pu A01;
    public final C03231Ky A02;
    public final RichPresenceManagerModule.E2ELogEnablingStatusProvider A03;
    public final Executor A04;
    public final C03211Kr A05;
    public final C1Mz A06;

    public C1Kx(C0Pu c0Pu, C1Mz c1Mz, RichPresenceManagerModule.E2ELogEnablingStatusProvider e2ELogEnablingStatusProvider, Executor executor) {
        Intrinsics.A03(c0Pu, 1);
        AnonymousClass000.A1O(c1Mz, executor);
        this.A01 = c0Pu;
        this.A06 = c1Mz;
        this.A04 = executor;
        this.A03 = e2ELogEnablingStatusProvider;
        C03211Kr c03211Kr = new C03211Kr(this);
        this.A05 = c03211Kr;
        this.A02 = new C03231Ky(c0Pu, c03211Kr, c1Mz);
    }
}
