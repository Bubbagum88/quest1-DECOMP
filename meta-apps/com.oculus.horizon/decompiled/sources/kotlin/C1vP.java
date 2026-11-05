package kotlin;

import android.os.Handler;

/* renamed from: X.1vP, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1vP implements C1wW {
    public final /* synthetic */ C1wW A00;
    public final /* synthetic */ C1vN A01;

    public C1vP(C1wW c1wW, C1vN c1vN) {
        this.A01 = c1vN;
        this.A00 = c1wW;
    }

    @Override // kotlin.C1wW
    public final void A5G(C1v1 c1v1) {
        C1vN c1vN = this.A01;
        c1vN.A0C.A01("roAPe");
        c1vN.release();
        this.A00.A5G(c1v1);
    }

    @Override // kotlin.C1wW
    public final void onSuccess() {
        C1vN c1vN = this.A01;
        c1vN.A0I = 1;
        C09511vm c09511vm = c1vN.A0C;
        c09511vm.A01("roAPs");
        if (c1vN.A03 != null) {
            c09511vm.A01("sAE");
            C09451vg c09451vg = c1vN.A03;
            C1Z2 c1z2 = new C1Z2() { // from class: X.1vR
                @Override // kotlin.C1Z2
                public final void A5J(Throwable th) {
                    C1vP c1vP = this.A00;
                    C1vN c1vN2 = c1vP.A01;
                    c1vN2.A0C.A01("sAEe");
                    c1vN2.release();
                    c1vP.A00.A5G(new C1v2(th));
                }

                @Override // kotlin.C1Z2
                public final void onSuccess() {
                    C1vP c1vP = this.A00;
                    C1vN c1vN2 = c1vP.A01;
                    c1vN2.A0I = 2;
                    c1vN2.A0C.A01("sAEs");
                    c1vN2.release();
                    C08520qb.A15(c1vN2.A0F, c1vN2, "recording_stop_audio_finished");
                    c1vP.A00.onSuccess();
                }
            };
            Handler handler = c1vN.A0A;
            c09451vg.A04.A01("sAE");
            c09451vg.A03.post(new RunnableC09491vk(handler, c09451vg, c1z2));
            return;
        }
        c09511vm.A01("sAEn");
        C1v2 c1v2 = null;
        if (!c1vN.A09) {
            c1v2 = new C1v2(22000, "mAudioEncoder is null while stopping");
            C1Ys c1Ys = c1vN.A0F;
            c1vN.hashCode();
            C08520qb.A1U(c1Ys, "stop_recording_audio_failed", c1v2);
        }
        c1vN.release();
        C1wW c1wW = this.A00;
        if (c1v2 != null) {
            c1wW.A5G(c1v2);
        } else {
            c1wW.onSuccess();
        }
    }
}
