package X;

import android.content.Context;
import android.speech.SpeechRecognizer;

/* renamed from: X.1TN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1TN implements C1T2 {
    public long A00;
    public SpeechRecognizer A01;
    public C1TL A02;
    public boolean A03;
    public final Context A04;
    public final C2O1<Context, SpeechRecognizer> A05;

    /* JADX WARN: Multi-variable type inference failed */
    public C1TN(Context context, C2O1<? super Context, ? extends SpeechRecognizer> c2o1) {
        this.A04 = context;
        this.A05 = c2o1;
    }

    public static final void A00(C1TN c1tn) {
        c1tn.A00++;
        SpeechRecognizer speechRecognizer = c1tn.A01;
        c1tn.A01 = null;
        if (speechRecognizer != null) {
            speechRecognizer.destroy();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0051  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0099  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00a0  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00b1 A[Catch: RuntimeException -> 0x00dd, TryCatch #1 {RuntimeException -> 0x00dd, blocks: (B:16:0x003e, B:23:0x005f, B:26:0x008c, B:28:0x009c, B:33:0x00a6, B:35:0x00b1, B:37:0x00bc, B:40:0x00d8, B:41:0x00dc, B:38:0x00c3, B:20:0x0054), top: B:47:0x003e }] */
    @Override // X.C1T2
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean AMv(X.C1TR r10, X.C1TL r11) {
        /*
            Method dump skipped, instructions count: 236
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1TN.AMv(X.1TR, X.1TL):boolean");
    }

    @Override // X.C1T2
    public final void destroy() {
        if (this.A03) {
            return;
        }
        this.A03 = true;
        this.A02 = null;
        A00(this);
    }

    @Override // X.C1T2
    public final boolean isActive() {
        return AnonymousClass000.A1V(this.A02);
    }

    @Override // X.C1T2
    public final void stop() {
        C1TL c1tl = this.A02;
        this.A02 = null;
        if (c1tl != null) {
            A00(this);
        }
    }
}
