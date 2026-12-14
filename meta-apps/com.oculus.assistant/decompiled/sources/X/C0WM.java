package X;

/* renamed from: X.0WM, reason: invalid class name */
/* loaded from: classes2.dex */
public class C0WM {
    public final void A00(boolean z) {
        C0WN c0wn;
        if (this instanceof C03440Vx) {
            C0LX.A0F("AssistantNuxController", "Speak in stop speaking called");
            return;
        }
        if (this instanceof C03430Vw) {
            C03430Vw c03430Vw = (C03430Vw) this;
            C0LX.A0D(Boolean.valueOf(AnonymousClass000.A0l(c03430Vw.A01.A05)), "AssistantNuxController", "Stop Speaking called, Queue tts - %b");
            if (z || (c0wn = c03430Vw.A00) == null) {
                return;
            }
            c0wn.A4D(z);
            return;
        }
        if (this instanceof C03420Vv) {
            C03420Vv c03420Vv = (C03420Vv) this;
            C03260Vb c03260Vb = c03420Vv.A01;
            C0LX.A0D(Boolean.valueOf(AnonymousClass000.A0l(c03260Vb.A05)), "AssistantNuxController", "Stop Speaking called, Queue tts - %b");
            C0WN c0wn2 = c03420Vv.A00;
            if (c0wn2 != null) {
                c0wn2.A4D(z);
            }
            AnonymousClass097 anonymousClass097 = c03260Vb.A05;
            if (anonymousClass097 != null) {
                anonymousClass097.invoke();
            }
            c03260Vb.A05 = null;
        }
    }
}
