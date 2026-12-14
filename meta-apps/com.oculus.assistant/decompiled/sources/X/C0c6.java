package X;

import android.app.Application;
import android.content.ComponentName;
import android.content.SharedPreferences;
import android.content.pm.PackageManager;
import android.os.SystemClock;
import android.util.Log;
import android.util.Pair;
import com.facebook.assistant.clientplatform.clientstate.AssistantErrorType;
import com.facebook.assistant.clientplatform.keyboard.learning.util.LearningListenerUtils;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.sdk.thrift.InteractionMetadata;
import com.facebook.debug.tracer.Tracer;
import com.facebook.messenger.assistant.thrift.AssistantClientRequest;
import com.facebook.messenger.assistant.thrift.SimpleTextRequest;
import com.facebook.redex.IDxSCallbackShape0S0010000_1;
import com.facebook.redex.IDxSCallbackShape0S1010000_1;
import com.oculus.assistant.R;
import com.oculus.assistant.assistantutils.SystemUXUtil;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.service.api.attention.AssistantInteractionState;
import com.oculus.assistantcontextusered.AssistantContextualTipNavigationUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import java.io.IOException;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0c6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0c6 implements InterfaceC04820cW {
    public int A00;
    public C05740ep A01;
    public String A02;
    public String A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public boolean A07;
    public String A08;
    public final InterfaceC04920co A09;
    public final InterfaceC04920co A0A;
    public final C04880cj A0B;
    public final C05440dz A0C;
    public final C0UL A0D;
    public final C0c5 A0E;
    public final C04330bD A0F;
    public final PreferencesManager A0G;
    public final SettingsManager A0H;

    public C0c6(C04330bD c04330bD, C05440dz c05440dz, C0UL c0ul, C0c5 c0c5, PreferencesManager preferencesManager, SettingsManager settingsManager) {
        C02940Rv.A07(settingsManager, 5);
        this.A0C = c05440dz;
        this.A0D = c0ul;
        this.A0E = c0c5;
        this.A0F = c04330bD;
        this.A0H = settingsManager;
        this.A0G = preferencesManager;
        this.A02 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A0B = C0TG.A00();
        this.A09 = C0S9.A0N(this, 56);
        this.A0A = C0S9.A0N(this, 57);
    }

    public final void A02(String str) {
        C02940Rv.A07(str, 0);
        C0LX.A0F("VoiceCommandsServiceManager", "handleUITryItAction");
        C05440dz c05440dz = this.A0C;
        c05440dz.A03();
        AssistantLogger assistantLogger = C09740po.A00;
        assistantLogger.startEventInteraction(str);
        String str2 = assistantLogger.mInteractionId;
        Object[] A0k = C0SA.A0k(str, new Object[2], 2);
        SimpleTextRequest simpleTextRequest = new SimpleTextRequest();
        simpleTextRequest.A02("com.facebook.messenger.assistant.thrift.SimpleTextRequest", A0k);
        Object[] A0k2 = C0SA.A0k(simpleTextRequest, new Object[10], 10);
        AssistantClientRequest assistantClientRequest = new AssistantClientRequest();
        assistantClientRequest.A02("com.facebook.messenger.assistant.thrift.AssistantClientRequest", A0k2);
        assistantClientRequest.A01();
        C02940Rv.A03(str2);
        C05440dz.A00(assistantClientRequest, c05440dz, str2);
    }

    public final void A03(String str) {
        C02940Rv.A07(str, 0);
        C0LX.A0F("VoiceCommandsServiceManager", "showUITip");
        C0c5 c0c5 = this.A0E;
        if (c0c5 != null) {
            C0LX.A0F("OculusAssistantAttentionHandler", AnonymousClass002.A02("onAssistantSubMessageResponse - ", str));
            c0c5.A02 = str;
            AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
            if (assistantPanelManager.A0D()) {
                C0Z0 A00 = C0Z0.A00();
                A00.A05 = false;
                A00.A09 = 1;
                A00.A0D = "RESPONDING";
                A00.A0E = c0c5.A02;
                A00.A0C = c0c5.A01;
                C0Z0.A02(A00, c0c5);
                if (C05420dw.A00.A00.getBoolean("enable_dynamic_attn_system_time", false)) {
                    C0Z0.A01(A00, C03710a4.A00(c0c5.A01, c0c5.A02));
                }
                AssistantPanelManager.A05(assistantPanelManager, A00);
            }
        }
    }

    @Override // X.InterfaceC04820cW
    public final void A3N(String str, List list, int i, boolean z) {
        StringBuilder A0N;
        String str2;
        C02940Rv.A07(str, 0);
        C0UL c0ul = this.A0D;
        if (z) {
            C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logFinalTranscription");
            C0UK c0uk = c0ul.A01;
            if (c0uk != null) {
                c0uk.A01.markerPoint(c0uk.A00(), "transcription_final");
            }
            this.A08 = str;
        } else {
            C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logFirstTranscription");
            C0UK c0uk2 = c0ul.A01;
            if (c0uk2 != null) {
                Set set = c0uk2.A02;
                C0Uj c0Uj = C0Uj.ALREADY_LOGGED_TRANSCRIPTION;
                if (!C04420bS.A02(set, c0Uj)) {
                    C04420bS.A00(set, c0Uj);
                    c0uk2.A01.markerPoint(c0uk2.A00(), "transcription_first");
                }
            }
        }
        if (str.length() == 0) {
            A0N = AnonymousClass000.A0L();
            str2 = "[Empty Transcription] - ";
        } else {
            A0N = AnonymousClass000.A0N(str);
            str2 = " - ";
        }
        A0N.append(str2);
        this.A03 = AnonymousClass000.A0G(C09740po.A00.mInteractionId, A0N);
        C0c5 c0c5 = this.A0E;
        if (c0c5 != null) {
            boolean z2 = !z;
            C0LX.A0F("OculusAssistantAttentionHandler", AnonymousClass002.A02("onTranscriptionChanged - ", str));
            C0c5.A01(c0c5, "TRANSCRIPTION");
            c0c5.A04 = str;
            c0c5.A08 = z2;
            if (c0c5.A0B.A01(new IDxSCallbackShape0S1010000_1(str, 1, z2))) {
                return;
            }
            c0c5.A0C.A01(new IDxSCallbackShape0S1010000_1(str, 0, z2));
        }
    }

    @Override // X.InterfaceC04820cW
    public final void A3a(InteractionMetadata interactionMetadata) {
        String A0c;
        C02940Rv.A07(interactionMetadata, 0);
        Boolean bool = (Boolean) interactionMetadata.A00(4);
        if (bool != null) {
            boolean z = !bool.booleanValue();
            this.A04 = z;
            C0LX.A0D(z ? "non-last" : "last", "VoiceCommandsServiceManager", "Interaction completed for %s turn");
            A04(false);
            C0bF.A06.removeCallbacks(C0bF.A07);
            C0bF.A03 = null;
            AssistantPanelManager.A01();
            Boolean bool2 = (Boolean) interactionMetadata.A00(3);
            if (bool2 != null) {
                boolean booleanValue = bool2.booleanValue();
                if (booleanValue) {
                    C0UL c0ul = this.A0D;
                    C0LX.A0F("OculusAssistantInteractionLatencyLogger", "endInteraction");
                    C0UK c0uk = c0ul.A01;
                    if (c0uk != null) {
                        c0uk.A03((short) 2);
                    }
                    c0ul.A01 = null;
                } else {
                    Number number = (Number) interactionMetadata.A00(6);
                    if (number != null) {
                        AssistantErrorType A00 = C05240dW.A00(number.intValue());
                        String A0c2 = C0S9.A0c(interactionMetadata, 5);
                        if (A0c2 != null && (A0c = C0S9.A0c(interactionMetadata, 0)) != null) {
                            C02940Rv.A07(A00, 0);
                            StringBuilder A0M = AnonymousClass000.A0M(A00, "onError with errorType ");
                            A0M.append(", errorMessage: ");
                            A0M.append(A0c2);
                            A0M.append(", interaction id: ");
                            C0LX.A0G("VoiceCommandsServiceManager", AnonymousClass000.A0G(A0c, A0M));
                            C0UL c0ul2 = this.A0D;
                            String name = A00.name();
                            c0ul2.A07(name);
                            c0ul2.A02();
                            com.oculus.assistant.service.api.attention.AssistantErrorType assistantErrorType = com.oculus.assistant.service.api.attention.AssistantErrorType.UNKNOWN;
                            try {
                                assistantErrorType = com.oculus.assistant.service.api.attention.AssistantErrorType.valueOf(name);
                            } catch (IllegalArgumentException unused) {
                            }
                            C0c5 c0c5 = this.A0E;
                            if (c0c5 != null) {
                                c0c5.A02(assistantErrorType);
                            }
                        }
                    }
                }
                C0c5 c0c52 = this.A0E;
                if (c0c52 != null) {
                    c0c52.A03(AssistantInteractionState.INACTIVE);
                }
                if (this.A05) {
                    C0LX.A0D(this.A03, "VoiceCommandsServiceManager", "Stored recording as %s");
                    C09740po.A00.logRecording(this.A03);
                    C05740ep c05740ep = this.A01;
                    if (c05740ep != null) {
                        String str = this.A03;
                        C05720en c05720en = c05740ep.A09;
                        RunnableC06260gF runnableC06260gF = c05720en.A00;
                        if (runnableC06260gF != null) {
                            runnableC06260gF.A01.set(false);
                            runnableC06260gF.A00.add(new C05710em(runnableC06260gF.A02, str));
                            c05720en.A00 = null;
                        }
                    }
                }
                try {
                    C05740ep c05740ep2 = this.A01;
                    if (c05740ep2 != null) {
                        c05740ep2.close();
                    }
                } catch (IOException e) {
                    C0LX.A0M("VoiceCommandsServiceManager", "Failed to close when shutting down mic in processing: ", e);
                }
                if (c0c52 != null) {
                    C0LX.A0F("OculusAssistantAttentionHandler", AnonymousClass002.A0B("onInteractionCompleted - ", booleanValue));
                    if (c0c52.A07) {
                        if (C0S9.A1O(C0UW.A00, "user_in_nux")) {
                            Tracer.A02("updateAttentionState with message");
                            try {
                                if (!"ERROR".equals(c0c52.A03)) {
                                    c0c52.A03 = "ERROR";
                                    AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
                                    C0Z0 c0z0 = new C0Z0(null, null, 511);
                                    c0z0.A05(R.string.assistant_nux_ood_message);
                                    c0z0.A0E = C0Hx.A00().getString(R.string.assistant_nux_ood_sub_message_branding);
                                    c0z0.A0D = "ERROR";
                                    C0Z0.A02(c0z0, c0c52);
                                    AssistantPanelManager.A05(assistantPanelManager, c0z0);
                                }
                            } finally {
                                Tracer.A00();
                            }
                        } else {
                            C0c5.A01(c0c52, "ERROR");
                        }
                        c0c52.A07 = false;
                    } else {
                        C0c5.A01(c0c52, "SUCCESS");
                    }
                    C0cP.A00().A01();
                    if (!c0c52.A0B.A01(new IDxSCallbackShape0S0010000_1(booleanValue, 1))) {
                        c0c52.A0C.A01(new IDxSCallbackShape0S0010000_1(booleanValue, 0));
                    }
                    if (booleanValue && !c0c52.A05) {
                        AssistantPanelManager assistantPanelManager2 = AssistantPanelManager.A0A;
                        C0Z0 c0z02 = new C0Z0(null, null, 511);
                        c0z02.A0C = c0c52.A04;
                        c0z02.A05 = false;
                        C0Z0.A01(c0z02, 1200);
                        c0z02.A0D = "SUCCESS";
                        C0Z0.A02(c0z02, c0c52);
                        AssistantPanelManager.A05(assistantPanelManager2, c0z02);
                        if (SystemUXUtil.A00("com.oculus.assistant.panel.version", AssistantContextualTipNavigationUtil.SYSTEM_UX_PACKAGE_NAME) >= 1) {
                            if (SystemUXUtil.A00("com.oculus.assistant.panel.version", AssistantContextualTipNavigationUtil.SYSTEM_UX_PACKAGE_NAME) >= 1) {
                                c0c52.A0A.removeCallbacks(c0c52.A0D);
                            }
                            c0c52.A0A.postDelayed(c0c52.A0D, c0c52.A01 == null ? 3000L : 15000L);
                            C0Z4.A03();
                        }
                    }
                }
                C09740po.A00.stopInteraction();
                this.A08 = null;
                if (C05420dw.A00.A00.getBoolean("enable_federated_analytics", false)) {
                    C0LX.A0H("VoiceCommandsServiceManager", "Enabled federated analytics job");
                    final Application A002 = C0Hx.A00();
                    LearningListenerUtils.A00(C0sK.A00, new AbstractRunnableC11020tx(A002) { // from class: X.0u2
                        public static final String __redex_internal_original_name = "AssistantGenericFederatedAnalyticsSchedulingSuccessRunnable";
                    });
                    LearningListenerUtils.A00(C10560se.A00, new AbstractRunnableC11020tx(A002) { // from class: X.0u2
                        public static final String __redex_internal_original_name = "AssistantGenericFederatedAnalyticsSchedulingSuccessRunnable";
                    });
                    return;
                }
                return;
            }
        }
        throw C0S9.A0R("Required value was null.");
    }

    @Override // X.InterfaceC04820cW
    public final void A6A(int i, String str) {
        C0c5 c0c5;
        AssistantInteractionState assistantInteractionState;
        C0c5 c0c52;
        C02940Rv.A07(str, 1);
        if (i != 5 && !str.equals(this.A02)) {
            C0LX.A0V("VoiceCommandsServiceManager", "received new state %s on interaction %s, which is not current interaction %s, ignoring the state transition", C0HV.A00(Integer.valueOf(i)), str, this.A02);
            return;
        }
        C0LX.A0B(C0HV.A00(Integer.valueOf(i)), str, "VoiceCommandsServiceManager", "setting state to %s with interaction id %s");
        if (i == 0) {
            C05440dz c05440dz = this.A0C;
            C0LX.A0F("OculusAssistantSDKClient", "Resetting callbacks");
            c05440dz.A08.A00 = null;
            c05440dz.A07.A00 = null;
            c05440dz.A05.A03 = null;
            c05440dz.A02();
        } else if (i == 1 || i == 2) {
            if (this.A05) {
                C0LX.A0F("VoiceCommandsServiceManager", "Auto recording has started.");
                C05740ep c05740ep = this.A01;
                if (c05740ep != null) {
                    final String str2 = C09740po.A00.mInteractionId;
                    C05720en c05720en = c05740ep.A09;
                    if (c05720en.A00 == null) {
                        final RunnableC06260gF runnableC06260gF = new RunnableC06260gF(c05720en);
                        c05720en.A00 = runnableC06260gF;
                        AtomicBoolean atomicBoolean = runnableC06260gF.A01;
                        if (atomicBoolean.get()) {
                            atomicBoolean.set(false);
                            runnableC06260gF.A00.add(new C05710em(runnableC06260gF.A02, null));
                        }
                        atomicBoolean.set(true);
                        InterfaceC09050oX interfaceC09050oX = new InterfaceC09050oX() { // from class: X.0cV
                            @Override // X.InterfaceC09050oX
                            public final boolean A5m() {
                                RunnableC06260gF.this.A02.A05 = str2;
                                return false;
                            }
                        };
                        ConcurrentLinkedQueue concurrentLinkedQueue = runnableC06260gF.A00;
                        concurrentLinkedQueue.add(interfaceC09050oX);
                        concurrentLinkedQueue.add(runnableC06260gF.A02.A07);
                        new Thread(runnableC06260gF).start();
                    } else {
                        Log.d("MicDataLogger", AnonymousClass002.A02("Already recording ", c05720en.A05));
                    }
                }
            }
            c0c5 = this.A0E;
            if (c0c5 != null) {
                assistantInteractionState = AssistantInteractionState.LISTENING;
                c0c5.A03(assistantInteractionState);
            }
        } else if (i == 3) {
            c0c5 = this.A0E;
            if (c0c5 != null) {
                assistantInteractionState = AssistantInteractionState.PROCESSING;
                c0c5.A03(assistantInteractionState);
            }
        } else if (i == 4) {
            String str3 = this.A08;
            if ((str3 == null || str3.length() == 0) && !AssistantPanelManager.A08() && (c0c52 = this.A0E) != null) {
                c0c52.A03(AssistantInteractionState.FINISHED_PROCESSING);
            }
            C0UL c0ul = this.A0D;
            C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logResponse");
            C0UK c0uk = c0ul.A01;
            if (c0uk != null) {
                c0uk.A01.markerPoint(c0uk.A00(), "RESPONSE");
            }
        } else if (i == 5) {
            this.A02 = str;
            AssistantLogger assistantLogger = C09740po.A00;
            assistantLogger.startInteraction(str);
            assistantLogger.setFlags("oacr");
            this.A0D.A08("response_required");
            this.A0C.A00.A03(str, "voice_command");
            C05200dQ.A03(str, "warm");
            A04(true);
            C09910qC.A01.A02();
            C05740ep c05740ep2 = this.A01;
            if (c05740ep2 != null) {
                c05740ep2.A04();
            }
            c0c5 = this.A0E;
            if (c0c5 != null) {
                assistantInteractionState = AssistantInteractionState.ACTIVATED;
                c0c5.A03(assistantInteractionState);
            }
        }
        this.A00 = i;
    }

    public final void A00() {
        C0LX.A0H("VoiceCommandsServiceManager", "onTtsFinishedPlaying");
        if (this.A06) {
            C0cP.A00().A03("VoiceCommandsServiceManager");
            if (this.A0E != null) {
                C0LX.A0F("OculusAssistantAttentionHandler", "onTTSFinished");
                AssistantPanelManager.A0A.A0D();
            }
            this.A06 = false;
        }
        if (this.A04) {
            return;
        }
        C05440dz c05440dz = this.A0C;
        synchronized (c05440dz) {
            c05440dz.A06.A01 = null;
        }
    }

    public final void A01() {
        Pair pair;
        C0LX.A0F("VoiceCommandsServiceManager", "Registering voice commands");
        C05940fP A01 = this.A0C.A01();
        C0c5 c0c5 = this.A0E;
        C03770aC c03770aC = new C03770aC(this.A0F, c0c5, this.A0H);
        Map map = c03770aC.A05;
        C0UL c0ul = this.A0D;
        C04500bc.A02(A01, c0ul, c0c5, map);
        if (C0Hx.A00().checkCallingOrSelfPermission("android.permission.MEDIA_CONTENT_CONTROL") == 0) {
            C04500bc.A02(A01, c0ul, c0c5, c03770aC.A07);
        } else {
            C0LX.A0H("VoiceCommandsServiceManager", "Media control triggers will not be added because the app is missing MEDIA_CONTENT_CONTROL permission");
        }
        C05400du c05400du = C05420dw.A00;
        if (C12400yj.A00(C0Hx.A00()).A07("assistant_on_oculus:enable_voice_controller_client_contract") && C04500bc.A04("com.oculus.permission.TRACKING_INJECTION") && C0S9.A1S(C07830kx.A00.getValue())) {
            C04500bc.A02(A01, c0ul, c0c5, c03770aC.A08);
            PreferencesManager preferencesManager = this.A0G;
            if (preferencesManager != null && (pair = preferencesManager.getBoolean("head_controller_mode")) != null && C02940Rv.A0D(pair.first, C0S9.A0Q())) {
                C04500bc.A02(A01, c0ul, c0c5, c03770aC.A06);
            }
        }
        Map map2 = c03770aC.A04;
        C02940Rv.A07(map2, 1);
        if (C04500bc.A04("android.permission.SHUTDOWN")) {
            Object obj = map2.get("6af6dccc-e266-4322-8860-e98529ce855d");
            if (obj != null) {
                C04500bc.A00(A01, (InterfaceC04620br) obj, c0ul, c0c5, "6af6dccc-e266-4322-8860-e98529ce855d");
            }
            throw C0S9.A0R("Required value was null.");
        }
        if (C04500bc.A04("android.permission.REBOOT")) {
            Object obj2 = map2.get("0d6ea253-f2eb-4a5a-8104-908455f3269f");
            if (obj2 != null) {
                C04500bc.A00(A01, (InterfaceC04620br) obj2, c0ul, c0c5, "0d6ea253-f2eb-4a5a-8104-908455f3269f");
            }
            throw C0S9.A0R("Required value was null.");
        }
        if (C04500bc.A04("android.permission.DEVICE_POWER")) {
            Object obj3 = map2.get("1593b028-a569-4a58-8fda-46eaac0b8cd5");
            if (obj3 != null) {
                C04500bc.A00(A01, (InterfaceC04620br) obj3, c0ul, c0c5, "1593b028-a569-4a58-8fda-46eaac0b8cd5");
            }
            throw C0S9.A0R("Required value was null.");
        }
        SharedPreferences sharedPreferences = c05400du.A00;
        if (sharedPreferences.getBoolean("is_allowed_usersettings", false)) {
            Application A06 = C0S9.A06();
            PackageManager packageManager = A06.getPackageManager();
            packageManager.setComponentEnabledSetting(new ComponentName(A06.getPackageName(), "com.oculus.assistant.testui.AssistantTestActivity"), 1, 1);
            packageManager.setComponentEnabledSetting(new ComponentName(A06.getPackageName(), "com.oculus.assistant.testui.AssistantTypeaheadTestActivity"), 1, 1);
            C04500bc.A02(A01, c0ul, c0c5, c03770aC.A03);
            C04500bc.A01(A01, c0ul, c0c5, c03770aC.A02);
            if (sharedPreferences.getBoolean("is_allowed_debugusersettings", false)) {
                C04500bc.A01(A01, c0ul, c0c5, c03770aC.A01);
            }
        }
        C0LX.A0F("VoiceCommandsServiceManager", "Activating app");
        A01.A00();
    }

    public final void A04(boolean z) {
        C05030d8 c05030d8 = C09190os.A00().A03;
        if (c05030d8.A01 && !z) {
            c05030d8.A00 = SystemClock.elapsedRealtime();
        }
        c05030d8.A01 = z;
        this.A07 = z;
    }
}
