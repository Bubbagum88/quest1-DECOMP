package X;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.media.AudioManager;
import android.os.Bundle;
import android.speech.RecognitionListener;
import android.util.Log;
import com.facebook.common.dextricks.StringTreeSet;
import com.oculus.assistant.api.PermissionRequestActivity;
import java.util.ArrayList;

/* renamed from: X.1TG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1TG implements RecognitionListener {
    public final /* synthetic */ C1TE A00;

    public C1TG(C1TE c1te) {
        this.A00 = c1te;
    }

    @Override // android.speech.RecognitionListener
    public final void onBeginningOfSpeech() {
    }

    @Override // android.speech.RecognitionListener
    public final void onBufferReceived(byte[] bArr) {
    }

    @Override // android.speech.RecognitionListener
    public final void onEndOfSpeech() {
        Log.e("SpeechRecognizerSDKCompat", "onEndOfSpeech");
    }

    @Override // android.speech.RecognitionListener
    public final void onError(final int i) {
        this.A00.A09.post(new Runnable() { // from class: X.1TD
            public static final String __redex_internal_original_name = "SpeechRecognizerSDKCompat$DictationAdapterRecognitionListener$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C1TG c1tg = this.A01;
                int i2 = i;
                C1TE c1te = c1tg.A00;
                if (c1te.A01 != null) {
                    Log.e("SpeechRecognizerSDKCompat", AbstractC10410d4.A0C("SpeechRecognizer error: ", i2));
                    String strA0C = AbstractC10410d4.A0C("SpeechRecognizer error: ", i2);
                    switch (i2) {
                        case 1:
                            strA0C = "Network timeout";
                            break;
                        case 2:
                            strA0C = "Network error";
                            break;
                        case 3:
                            strA0C = "Audio recording error";
                            break;
                        case 4:
                            strA0C = "Server error";
                            break;
                        case 5:
                            strA0C = "Client side error";
                            break;
                        case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                            strA0C = "No speech input";
                            break;
                        case 7:
                            strA0C = "No speech match";
                            break;
                        case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                            strA0C = "Recognition service busy";
                            break;
                        case 9:
                            strA0C = "Insufficient permissions";
                            break;
                        case 10:
                            strA0C = "Too many requests";
                            break;
                        case 11:
                            strA0C = "Server disconnected";
                            break;
                        case 12:
                            strA0C = "Language not supported";
                            break;
                        case 13:
                            strA0C = "Language unavailable";
                            break;
                        case 14:
                            strA0C = "Cannot check support";
                            break;
                        case 15:
                            strA0C = "Cannot listen to download events";
                            break;
                    }
                    C1TC c1tc = c1te.A01;
                    c1tc.A00.A08.post(new C1T8(c1tc, strA0C, c1te.A02, String.valueOf(i2)));
                    if (c1te.A07) {
                        if (i2 != 9) {
                            if (i2 != 13 || c1te.A04) {
                                return;
                            }
                            Intent intent = new Intent("com.oculus.vrshell.intent.action.SHOW_LANGUAGE_UNAVAILABLE_NOTIFICATION");
                            AnonymousClass001.A0z(intent, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
                            c1te.A08.sendBroadcast(intent);
                            c1te.A04 = true;
                            return;
                        }
                        Context context = c1te.A08;
                        AudioManager audioManager = (AudioManager) context.getSystemService("audio");
                        if (audioManager != null && audioManager.isMicrophoneMute()) {
                            if (c1te.A05) {
                                return;
                            }
                            Intent intent2 = new Intent("com.oculus.vrshell.intent.action.SHOW_MICROPHONE_MUTED_NOTIFICATION");
                            AnonymousClass001.A0z(intent2, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
                            context.sendBroadcast(intent2);
                            c1te.A05 = true;
                            return;
                        }
                        if (context.checkSelfPermission("android.permission.RECORD_AUDIO") == 0 || c1te.A06) {
                            return;
                        }
                        Log.e("SpeechRecognizerSDKCompat", "Microphone permission not granted, requesting permission");
                        if (context instanceof Activity) {
                            ((Activity) context).requestPermissions(new String[]{"android.permission.RECORD_AUDIO"}, 1001);
                        } else {
                            try {
                                Intent intent3 = new Intent(context, (Class<?>) PermissionRequestActivity.class);
                                intent3.addFlags(268435456);
                                context.startActivity(intent3);
                            } catch (Exception e) {
                                Log.e("SpeechRecognizerSDKCompat", "Failed to launch permission request activity", e);
                            }
                        }
                        c1te.A06 = true;
                    }
                }
            }
        });
    }

    @Override // android.speech.RecognitionListener
    public final void onEvent(int i, Bundle bundle) {
    }

    @Override // android.speech.RecognitionListener
    public final void onPartialResults(final Bundle bundle) {
        this.A00.A09.post(new Runnable() { // from class: X.1TK
            public static final String __redex_internal_original_name = "SpeechRecognizerSDKCompat$DictationAdapterRecognitionListener$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                ArrayList<String> stringArrayList;
                C1TG c1tg = this;
                Bundle bundle2 = bundle;
                C1TE c1te = c1tg.A00;
                if (c1te.A01 == null || (stringArrayList = bundle2.getStringArrayList("results_recognition")) == null || stringArrayList.isEmpty()) {
                    return;
                }
                String str = stringArrayList.get(0);
                Log.e("SpeechRecognizerSDKCompat", AbstractC10410d4.A0G("onPartialResults: transcription=", str));
                C1TC c1tc = c1te.A01;
                c1tc.A00.A08.post(new RunnableC27271Ta(c1tc, str, c1te.A02));
            }
        });
    }

    @Override // android.speech.RecognitionListener
    public final void onReadyForSpeech(Bundle bundle) {
        Log.e("SpeechRecognizerSDKCompat", "onReadyForSpeech");
        this.A00.A09.post(new Runnable() { // from class: X.1Tb
            public static final String __redex_internal_original_name = "SpeechRecognizerSDKCompat$DictationAdapterRecognitionListener$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() {
                C1TE c1te = this.A00.A00;
                C1TC c1tc = c1te.A01;
                if (c1tc != null) {
                    c1tc.A00.A08.post(new C1TY(c1tc, c1te.A02));
                }
            }
        });
    }

    @Override // android.speech.RecognitionListener
    public final void onResults(final Bundle bundle) {
        this.A00.A09.post(new Runnable() { // from class: X.1TH
            public static final String __redex_internal_original_name = "SpeechRecognizerSDKCompat$DictationAdapterRecognitionListener$$ExternalSyntheticLambda4";

            @Override // java.lang.Runnable
            public final void run() {
                C1TG c1tg = this;
                Bundle bundle2 = bundle;
                C1TE c1te = c1tg.A00;
                C1TC c1tc = c1te.A01;
                if (!c1te.A07 || c1tc == null) {
                    return;
                }
                ArrayList<String> stringArrayList = bundle2.getStringArrayList("results_recognition");
                if (stringArrayList == null || stringArrayList.isEmpty()) {
                    Log.e("SpeechRecognizerSDKCompat", "onResults: no transcription available");
                } else {
                    String str = stringArrayList.get(0);
                    AbstractC10410d4.A0f("onResults: transcription=", str, "SpeechRecognizerSDKCompat");
                    if (!c1te.A03.equals(str) && !str.isEmpty()) {
                        c1tc.A00.A08.post(new C1TZ(c1tc, str, c1te.A02));
                        c1te.A03 = str;
                    }
                }
                c1te.A07 = false;
                c1tc.A00.A08.post(new C1TB(c1tc, c1te.A02));
            }
        });
    }

    @Override // android.speech.RecognitionListener
    public final void onRmsChanged(final float f) {
        this.A00.A09.post(new Runnable() { // from class: X.1TJ
            public static final String __redex_internal_original_name = "SpeechRecognizerSDKCompat$DictationAdapterRecognitionListener$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                C1TG c1tg = this.A01;
                float f2 = f;
                C1TE c1te = c1tg.A00;
                if (c1te.A01 != null) {
                    int iMax = Math.max(0, Math.min(100, (int) (10.0f * f2)));
                    Log.e("SpeechRecognizerSDKCompat", AnonymousClass002.A0n(", micLevel=", AnonymousClass001.A0o("onRmsChanged: rmsdB=", f2), iMax));
                    C1TC c1tc = c1te.A01;
                    c1tc.A00.A08.post(new C1TX(c1tc, c1te.A02, iMax));
                }
            }
        });
    }
}
