package X;

import android.speech.SpeechRecognizer;
import android.util.Log;

/* renamed from: X.1TF, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C1TF implements Runnable {
    public static final String __redex_internal_original_name = "SpeechRecognizerSDKCompat$$ExternalSyntheticLambda1";
    public final /* synthetic */ C1TE A00;

    public /* synthetic */ C1TF(C1TE c1te) {
        this.A00 = c1te;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C1TE c1te = this.A00;
        SpeechRecognizer speechRecognizer = c1te.A00;
        if (speechRecognizer == null || !c1te.A07) {
            return;
        }
        c1te.A07 = false;
        try {
            speechRecognizer.stopListening();
            c1te.A00.cancel();
        } catch (Exception e) {
            Log.e("SpeechRecognizerSDKCompat", "Failed to stop listening", e);
        }
        C1TC c1tc = c1te.A01;
        if (c1tc != null) {
            c1tc.A00.A08.post(new C1TB(c1tc, c1te.A02));
        }
    }
}
