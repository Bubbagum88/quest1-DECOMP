package X;

import android.content.Context;
import android.os.Handler;
import android.speech.SpeechRecognizer;
import android.util.Log;
import horizonos.os.preferences.PreferencesManager;

/* renamed from: X.1TE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1TE {
    public SpeechRecognizer A00;
    public C1TC A01;
    public final Context A08;
    public final Handler A09;
    public String A02 = "";
    public boolean A07 = false;
    public String A03 = "";
    public boolean A06 = false;
    public boolean A05 = false;
    public boolean A04 = false;

    public C1TE(Context context, Handler handler) {
        this.A08 = context;
        this.A09 = handler;
        handler.post(new Runnable() { // from class: X.1Tw
            public static final String __redex_internal_original_name = "SpeechRecognizerSDKCompat$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A01();
            }
        });
    }

    public static boolean A00(Context context) {
        PreferencesManager preferencesManager;
        if (SpeechRecognizer.isRecognitionAvailable(context) && (preferencesManager = (PreferencesManager) context.getSystemService(PreferencesManager.class)) != null) {
            try {
                if (preferencesManager.getBoolean("on_device_dictation_enabled")) {
                    return true;
                }
            } catch (Exception e) {
                Log.e("SpeechRecognizerSDKCompat", "Failed to read preference for speech recognizer dictation", e);
                return false;
            }
        }
        return false;
    }

    public final /* synthetic */ void A01() {
        Context context = this.A08;
        if (!SpeechRecognizer.isRecognitionAvailable(context)) {
            Log.w("SpeechRecognizerSDKCompat", "On-device recognition is not available");
            return;
        }
        try {
            SpeechRecognizer speechRecognizerCreateOnDeviceSpeechRecognizer = SpeechRecognizer.createOnDeviceSpeechRecognizer(context);
            this.A00 = speechRecognizerCreateOnDeviceSpeechRecognizer;
            speechRecognizerCreateOnDeviceSpeechRecognizer.setRecognitionListener(new C1TG(this));
            Log.e("SpeechRecognizerSDKCompat", "SpeechRecognizer initialized successfully");
        } catch (Exception e) {
            Log.e("SpeechRecognizerSDKCompat", "Failed to create SpeechRecognizer", e);
        }
    }
}
