package X;

import android.os.Handler;
import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;

/* renamed from: X.0Db, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03040Db implements C0CC {
    public static final C0CD A05 = C0CD.A00();
    public int A00;
    public C03070De A01;
    public final C03080Df A02;
    public final AbrContextAwareConfiguration A03;
    public final InterfaceC51782e1 A04;

    public C03040Db(AbrContextAwareConfiguration abrContextAwareConfiguration, InterfaceC51782e1 interfaceC51782e1) {
        C12060fs.A0P(abrContextAwareConfiguration, 1);
        this.A01 = new C03070De(C0W8.A00, this, this, abrContextAwareConfiguration.abrSetting.shouldCountFirstChunkOnly);
        this.A02 = C03080Df.A04.A00();
        this.A04 = interfaceC51782e1;
        this.A03 = abrContextAwareConfiguration;
    }

    @Override // X.C0CC
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final VideoBandwidthEstimate A5k() {
        VideoBandwidthEstimate videoBandwidthEstimateA01;
        C03080Df c03080Df = this.A02;
        AbrContextAwareConfiguration abrContextAwareConfiguration = this.A03;
        synchronized (c03080Df) {
            videoBandwidthEstimateA01 = c03080Df.A05.A01(abrContextAwareConfiguration);
        }
        if (videoBandwidthEstimateA01.A00 <= 0) {
            videoBandwidthEstimateA01 = new VideoBandwidthEstimate();
        }
        videoBandwidthEstimateA01.A01 = this;
        return videoBandwidthEstimateA01;
    }

    @Override // X.InterfaceC03180Dq
    public final void A1e(Handler handler, InterfaceC10270ck interfaceC10270ck) {
    }

    @Override // X.C0CC
    public final int A5f() {
        int i;
        C03080Df c03080Df = this.A02;
        synchronized (c03080Df) {
            i = ((AbstractC03100Di) c03080Df).A00;
        }
        return i;
    }

    @Override // X.InterfaceC03180Dq
    public final long A5o() {
        return this.A02.A01();
    }

    @Override // X.C0CC
    public final /* bridge */ /* synthetic */ C0CD A7Z(String str) {
        C12060fs.A0P(str, 1);
        return this.A04 == null ? A05 : C0CD.A00();
    }

    @Override // X.InterfaceC03180Dq
    public final /* bridge */ /* synthetic */ C0CB AAE() {
        return this.A01;
    }

    @Override // X.InterfaceC03180Dq
    public final void AKJ(InterfaceC10270ck interfaceC10270ck) {
    }
}
