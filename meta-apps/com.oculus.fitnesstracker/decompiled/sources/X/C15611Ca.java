package X;

import com.oculus.fitnesstracker.e2ee.FitnessE2EEKeypairUtils;

/* renamed from: X.1Ca, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15611Ca {
    public final /* synthetic */ int A00;
    public final /* synthetic */ C1CZ A01;
    public final /* synthetic */ C15641Cd A02;
    public final /* synthetic */ FitnessE2EEKeypairUtils.AnonymousClass1 A03;

    public C15611Ca(C1CZ c1cz, C15641Cd c15641Cd, FitnessE2EEKeypairUtils.AnonymousClass1 anonymousClass1, int i) {
        this.A02 = c15641Cd;
        this.A00 = i;
        this.A01 = c1cz;
        this.A03 = anonymousClass1;
    }

    public final void A00(Throwable th) {
        C15661Cm.A00(this.A02.A00, null, th, 836643689, this.A00);
        this.A03.onRegistrationFailure(th);
    }
}
