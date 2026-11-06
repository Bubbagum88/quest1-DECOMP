package X;

import X.AbstractC24531Cs;
import X.AnonymousClass000;
import X.C27231Sw;
import android.content.Context;
import android.os.Bundle;
import com.facebook.react.bridge.CxxCallbackImpl;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.react.dictation.MRDictationModule;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1Sw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27231Sw {
    public C27141Si A00;
    public final Context A07;
    public final C1T0 A03 = new C1T0();
    public final AtomicBoolean A05 = new AtomicBoolean();
    public final AtomicBoolean A06 = new AtomicBoolean();
    public final AtomicBoolean A04 = new AtomicBoolean(false);
    public final C1T4 A01 = new C27241Sx(this);
    public final C1T5 A02 = new C1T5(new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK$2
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void AFM(Bundle bundle) {
            MRDictationModule mRDictationModule;
            WritableNativeMap writableNativeMapA0Q;
            if (bundle != null) {
                C27231Sw c27231Sw = this.A00;
                if (c27231Sw.A00 != null) {
                    String string = bundle.getString("speakingState", "");
                    switch (string.hashCode()) {
                        case -1352032560:
                            if (string.equals("SPEAKING")) {
                                MRDictationModule mRDictationModule2 = c27231Sw.A00.A00;
                                WritableNativeMap writableNativeMap = new WritableNativeMap();
                                writableNativeMap.putBoolean("started", true);
                                CxxCallbackImpl cxxCallbackImpl = ((AbstractC24531Cs) mRDictationModule2).A00;
                                if (cxxCallbackImpl != null) {
                                    cxxCallbackImpl.invoke("onStartSpeaking", writableNativeMap);
                                    return;
                                }
                                return;
                            }
                            return;
                        case 205308450:
                            if (string.equals("INTERRUPTED")) {
                                c27231Sw.A06.set(false);
                                mRDictationModule = c27231Sw.A00.A00;
                                writableNativeMapA0Q = AnonymousClass000.A0Q();
                                writableNativeMapA0Q.putBoolean("interrupted", true);
                                break;
                            } else {
                                return;
                            }
                        case 807292011:
                            if (string.equals("INACTIVE")) {
                                c27231Sw.A06.set(false);
                                mRDictationModule = c27231Sw.A00.A00;
                                writableNativeMapA0Q = AnonymousClass000.A0Q();
                                writableNativeMapA0Q.putBoolean("interrupted", false);
                                break;
                            } else {
                                return;
                            }
                        default:
                            return;
                    }
                    CxxCallbackImpl cxxCallbackImpl2 = ((AbstractC24531Cs) mRDictationModule).A00;
                    if (cxxCallbackImpl2 != null) {
                        cxxCallbackImpl2.invoke("onStopSpeaking", writableNativeMapA0Q);
                    }
                    c27231Sw.A01.A03(c27231Sw.A02);
                }
            }
        }
    }, "SpeakingStateMessage");

    public C27231Sw(Context context) {
        this.A07 = context;
    }

    public static void A00(C27231Sw c27231Sw, Runnable runnable) {
        C1T0 c1t0 = c27231Sw.A03;
        AtomicBoolean atomicBoolean = c1t0.A02;
        if (!atomicBoolean.get()) {
            if (!c27231Sw.A05.getAndSet(true)) {
                AbstractC27251Sy.A00(c27231Sw.A07, c27231Sw.A01);
            }
            if (!atomicBoolean.get()) {
                synchronized (c1t0.A00) {
                    c1t0.A01.add(runnable);
                }
                return;
            }
        }
        runnable.run();
    }
}
