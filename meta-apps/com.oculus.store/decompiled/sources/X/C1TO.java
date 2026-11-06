package X;

import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.speech.SpeechRecognizer;
import android.util.Log;
import com.oculus.assistant.api.OculusAssistantDictationSDK;
import java.util.LinkedHashMap;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1TO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1TO implements C1T2 {
    public OculusAssistantDictationSDK A00;
    public C1TE A01;
    public C27411To A02;
    public C27351Ti A03;
    public AtomicBoolean A04;
    public boolean A05;
    public long A06;
    public final Context A07;
    public final Handler A08;
    public final C1TC A09;
    public final LinkedHashMap<String, C27411To> A0A;

    public C1TO(Context context, Handler handler) {
        C12060fs.A0P(handler, 1);
        this.A04 = AnonymousClass000.A11(false);
        this.A05 = false;
        this.A09 = new C1TC(this);
        this.A07 = context;
        this.A08 = handler;
        this.A0A = AnonymousClass000.A0y();
    }

    public static final C27411To A00(C1TO c1to, String str) {
        C27411To c27411To;
        int length = str.length();
        if (length > 0 && (c27411To = c1to.A0A.get(str)) != null) {
            if (c27411To.A01) {
                return null;
            }
            return c27411To;
        }
        c27411To = c1to.A02;
        if (c27411To != null && !c27411To.A01) {
            if (length != 0) {
                if (!c27411To.A00) {
                    c27411To.A00 = true;
                    LinkedHashMap<String, C27411To> linkedHashMap = c1to.A0A;
                    linkedHashMap.put(str, c27411To);
                    if (linkedHashMap.size() > 32) {
                        Set<String> setKeySet = linkedHashMap.keySet();
                        C12060fs.A0L(setKeySet);
                        linkedHashMap.remove(AbstractC11420ej.A05(setKeySet));
                    }
                }
            }
            return c27411To;
        }
        return null;
    }

    public static final boolean A01(C27351Ti c27351Ti, C1TO c1to) {
        final long j;
        c1to.A02 = new C27411To(c27351Ti.A02);
        C1TR c1tr = c27351Ti.A01;
        C27311Te c27311Te = new C27311Te();
        c27311Te.A08 = c1tr.A09;
        c27311Te.A01 = c1tr.A00;
        c27311Te.A00 = c1tr.A01;
        c27311Te.A06 = c1tr.A08;
        c27311Te.A07 = 1 - c1tr.A05.intValue() != 0 ? "inline_dictation" : "keyboard_assistant";
        c27311Te.A02 = c1tr.A06;
        c27311Te.A05 = 1 - c1tr.A04.intValue() != 0 ? "unspecified" : "vr_dictation";
        c27311Te.A04 = c1tr.A03 != null ? "system_keyboard" : null;
        c27311Te.A03 = c1tr.A07;
        AtomicBoolean atomicBoolean = c1to.A04;
        if (atomicBoolean.get() || atomicBoolean.getAndSet(true)) {
            c1to.A02 = null;
            return false;
        }
        Context context = c1to.A07;
        boolean zA00 = C1TE.A00(context);
        c1to.A05 = zA00;
        if (!zA00) {
            final OculusAssistantDictationSDK oculusAssistantDictationSDK = c1to.A00;
            if (oculusAssistantDictationSDK == null) {
                oculusAssistantDictationSDK = new OculusAssistantDictationSDK(context);
                c1to.A00 = oculusAssistantDictationSDK;
            }
            C1TC c1tc = c1to.A09;
            synchronized (oculusAssistantDictationSDK.A0H) {
                oculusAssistantDictationSDK.A0P = AnonymousClass002.A1U(c1tc);
                oculusAssistantDictationSDK.A0O = c1tc;
                oculusAssistantDictationSDK.A0N = c27311Te;
                oculusAssistantDictationSDK.A0L.set(false);
                oculusAssistantDictationSDK.A07 = C1VU.A00;
                oculusAssistantDictationSDK.A0A = false;
                j = oculusAssistantDictationSDK.A02 + 1;
                oculusAssistantDictationSDK.A02 = j;
                OculusAssistantDictationSDK.A06(oculusAssistantDictationSDK);
            }
            OculusAssistantDictationSDK.A09(oculusAssistantDictationSDK, new Runnable() { // from class: X.1Tv
                public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda9";

                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationSDK.A08(oculusAssistantDictationSDK, j);
                }
            });
            return true;
        }
        final C1TE c1te = c1to.A01;
        if (c1te == null) {
            c1te = new C1TE(context, c1to.A08);
            c1to.A01 = c1te;
        }
        c1te.A01 = c1to.A09;
        String strA0d = AnonymousClass001.A0d();
        c1te.A02 = strA0d;
        c1te.A03 = "";
        c1te.A06 = false;
        c1te.A05 = false;
        c1te.A04 = false;
        Log.e("SpeechRecognizerSDKCompat", AbstractC10410d4.A0G("startDictation with interactionId: ", strA0d));
        final Intent intent = new Intent("android.speech.action.RECOGNIZE_SPEECH");
        intent.putExtra("android.speech.extra.LANGUAGE_MODEL", "free_form");
        intent.putExtra("calling_package", c27311Te.A06);
        intent.putExtra("android.speech.extras.SPEECH_INPUT_POSSIBLY_COMPLETE_SILENCE_LENGTH_MILLIS", 2000);
        intent.putExtra("android.speech.extra.HIDE_PARTIAL_TRAILING_PUNCTUATION", true);
        intent.putExtra("android.speech.extra.PREFER_OFFLINE", true);
        intent.putExtra("android.speech.extra.LANGUAGE", "en-US");
        c1te.A09.post(new Runnable() { // from class: X.1TM
            public static final String __redex_internal_original_name = "SpeechRecognizerSDKCompat$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() {
                C1TE c1te2 = c1te;
                Intent intent2 = intent;
                SpeechRecognizer speechRecognizer = c1te2.A00;
                if (speechRecognizer != null) {
                    c1te2.A07 = true;
                    try {
                        speechRecognizer.startListening(intent2);
                    } catch (Exception e) {
                        Log.e("SpeechRecognizerSDKCompat", "Failed to start listening", e);
                        c1te2.A07 = false;
                        C1TC c1tc2 = c1te2.A01;
                        if (c1tc2 != null) {
                            String str = c1te2.A02;
                            String strValueOf = String.valueOf(5);
                            c1tc2.A00.A08.post(new C1T8(c1tc2, AbstractC10410d4.A0G("Failed to start speech recognizer: ", e.getMessage()), str, strValueOf));
                        }
                    }
                }
            }
        });
        return true;
    }

    public final void A02(String str) {
        C1TE c1te;
        if (this.A04.get()) {
            if (!this.A05 || (c1te = this.A01) == null) {
                OculusAssistantDictationSDK oculusAssistantDictationSDK = this.A00;
                if (oculusAssistantDictationSDK == null) {
                    return;
                } else {
                    OculusAssistantDictationSDK.A0A(oculusAssistantDictationSDK, str);
                }
            } else {
                Log.e("SpeechRecognizerSDKCompat", AbstractC10410d4.A0G("stopDictation with reason: ", str));
                c1te.A09.post(new C1TF(c1te));
            }
            synchronized (this) {
                this.A08.post(new Runnable() { // from class: X.1Tc
                    public static final String __redex_internal_original_name = "OculusAssistantDictationClientBase$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        final C1TO c1to = this.A00;
                        if (c1to.A04.getAndSet(false)) {
                            c1to.A05 = false;
                            C27411To c27411To = c1to.A02;
                            if (c27411To != null) {
                                c27411To.A01 = true;
                            }
                            c1to.A02 = null;
                            final C27351Ti c27351Ti = c1to.A03;
                            if (c27351Ti != null) {
                                c1to.A08.post(new Runnable() { // from class: X.1Td
                                    public static final String __redex_internal_original_name = "OculusAssistantDictationServiceBridge$cleanupImpl$1";

                                    @Override // java.lang.Runnable
                                    public final void run() {
                                        C1TO c1to2 = c1to;
                                        long j = c27351Ti.A00;
                                        C27351Ti c27351Ti2 = c1to2.A03;
                                        if (c27351Ti2 == null || c27351Ti2.A00 != j) {
                                            return;
                                        }
                                        c1to2.A03 = null;
                                        if (C1TO.A01(c27351Ti2, c1to2)) {
                                            return;
                                        }
                                        c27351Ti2.A02.A00.ABE(new C27261Sz(C1VU.A0X, "BACKEND_START_REJECTED", "The dictation backend rejected the queued start request."));
                                    }
                                });
                            }
                        }
                    }
                });
            }
        }
    }

    @Override // X.C1T2
    public final boolean AMv(C1TR c1tr, C1TL c1tl) {
        boolean zA0e = C12060fs.A0e(c1tr, c1tl);
        long j = this.A06;
        this.A06 = 1 + j;
        C27351Ti c27351Ti = new C27351Ti(c1tr, c1tl, j);
        if (!isActive()) {
            return A01(c27351Ti, this);
        }
        if (this.A03 != null) {
            return false;
        }
        this.A03 = c27351Ti;
        return zA0e;
    }

    @Override // X.C1T2
    public final void destroy() {
        C27341Th c27341ThA01;
        C1TE c1te;
        synchronized (this) {
            if (this.A04.getAndSet(false)) {
                if (!this.A05 || (c1te = this.A01) == null) {
                    OculusAssistantDictationSDK oculusAssistantDictationSDK = this.A00;
                    if (oculusAssistantDictationSDK != null) {
                        OculusAssistantDictationSDK.A0A(oculusAssistantDictationSDK, null);
                    }
                } else {
                    c1te.A09.post(new C1TF(c1te));
                }
            }
            C1TE c1te2 = this.A01;
            if (c1te2 != null) {
                final SpeechRecognizer speechRecognizer = c1te2.A00;
                c1te2.A00 = null;
                c1te2.A01 = null;
                c1te2.A02 = "";
                if (speechRecognizer != null) {
                    c1te2.A09.post(new Runnable() { // from class: X.1Tg
                        public static final String __redex_internal_original_name = "SpeechRecognizerSDKCompat$$ExternalSyntheticLambda2";

                        @Override // java.lang.Runnable
                        public final void run() {
                            try {
                                speechRecognizer.destroy();
                                Log.e("SpeechRecognizerSDKCompat", "SpeechRecognizer destroyed");
                            } catch (Exception e) {
                                Log.e("SpeechRecognizerSDKCompat", "Failed to destroy SpeechRecognizer", e);
                            }
                        }
                    });
                }
                this.A01 = null;
            }
            OculusAssistantDictationSDK oculusAssistantDictationSDK2 = this.A00;
            if (oculusAssistantDictationSDK2 != null) {
                synchronized (oculusAssistantDictationSDK2.A0H) {
                    c27341ThA01 = OculusAssistantDictationSDK.A01(oculusAssistantDictationSDK2);
                }
                OculusAssistantDictationSDK.A04(c27341ThA01, oculusAssistantDictationSDK2);
            }
            this.A08.removeCallbacksAndMessages(null);
        }
        this.A02 = null;
        this.A03 = null;
        this.A0A.clear();
    }

    @Override // X.C1T2
    public final boolean isActive() {
        return this.A04.get() || this.A03 != null;
    }

    @Override // X.C1T2
    public final void stop() {
        C2O1<C1TA, C2RN> c2o1;
        boolean z = this.A04.get();
        C27351Ti c27351Ti = this.A03;
        this.A03 = null;
        C27411To c27411To = this.A02;
        if (c27411To != null) {
            c27411To.A01 = true;
        }
        if (z) {
            A02("user_stopped_dictation");
        }
        if (c27351Ti == null || (c2o1 = c27351Ti.A02.A05) == null) {
            return;
        }
        c2o1.ABE(C1TA.A02);
    }
}
