package kotlin;

import android.os.Handler;
import com.oculus.horizon.capture.VideoCapture;

/* renamed from: X.1vO, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1vO implements C1Z2 {
    public final /* synthetic */ C1Z2 A00;
    public final /* synthetic */ C1vN A01;

    public C1vO(C1Z2 c1z2, C1vN c1vN) {
        this.A01 = c1vN;
        this.A00 = c1z2;
    }

    @Override // kotlin.C1Z2
    public final void A5J(Throwable th) {
        C1vN c1vN = this.A01;
        c1vN.A0C.A01("stAEe");
        c1vN.release();
        C1Ys c1Ys = c1vN.A0F;
        c1vN.hashCode();
        C08520qb.A1U(c1Ys, "start_recording_audio_failed", new C1v2(th));
        this.A00.A5J(th);
    }

    @Override // kotlin.C1Z2
    public final void onSuccess() {
        C1vN c1vN = this.A01;
        C09511vm c09511vm = c1vN.A0C;
        c09511vm.A01("stAEs");
        c1vN.A0J = false;
        c09511vm.A01("aoAP");
        VideoCapture.AnonymousClass6 anonymousClass6 = c1vN.A0G;
        InterfaceC09691we interfaceC09691we = c1vN.A0B;
        C1wW c1wW = new C1wW() { // from class: X.1vS
            @Override // kotlin.C1wW
            public final void A5G(C1v1 c1v1) {
                C1vO c1vO = this.A00;
                C1vN c1vN2 = c1vO.A01;
                c1vN2.A0C.A01("aoAPe");
                c1vN2.release();
                C1Ys c1Ys = c1vN2.A0F;
                c1vN2.hashCode();
                C08530qc.A1K(c1Ys, "start_recording_audio_failed", c1v1);
                c1vO.A00.A5J(c1v1);
            }

            @Override // kotlin.C1wW
            public final void onSuccess() {
                C1vO c1vO = this.A00;
                C1vN c1vN2 = c1vO.A01;
                c1vN2.A0C.A01("aoAPs");
                C08520qb.A15(c1vN2.A0F, c1vN2, "recording_start_audio_ready");
                c1vO.A00.onSuccess();
            }
        };
        VideoCapture.this.mAudioPipelineRecorderOutput = interfaceC09691we;
        VideoCapture videoCapture = VideoCapture.this;
        Handler handler = videoCapture.mAudioHandler;
        if (handler != null) {
            handler.post(videoCapture.pollRunnable);
        }
        c1wW.onSuccess();
    }
}
