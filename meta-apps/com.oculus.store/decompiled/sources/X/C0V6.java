package X;

import android.os.Handler;
import android.os.Message;
import androidx.media3.common.Timeline;
import java.util.List;

/* renamed from: X.0V6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0V6 {
    public final InterfaceC07670Vq A00;
    public final AnonymousClass024 A01;
    public final C0V3 A02 = new C0V3();
    public final C0W8 A03;
    public final InterfaceC07620Vl A04;
    public final C0WR A05;
    public final C07490Uy A06;
    public final C07500Uz A07;
    public final C07480Ux A08;
    public final C0V9 A09;

    public C0V6(AnonymousClass024 anonymousClass024, C0W8 c0w8, C0WR c0wr, int i, int i2, int i3, int i4) {
        this.A01 = anonymousClass024;
        this.A05 = c0wr;
        this.A03 = c0w8;
        this.A04 = c0w8.A3N(new Handler.Callback() { // from class: X.0VH
            @Override // android.os.Handler.Callback
            public final boolean handleMessage(Message message) {
                C0V6 c0v6 = this.A00;
                int i5 = message.what;
                if (i5 == 1) {
                    c0v6.A06.A00();
                    return true;
                }
                if (i5 == 2) {
                    c0v6.A07.A00();
                    return true;
                }
                if (i5 == 3) {
                    c0v6.A08.A00();
                    return true;
                }
                if (i5 != 4) {
                    return false;
                }
                c0v6.A09.A00();
                return true;
            }
        }, anonymousClass024.A5Y());
        this.A06 = new C07490Uy(this, i);
        this.A07 = new C07500Uz(this, i2);
        this.A08 = new C07480Ux(this, i3);
        this.A09 = new C0V9(this, i4);
        InterfaceC07670Vq interfaceC07670Vq = new InterfaceC07670Vq() { // from class: X.0V7
            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void ADR() {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void ADT(C07660Vp c07660Vp) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void ADq(C0VF c0vf) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void ADr(List list) {
            }

            @Override // X.InterfaceC07670Vq
            public final void AEJ() {
                C0V6 c0v6 = this.A00;
                c0v6.A06.A00();
                c0v6.A07.A00();
                c0v6.A08.A00();
                c0v6.A09.A00();
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AEy() {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AEz(boolean z) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AFK(C0LI c0li, int i5) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AFL(C2UC c2uc) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AFN(C0SA c0sa) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AFi(int i5, boolean z) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AFl(C05M c05m) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AFq() {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AFr() {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AFs(C01V c01v) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AFu(C01V c01v) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AFv(int i5, boolean z) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AG2(int i5) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AG3(C02u c02u, C02u c02u2, int i5) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AGd() {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AHA() {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AHZ() {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AHb(Timeline timeline) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void AHg(C0L4 c0l4) {
            }

            @Override // X.InterfaceC07670Vq
            public final /* synthetic */ void onVideoSizeChanged(C012305n c012305n) {
            }
        };
        this.A00 = interfaceC07670Vq;
        anonymousClass024.A1h(interfaceC07670Vq);
    }
}
