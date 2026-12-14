package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Handler;
import android.os.RemoteException;
import android.text.TextUtils;
import com.facebook.debug.tracer.Tracer;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.redex.IDxCListenerShape10S0000000_1;
import com.facebook.redex.IDxSCallbackShape16S0100000_1;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.components.AttentionSystemAudioStates;
import com.oculus.assistant.service.api.attention.AssistantInteractionState;
import com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener;
import kotlin.jvm.internal.KtLambdaShape0S0000000;

/* renamed from: X.0c5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0c5 {
    public String A01;
    public String A02;
    public String A03;
    public String A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;
    public final Context A09;
    public final AnonymousClass097 A0E;
    public final C05340dn A0B = new C05340dn("OculusAssistantAttentionHandler");
    public final C05340dn A0C = new C05340dn("OculusAssistantAttentionHandler");
    public AssistantInteractionState A00 = AssistantInteractionState.UNKNOWN;
    public final C0UL A0G = C0UL.A00();
    public final Handler A0A = C0S9.A0F();
    public final Runnable A0D = new Runnable() { // from class: X.0ca
        public static final String __redex_internal_original_name = "OculusAssistantAttentionHandler$hideAttentionSystemCallack$1";

        @Override // java.lang.Runnable
        public final void run() {
            AssistantPanelManager.A02();
        }
    };
    public final InterfaceC010608g A0F = new KtLambdaShape0S0000000(7);

    public final void A03(AssistantInteractionState assistantInteractionState) {
        int res;
        C02940Rv.A07(assistantInteractionState, 0);
        Tracer.A02("OculusAssistantAttentionHandler.onInteractionStateChanged");
        try {
            C0LX.A0F("OculusAssistantAttentionHandler", AnonymousClass000.A0D(assistantInteractionState, "onInteractionStateChangedImpl: state changed: ", AnonymousClass000.A0L()));
            if (assistantInteractionState == AssistantInteractionState.LISTENING && this.A06) {
                this.A06 = false;
            } else {
                boolean A01 = assistantInteractionState != AssistantInteractionState.UNKNOWN ? this.A0B.A01(new IDxSCallbackShape16S0100000_1(assistantInteractionState, 0)) : false;
                this.A00 = assistantInteractionState;
                Tracer.A02("switch");
                int[] iArr = C04650c2.A00;
                int ordinal = assistantInteractionState.ordinal();
                int i = iArr[ordinal];
                if (ordinal == 0) {
                    this.A00 = AssistantInteractionState.UNKNOWN;
                } else if (i == 2) {
                    this.A05 = false;
                    this.A04 = null;
                    this.A01 = null;
                    this.A02 = null;
                    A01(this, "THINKING");
                } else if (i == 3) {
                    A01(this, "LISTENING");
                    if (C0SA.A00() >= 1) {
                        this.A0A.removeCallbacks(this.A0D);
                    }
                    A00(this);
                    this.A0B.A01(new InterfaceC05360dp() { // from class: X.0cL
                        @Override // X.InterfaceC05360dp
                        public final /* bridge */ /* synthetic */ boolean A5p(Object obj, String str) {
                            C02940Rv.A07(obj, 1);
                            return false;
                        }
                    });
                } else if (i == 4) {
                    A01(this, "THINKING");
                    String str = this.A04;
                    if (str != null && str.length() != 0) {
                        res = AttentionSystemAudioStates.STOPPED_LISTENING.getRes();
                        C04750cN.A00(null, res);
                    }
                } else if (i == 5) {
                    C0UL c0ul = this.A0G;
                    String str2 = this.A04;
                    C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logFinishedTranscriptProcessing");
                    C0UN c0un = c0ul.A04;
                    if (C04420bS.A02(c0un.A02, C0Uj.INTERACTION_STARTED)) {
                        QuickPerformanceLogger quickPerformanceLogger = ((C0UK) c0un).A01;
                        quickPerformanceLogger.markerPoint(50790402, "finished_transcript_processing");
                        quickPerformanceLogger.markerAnnotate(50790402, "finished_transcript_processing", str2);
                        if (TextUtils.isEmpty(str2)) {
                            c0un.A03((short) 4);
                        }
                    }
                    C0cP.A00().A01();
                    String str3 = this.A04;
                    if (str3 == null || str3.length() == 0) {
                        SharedPreferences sharedPreferences = C0Hx.A00().getSharedPreferences("AssistantServiceConfig", 0);
                        if (!AssistantPanelManager.A08()) {
                            C0S9.A0s(sharedPreferences.edit(), "should_show_in_game_opt_out_flag", false);
                        }
                        res = AttentionSystemAudioStates.EMPTY_TRANSCRIPTION.getRes();
                        C04750cN.A00(null, res);
                    }
                }
                Tracer.A00();
                Tracer.A02("mSystemAttentionSystemListeners");
                if (!A01) {
                    this.A0C.A01(new IDxSCallbackShape16S0100000_1(assistantInteractionState, 1));
                }
                Tracer.A00();
            }
        } catch (Throwable th) {
            throw th;
        } finally {
            Tracer.A00();
        }
    }

    public static final void A00(C0c5 c0c5) {
        String str = (String) c0c5.A0E.invoke();
        C04750cN.A00(new IDxCListenerShape10S0000000_1(C0bF.A04() ? 0 : 1), AttentionSystemAudioStates.WAKE.getRes());
        C0UL A00 = C0UL.A00();
        C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logStartWakeEarcon");
        C05960fW c05960fW = A00.A02;
        EnumC06560gq enumC06560gq = EnumC06560gq.WAKE_EARCON_PLAYED;
        C02940Rv.A07(enumC06560gq, 1);
        C05960fW.A00(enumC06560gq, c05960fW, str, System.currentTimeMillis());
    }

    public static final void A01(C0c5 c0c5, String str) {
        Tracer.A02("updateAttentionState");
        try {
            C0Z0 A00 = C0Z0.A00();
            A00.A0D = str;
            C0Z0.A02(A00, c0c5);
            if (str.equals("LISTENING")) {
                A00.A0G = c0c5.A0F;
            }
            AssistantPanelManager.A05(AssistantPanelManager.A0A, A00);
        } finally {
            Tracer.A00();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(com.oculus.assistant.service.api.attention.AssistantErrorType r5) {
        /*
            r4 = this;
            java.lang.String r0 = "ERROR"
            A01(r4, r0)
            X.0cP r0 = X.C0cP.A00()
            r0.A01()
            if (r5 == 0) goto L1a
            int[] r1 = X.C04650c2.A01
            int r0 = r5.ordinal()
            r0 = r1[r0]
            r2 = 0
            switch(r0) {
                case 1: goto La7;
                case 2: goto La1;
                case 3: goto L9b;
                case 4: goto L95;
                case 5: goto L8f;
                case 6: goto L89;
                case 7: goto L83;
                case 8: goto L7d;
                case 9: goto L77;
                case 10: goto L65;
                default: goto L1a;
            }
        L1a:
            java.lang.String r3 = ""
        L1c:
            X.0dn r2 = r4.A0B
            r1 = 1
            com.facebook.redex.IDxSCallbackShape5S0200000_1 r0 = new com.facebook.redex.IDxSCallbackShape5S0200000_1
            r0.<init>(r5, r1, r4)
            boolean r0 = r2.A01(r0)
            if (r0 != 0) goto L61
            int r0 = r3.length()
            if (r0 != 0) goto L39
            android.content.Context r1 = r4.A09
            r0 = 2131755141(0x7f100085, float:1.9141153E38)
            java.lang.String r3 = r1.getString(r0)
        L39:
            X.C02940Rv.A05(r3)
            r1 = 2
            com.facebook.redex.IDxSCallbackShape1S1000000_1 r0 = new com.facebook.redex.IDxSCallbackShape1S1000000_1
            r0.<init>(r3, r1)
            boolean r0 = r2.A01(r0)
            if (r0 != 0) goto L53
            X.0dn r2 = r4.A0C
            r1 = 3
            com.facebook.redex.IDxSCallbackShape1S1000000_1 r0 = new com.facebook.redex.IDxSCallbackShape1S1000000_1
            r0.<init>(r3, r1)
            r2.A01(r0)
        L53:
            boolean r0 = r4.A05
            if (r0 != 0) goto L62
            com.oculus.assistant.panel.components.AttentionSystemAudioStates r0 = com.oculus.assistant.panel.components.AttentionSystemAudioStates.FAILURE
        L59:
            int r1 = r0.getRes()
            r0 = 0
            X.C04750cN.A00(r0, r1)
        L61:
            return
        L62:
            com.oculus.assistant.panel.components.AttentionSystemAudioStates r0 = com.oculus.assistant.panel.components.AttentionSystemAudioStates.EMPTY_TRANSCRIPTION
            goto L59
        L65:
            android.app.Application r0 = X.C0Hx.A00()
            com.oculus.os.SettingsManager r1 = new com.oculus.os.SettingsManager
            r1.<init>(r0)
            java.lang.String r0 = "first_time_nux_complete"
            boolean r0 = r1.getBoolean(r0, r2)
            if (r0 != 0) goto L1a
            return
        L77:
            android.content.Context r1 = r4.A09
            r0 = 2131755151(0x7f10008f, float:1.9141173E38)
            goto Lac
        L7d:
            android.content.Context r1 = r4.A09
            r0 = 2131755150(0x7f10008e, float:1.9141171E38)
            goto Lac
        L83:
            android.content.Context r1 = r4.A09
            r0 = 2131755149(0x7f10008d, float:1.914117E38)
            goto Lac
        L89:
            android.content.Context r1 = r4.A09
            r0 = 2131755148(0x7f10008c, float:1.9141167E38)
            goto Lac
        L8f:
            android.content.Context r1 = r4.A09
            r0 = 2131755147(0x7f10008b, float:1.9141165E38)
            goto Lac
        L95:
            android.content.Context r1 = r4.A09
            r0 = 2131755144(0x7f100088, float:1.9141159E38)
            goto Lac
        L9b:
            android.content.Context r1 = r4.A09
            r0 = 2131755146(0x7f10008a, float:1.9141163E38)
            goto Lac
        La1:
            android.content.Context r1 = r4.A09
            r0 = 2131755145(0x7f100089, float:1.914116E38)
            goto Lac
        La7:
            android.content.Context r1 = r4.A09
            r0 = 2131755155(0x7f100093, float:1.9141181E38)
        Lac:
            java.lang.String r3 = r1.getString(r0)
            X.C02940Rv.A03(r3)
            goto L1c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0c5.A02(com.oculus.assistant.service.api.attention.AssistantErrorType):void");
    }

    public final void A04(IOculusAssistantAttentionListener iOculusAssistantAttentionListener, String str) {
        this.A0C.A00(iOculusAssistantAttentionListener, str);
        AssistantInteractionState assistantInteractionState = this.A00;
        if (assistantInteractionState != AssistantInteractionState.UNKNOWN) {
            try {
                iOculusAssistantAttentionListener.A4W(assistantInteractionState);
            } catch (RemoteException e) {
                C0LX.A0M("OculusAssistantAttentionHandler", e.getMessage(), e);
            }
            String str2 = this.A04;
            if (str2 != null) {
                try {
                    iOculusAssistantAttentionListener.A4y(str2, this.A08);
                } catch (RemoteException e2) {
                    C0LX.A0M("OculusAssistantAttentionHandler", e2.getMessage(), e2);
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0032, code lost:
    
        if (r4.length() == 0) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(java.lang.String r4) {
        /*
            r3 = this;
            java.lang.String r0 = "onAssistantResponse - "
            java.lang.String r1 = X.AnonymousClass002.A02(r0, r4)
            java.lang.String r0 = "OculusAssistantAttentionHandler"
            X.C0LX.A0F(r0, r1)
            java.lang.String r0 = "RESPONDING"
            A01(r3, r0)
            r3.A01 = r4
            X.0dn r2 = r3.A0B
            r1 = 1
            com.facebook.redex.IDxSCallbackShape1S1000000_1 r0 = new com.facebook.redex.IDxSCallbackShape1S1000000_1
            r0.<init>(r4, r1)
            boolean r0 = r2.A01(r0)
            if (r0 != 0) goto L2b
            X.0dn r2 = r3.A0C
            r1 = 0
            com.facebook.redex.IDxSCallbackShape1S1000000_1 r0 = new com.facebook.redex.IDxSCallbackShape1S1000000_1
            r0.<init>(r4, r1)
            r2.A01(r0)
        L2b:
            if (r4 == 0) goto L34
            int r1 = r4.length()
            r0 = 0
            if (r1 != 0) goto L35
        L34:
            r0 = 1
        L35:
            r0 = r0 ^ 1
            r3.A05 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0c5.A05(java.lang.String):void");
    }

    public C0c5(Context context, AnonymousClass097 anonymousClass097) {
        this.A09 = context;
        this.A0E = anonymousClass097;
    }
}
