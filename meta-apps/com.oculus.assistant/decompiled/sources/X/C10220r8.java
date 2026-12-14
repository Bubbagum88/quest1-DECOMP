package X;

import X.AnonymousClass002;
import X.C10220r8;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import com.facebook.assistant.oacr.OacrConstants;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.assistant.panel.components.Icon;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0r8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10220r8 {
    public C0WM A00;
    public final Context A01;
    public final C10390rd A04 = new C10390rd();
    public final AtomicBoolean A06 = new AtomicBoolean();
    public final AtomicBoolean A07 = new AtomicBoolean();
    public final AtomicBoolean A05 = new AtomicBoolean(false);
    public final AbstractServiceConnectionC10240rA A02 = new C10230r9(this);
    public final C0jI A03 = new C0jI(new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK$2
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void A44(String str, String str2) {
            Log.d("OCAssistantSpeakingSDK", AnonymousClass002.A02("Activated ", str));
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void A4M(String str, String str2) {
            Log.d("OCAssistantSpeakingSDK", AnonymousClass002.A02("Deactivated ", str));
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void A4b(String str, Bundle bundle) {
            if (bundle != null) {
                C10220r8 c10220r8 = C10220r8.this;
                if (c10220r8.A00 != null) {
                    String string = bundle.getString("speakingState", OacrConstants.AUTO_SPEECH_DOMAIN);
                    switch (string.hashCode()) {
                        case 205308450:
                            if (string.equals("INTERRUPTED")) {
                                c10220r8.A07.set(false);
                                c10220r8.A00.A00(true);
                                break;
                            } else {
                                return;
                            }
                        case 807292011:
                            if (string.equals("INACTIVE")) {
                                c10220r8.A07.set(false);
                                c10220r8.A00.A00(false);
                                break;
                            } else {
                                return;
                            }
                        default:
                            return;
                    }
                    c10220r8.A02.A01(c10220r8.A03);
                }
            }
        }
    }, "SpeakingStateMessage", null);

    public static void A00(C10220r8 c10220r8, Runnable runnable) {
        C10390rd c10390rd = c10220r8.A04;
        AtomicBoolean atomicBoolean = c10390rd.A02;
        if (!atomicBoolean.get()) {
            if (!c10220r8.A06.getAndSet(true)) {
                Context context = c10220r8.A01;
                AbstractServiceConnectionC10240rA abstractServiceConnectionC10240rA = c10220r8.A02;
                Intent A00 = C0SB.A00();
                C0S9.A0q(A00, Icon.ASSISTANT_PACKAGE, "com.oculus.assistant.service.AssistantService");
                A00.setAction("com.oculus.assistant.ENTRY_SERVICE");
                context.bindService(A00, abstractServiceConnectionC10240rA, 1);
            }
            if (!atomicBoolean.get()) {
                synchronized (c10390rd.A00) {
                    c10390rd.A01.add(runnable);
                }
                return;
            }
        }
        runnable.run();
    }

    public final void A01() {
        if (this.A07.getAndSet(false)) {
            A00(this, new Runnable() { // from class: X.0rc
                public static final String __redex_internal_original_name = "OculusAssistantSpeechSDK$$ExternalSyntheticLambda1";

                @Override // java.lang.Runnable
                public final void run() {
                    C10220r8 c10220r8 = C10220r8.this;
                    c10220r8.A02.A02("StopSpeakingMessage", C0S9.A0C());
                }
            });
        }
    }

    public final void A02(final C0WM c0wm, final String str) {
        this.A07.set(true);
        A00(this, new Runnable() { // from class: X.0rO
            public static final String __redex_internal_original_name = "OculusAssistantSpeechSDK$$ExternalSyntheticLambda2";

            @Override // java.lang.Runnable
            public final void run() {
                C10220r8 c10220r8 = this;
                C0WM c0wm2 = c0wm;
                String str2 = str;
                AbstractServiceConnectionC10240rA abstractServiceConnectionC10240rA = c10220r8.A02;
                C0jI c0jI = c10220r8.A03;
                abstractServiceConnectionC10240rA.A01(c0jI);
                abstractServiceConnectionC10240rA.A00(c0jI);
                c10220r8.A00 = c0wm2;
                Bundle A0C = C0S9.A0C();
                A0C.putString("message", str2);
                abstractServiceConnectionC10240rA.A02("StartSpeakingMessage", A0C);
            }
        });
    }

    public C10220r8(Context context) {
        this.A01 = context;
    }
}
