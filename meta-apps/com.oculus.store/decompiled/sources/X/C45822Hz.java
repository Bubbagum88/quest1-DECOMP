package X;

import android.app.Activity;
import android.content.Context;
import android.content.res.Configuration;
import android.os.Handler;
import androidx.activity.ComponentActivity;
import androidx.fragment.app.FragmentActivity;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.2Hz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45822Hz extends C2QM implements InterfaceC47082Nw, InterfaceC47092Nx, InterfaceC47102Ny, InterfaceC47112Nz, InterfaceC47602Qi, C2Q7, C2Qk, C2Q6, C2SU, C2Q8 {
    public final Activity A00;
    public final Context A01;
    public final Handler A02;
    public final C2KS A03;
    public final /* synthetic */ FragmentActivity A04;

    public C45822Hz(FragmentActivity fragmentActivity) {
        this.A04 = fragmentActivity;
        Handler handler = new Handler();
        this.A00 = fragmentActivity;
        this.A01 = fragmentActivity;
        this.A02 = handler;
        this.A03 = new C2KS(0);
    }

    @Override // X.C2Q8
    public final void A1p(C2SN c2sn) {
        this.A04.A1p(c2sn);
    }

    @Override // X.InterfaceC47082Nw
    public final void A1q(InterfaceC28711aD<Configuration> interfaceC28711aD) {
        this.A04.A1q(interfaceC28711aD);
    }

    @Override // X.InterfaceC47102Ny
    public final void A1r(InterfaceC28711aD<C2QT> interfaceC28711aD) {
        this.A04.A1r(interfaceC28711aD);
    }

    @Override // X.InterfaceC47112Nz
    public final void A1s(InterfaceC28711aD<C2QU> interfaceC28711aD) {
        this.A04.A1s(interfaceC28711aD);
    }

    @Override // X.InterfaceC47092Nx
    public final void A1t(InterfaceC28711aD<Integer> interfaceC28711aD) {
        this.A04.A1t(interfaceC28711aD);
    }

    @Override // X.C2Qk
    public final C27B A5M() {
        return ((ComponentActivity) this.A04).A04;
    }

    @Override // X.C1JD
    public final C35141ln A7y() {
        return this.A04.A04;
    }

    @Override // X.C2Q7
    public final C46322Kj A8X() {
        return this.A04.A8X();
    }

    @Override // X.C2Q6
    public final C2HD A9M() {
        return this.A04.A06.A00;
    }

    @Override // X.InterfaceC47602Qi
    public final C2J4 AAW() {
        return this.A04.AAW();
    }

    @Override // X.C2Q8
    public final void AKP(C2SN c2sn) {
        this.A04.AKP(c2sn);
    }

    @Override // X.InterfaceC47082Nw
    public final void AKQ(InterfaceC28711aD<Configuration> interfaceC28711aD) {
        this.A04.AKQ(interfaceC28711aD);
    }

    @Override // X.InterfaceC47102Ny
    public final void AKR(InterfaceC28711aD<C2QT> interfaceC28711aD) {
        this.A04.AKR(interfaceC28711aD);
    }

    @Override // X.InterfaceC47112Nz
    public final void AKS(InterfaceC28711aD<C2QU> interfaceC28711aD) {
        this.A04.AKS(interfaceC28711aD);
    }

    @Override // X.InterfaceC47092Nx
    public final void AKT(InterfaceC28711aD<Integer> interfaceC28711aD) {
        this.A04.AKT(interfaceC28711aD);
    }
}
