package com.oculus.assistant.service;

import X.AbstractC02040Ff;
import X.AbstractC04520be;
import X.AbstractC04690cC;
import X.AbstractC05210dS;
import X.AbstractC06110fu;
import X.AbstractC06750hg;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass027;
import X.AnonymousClass097;
import X.C02330Mz;
import X.C02910Rs;
import X.C02940Rv;
import X.C02990Sf;
import X.C03000St;
import X.C03040Tj;
import X.C03050Tk;
import X.C03080Tp;
import X.C03090Tq;
import X.C03110Tt;
import X.C03170Ud;
import X.C03200Us;
import X.C03310Vh;
import X.C04180av;
import X.C04330bD;
import X.C04350bH;
import X.C04420bS;
import X.C04660c9;
import X.C04700cG;
import X.C04720cK;
import X.C04870cd;
import X.C04880cj;
import X.C05080dE;
import X.C05090dF;
import X.C05180dO;
import X.C05310dj;
import X.C05420dw;
import X.C05440dz;
import X.C05540eP;
import X.C05640ee;
import X.C05740ep;
import X.C05760eu;
import X.C05770ev;
import X.C05780ew;
import X.C05860fE;
import X.C05900fI;
import X.C05930fM;
import X.C05980fZ;
import X.C06120fv;
import X.C06360gV;
import X.C06470gh;
import X.C06570gr;
import X.C06580gs;
import X.C06900iO;
import X.C07080iu;
import X.C07090iv;
import X.C07170jJ;
import X.C07410jw;
import X.C07790kt;
import X.C07990lO;
import X.C08400mB;
import X.C08640ms;
import X.C08A;
import X.C08Z;
import X.C09190os;
import X.C09200ot;
import X.C09300p4;
import X.C09640pe;
import X.C09650pf;
import X.C09740po;
import X.C09910qC;
import X.C09L;
import X.C09M;
import X.C09Y;
import X.C0AW;
import X.C0C1;
import X.C0C2;
import X.C0DJ;
import X.C0DU;
import X.C0EC;
import X.C0Gs;
import X.C0Ha;
import X.C0Hx;
import X.C0Iu;
import X.C0JJ;
import X.C0JW;
import X.C0LX;
import X.C0N4;
import X.C0N5;
import X.C0R7;
import X.C0S9;
import X.C0SA;
import X.C0SF;
import X.C0SM;
import X.C0ST;
import X.C0So;
import X.C0Su;
import X.C0Sx;
import X.C0T1;
import X.C0T2;
import X.C0T5;
import X.C0TG;
import X.C0TI;
import X.C0TJ;
import X.C0TK;
import X.C0TP;
import X.C0TQ;
import X.C0TS;
import X.C0TT;
import X.C0TU;
import X.C0TX;
import X.C0TY;
import X.C0TZ;
import X.C0Ta;
import X.C0U0;
import X.C0UB;
import X.C0UK;
import X.C0UL;
import X.C0UW;
import X.C0Uj;
import X.C0VC;
import X.C0VQ;
import X.C0VS;
import X.C0Z0;
import X.C0Zn;
import X.C0bF;
import X.C0c5;
import X.C0c6;
import X.C0ce;
import X.C0d9;
import X.C0dT;
import X.C0gK;
import X.C0hD;
import X.C0hF;
import X.C0iJ;
import X.C0lA;
import X.C0x6;
import X.C0x7;
import X.C10430s6;
import X.HandlerC05810f1;
import X.InterfaceC04920co;
import android.app.ActivityManager;
import android.app.Application;
import android.app.KeyguardManager;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.CountDownTimer;
import android.os.DeadObjectException;
import android.os.Handler;
import android.os.IBinder;
import android.os.Messenger;
import android.os.PowerManager;
import android.os.Process;
import android.os.RemoteException;
import android.os.SystemClock;
import android.os.Trace;
import android.util.Base64;
import android.util.Pair;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.oacr.trims.OculusDevTrim;
import com.facebook.assistant.oacr.trims.OculusSdkTrim;
import com.facebook.assistant.oacr.trims.OculusSdkWithOnDeviceDictationTrim;
import com.facebook.assistant.sdk.app.service.entry.AppSdkEntryManager;
import com.facebook.debug.tracer.Tracer;
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.messenger.assistant.thrift.AssistantClientRequest;
import com.facebook.messenger.assistant.thrift.DeviceContext;
import com.facebook.messenger.assistant.thrift.OpaqueRequest;
import com.facebook.messenger.assistant.thrift.PredefinedIntentRequest;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.systrace.Systrace;
import com.oculus.assistant.R;
import com.oculus.assistant.config.AssistantDeviceSettings;
import com.oculus.assistant.entry.AssistantEntryManager;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.VoiceSelectionDialog;
import com.oculus.assistant.panel.components.Icon;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import com.oculus.assistant.platform.api.LocalOacrAccessor;
import com.oculus.assistant.service.AssistantService$createAssistantForVoiceProcessing$2;
import com.oculus.assistant.service.api.attention.AssistantErrorType;
import com.oculus.assistant.service.typeahead.OculusTypeaheadProvider;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import com.oculus.os.Version;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.BiConsumer;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.KtSLambdaShape0S1201000;

/* loaded from: classes2.dex */
public final class AssistantService extends Service {
    public static AssistantService A1O;
    public static final Companion A1P = new Companion();
    public int A00;
    public long A01;
    public CountDownTimer A02;
    public InterfaceC04920co A03;
    public InterfaceC04920co A04;
    public InterfaceC04920co A05;
    public InterfaceC04920co A06;
    public InterfaceC04920co A07;
    public InterfaceC04920co A08;
    public InterfaceC04920co A09;
    public InterfaceC04920co A0A;
    public InterfaceC04920co A0B;
    public InterfaceC04920co A0C;
    public InterfaceC04920co A0D;
    public InterfaceC04920co A0E;
    public InterfaceC04920co A0F;
    public InterfaceC04920co A0G;
    public InterfaceC04920co A0H;
    public InterfaceC04920co A0I;
    public InterfaceC04920co A0J;
    public C05540eP A0K;
    public C0U0 A0L;
    public C0U0 A0M;
    public C0U0 A0N;
    public C0VS A0O;
    public VoiceSelectionDialog A0P;
    public C05440dz A0Q;
    public C0Su A0R;
    public StartReason A0S;
    public C05080dE A0T;
    public C05090dF A0U;
    public C0UL A0V;
    public C0c5 A0W;
    public C05740ep A0X;
    public C05770ev A0Y;
    public C05640ee A0Z;
    public AbstractC04520be A0a;
    public AbstractC04690cC A0b;
    public OculusTypeaheadProvider A0c;
    public C05860fE A0d;
    public C0c6 A0e;
    public String A0f;
    public String A0g;
    public String A0h;
    public boolean A0i;
    public boolean A0j;
    public boolean A0k;
    public boolean A0l;
    public boolean A0m;
    public boolean A0n;
    public boolean A0o;
    public boolean A0p;
    public boolean A0q;
    public boolean A0r;
    public boolean A0s;
    public long A0t;
    public KeyguardManager A0u;
    public BroadcastReceiver A0v;
    public BroadcastReceiver A0w;
    public BroadcastReceiver A0x;
    public AppSdkEntryManager A0y;
    public C0U0 A0z;
    public AssistantEntryManager A10;
    public C05780ew A11;
    public C05760eu A12;
    public C03170Ud A13;
    public SettingsObserverCallback A14;
    public C0TI A15;
    public boolean A16;
    public boolean A17;
    public boolean A18;
    public boolean A19;
    public boolean A1A;
    public boolean A1B;
    public final Handler A1C;
    public final C04880cj A1D;
    public final C04180av A1E;
    public final Object A1F;
    public final C09L A1H;
    public final C09L A1I;
    public final C09L A1J;
    public final C0TI A1K;
    public final boolean A1M;
    public final C10430s6 A1N;
    public final AtomicBoolean A1G = new AtomicBoolean(false);
    public final C0TI A1L = C06360gV.A01(C0lA.A00);

    public final class Companion {
        public final AssistantService getService() {
            throw C0SA.A0K("Direct access to the service instance is only accessible when debugging.");
        }

        public Companion() {
        }

        public final Notification createForegroundNotification() {
            String packageName = C0Hx.A00().getPackageName();
            NotificationChannel notificationChannel = new NotificationChannel(packageName, packageName, 3);
            notificationChannel.setDescription(packageName);
            notificationChannel.setSound(null, null);
            Object systemService = C0Hx.A00().getSystemService("notification");
            C02940Rv.A09(systemService, "null cannot be cast to non-null type android.app.NotificationManager");
            ((NotificationManager) systemService).createNotificationChannel(notificationChannel);
            Bundle A0C = C0S9.A0C();
            A0C.putBoolean("vrshell_aui_persist", false);
            Notification build = new Notification.Builder(C0Hx.A00(), packageName).setSmallIcon(R.drawable.voice_assistant_filled_24).setPriority(1).setExtras(A0C).build();
            C02940Rv.A03(build);
            return build;
        }

        public final String getHFB_KEYWORD() {
            Locale locale;
            String str;
            if (C03310Vh.A03()) {
                String A01 = C03310Vh.A01();
                C02940Rv.A03(A01);
                locale = Locale.ROOT;
                String lowerCase = A01.toLowerCase(locale);
                C02940Rv.A03(lowerCase);
                C0LX.A0D(lowerCase, "AssistantService", "WakeWord Assistant Service [new ww enabled] %s");
                str = C03310Vh.A01();
                C02940Rv.A03(str);
            } else {
                locale = Locale.ROOT;
                str = "Hey Facebook";
                String lowerCase2 = "Hey Facebook".toLowerCase(locale);
                C02940Rv.A03(lowerCase2);
                C0LX.A0D(lowerCase2, "AssistantService", "WakeWord Assistant Service %s");
            }
            String lowerCase3 = str.toLowerCase(locale);
            C02940Rv.A03(lowerCase3);
            return lowerCase3;
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public enum StartReason {
        UNKNOWN,
        WARM_UP,
        VOICE_COMMANDS,
        TRANSCRIPTION,
        SMART_COMMS
    }

    public final /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[StartReason.values().length];
            try {
                iArr[StartReason.UNKNOWN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[StartReason.WARM_UP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[StartReason.VOICE_COMMANDS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[StartReason.TRANSCRIPTION.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[StartReason.SMART_COMMS.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public static final void A0D(AssistantService assistantService, AssistantErrorType assistantErrorType) {
        C0c6 c0c6 = assistantService.A0e;
        if (c0c6 != null) {
            c0c6.A04(false);
        }
        C0bF.A06.removeCallbacks(C0bF.A07);
        C0bF.A03 = null;
        AssistantPanelManager.A01();
        C0UL c0ul = assistantService.A0V;
        if (c0ul != null) {
            c0ul.A07(assistantErrorType.name());
            C0UL c0ul2 = assistantService.A0V;
            if (c0ul2 != null) {
                c0ul2.A02();
                C0c5 c0c5 = assistantService.A0W;
                if (c0c5 != null) {
                    c0c5.A02(assistantErrorType);
                    return;
                }
                return;
            }
        }
        C02940Rv.A0A("perfLogger");
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x0110, code lost:
    
        if (r0 != false) goto L31;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A0F(final com.oculus.assistant.service.AssistantService r12, java.lang.String r13) {
        /*
            Method dump skipped, instructions count: 550
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantService.A0F(com.oculus.assistant.service.AssistantService, java.lang.String):void");
    }

    public static /* synthetic */ void A0G(C0Iu c0Iu) {
        C0hF A00 = C0hF.A00(c0Iu);
        if (A00 != null) {
            Iterator it = new C08A(new C05980fZ(null, (C07410jw) A00)).iterator();
            while (it.hasNext()) {
                ((C0hF) it.next()).A1T(null);
            }
        }
    }

    public final C05440dz A0Q(C0UB c0ub, C04330bD c04330bD, AssistantService$createAssistantForVoiceProcessing$2.AnonymousClass3 anonymousClass3, String str) {
        C05440dz c05440dz;
        C02940Rv.A07(str, 1);
        Tracer.A02("createAssistantSdkClient");
        try {
            if (this.A1G.get()) {
                C0LX.A0J("AssistantService", "Previous AssistantService is destroying");
                c05440dz = null;
            } else {
                c05440dz = this.A0Q;
                if (c05440dz == null) {
                    synchronized (this.A1F) {
                        c05440dz = this.A0Q;
                        if (c05440dz == null) {
                            if (!C02940Rv.A0D(this.A0g, "cold")) {
                                this.A0g = "lukewarm";
                            }
                            C05180dO c05180dO = C0TS.A00;
                            c05180dO.A06("sdk", str);
                            C0LX.A0E(this.A0S.toString(), "AssistantService", "Setting up AssistantSdkClient.  StartReason: %s");
                            SharedPreferences sharedPreferences = C05420dw.A00.A00;
                            AbstractC06750hg oculusDevTrim = sharedPreferences.getBoolean("smart_keyboard_on_scur_enabled", false) ? new OculusDevTrim() : sharedPreferences.getBoolean("enable_ondevice_dictation", false) ? new OculusSdkWithOnDeviceDictationTrim() : new OculusSdkTrim();
                            this.A0f = C0S9.A0c(oculusDevTrim.getSpec(), 0);
                            C05440dz c05440dz2 = new C05440dz(C0S9.A06(), oculusDevTrim, c0ub, c04330bD, anonymousClass3, this.A0a, sharedPreferences.getBoolean("enable_ondevice_dictation", false) ? "oculus_dictation_only" : "oculus", str, A03(this), A1P.getHFB_KEYWORD(), this.A1K);
                            this.A0Q = c05440dz2;
                            c05180dO.A07("sdk", str);
                            if (this.A0r) {
                                C0LX.A0D("active instance", "LocalOacrAccessor", "setting assistant client to %s");
                                LocalOacrAccessor.A00 = c05440dz2;
                            }
                            c05440dz = this.A0Q;
                        }
                    }
                }
            }
            return c05440dz;
        } finally {
            Tracer.A00();
        }
    }

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        String str;
        C05440dz c05440dz;
        C02940Rv.A07(intent, 0);
        if (!this.A19) {
            A07();
            AssistantLogger assistantLogger = C09740po.A00;
            assistantLogger.startNewSession(null);
            String str2 = assistantLogger.mInteractionId;
            C02940Rv.A03(str2);
            this.A0h = str2;
            boolean booleanExtra = intent.getBooleanExtra("set_oacr_accessor", false);
            this.A0r = booleanExtra;
            C0LX.A0F("AssistantService", AnonymousClass002.A0B("setOacrAccessor= ", booleanExtra));
            String action = intent.getAction();
            C0LX.A0C(action, this.A0h, "AssistantService", "onBind: action:%s interaction %s");
            this.A0j = true;
            A04();
            C09640pe.A00.markerStart(50791429);
            String str3 = this.A0h;
            String str4 = action == null ? "onBind" : action;
            C05180dO c05180dO = C0TS.A00;
            c05180dO.A06(ErrorReportingConstants.APP_NAME_KEY, str3);
            c05180dO.A04(C0dT.OACR_INTERACTION_ID, str3, str3);
            c05180dO.A04(C0dT.TRIGGER_INTENT_ACTION, str3, str4);
            String str5 = this.A0f;
            if (str5 != null) {
                c05180dO.A04(C0dT.OACR_TRIM_NAME, str3, str5);
            }
            this.A1N.A02();
            if (!C02940Rv.A0D(action, "com.facebook.assistant.sdk.app.smartcomms.OCULUS")) {
                A05();
                A06();
            }
            if (this.A0j) {
                String str6 = this.A0h;
                C0LX.A0F("AssistantService", "logAppEndPoint");
                c05180dO.A07(ErrorReportingConstants.APP_NAME_KEY, str6);
            }
            if ("com.oculus.assistant.ACTION_UI_CONTROL_SERVICE".equals(action)) {
                assistantLogger.logServiceEvent("panel_bind");
                IBinder binder = AssistantPanelManager.A07.getBinder();
                C02940Rv.A03(binder);
                return binder;
            }
            if ("com.oculus.assistant.ENTRY_SERVICE".equals(action)) {
                if (this.A0r && (c05440dz = this.A0Q) != null) {
                    C0LX.A0D("active instance", "LocalOacrAccessor", "setting assistant client to %s");
                    LocalOacrAccessor.A00 = c05440dz;
                }
                AssistantEntryManager assistantEntryManager = this.A10;
                if (assistantEntryManager != null) {
                    return assistantEntryManager;
                }
                str = "assistantEntryManager";
            } else if ("com.facebook.assistant.sdk.app.REGISTER_VOICE_ACTIONS".equals(action)) {
                AppSdkEntryManager appSdkEntryManager = this.A0y;
                if (appSdkEntryManager != null) {
                    return appSdkEntryManager;
                }
                str = "appSdkEntryManager";
            } else {
                if ("com.facebook.assistant.sdk.app.smartcomms.OCULUS".equals(action)) {
                    String str7 = this.A0h;
                    C02940Rv.A07(str7, 2);
                    Object value = C03040Tj.A00.getValue();
                    C02940Rv.A03(value);
                    Executor executor = (Executor) value;
                    C02940Rv.A07(executor, 0);
                    C0LX.A0H("SmartCommsHandlerFactory", "newBinding");
                    executor.execute(new Runnable() { // from class: X.0SY
                        public static final String __redex_internal_original_name = "SmartCommsHandlerFactory$newBinding$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C03050Tk.A00.forEach(new BiConsumer() { // from class: X.0UU
                                @Override // java.util.function.BiConsumer
                                public final /* bridge */ /* synthetic */ void accept(Object obj, Object obj2) {
                                    String str8;
                                    HandlerC05810f1 handlerC05810f1 = (HandlerC05810f1) obj2;
                                    C02940Rv.A08(obj, handlerC05810f1);
                                    if (!handlerC05810f1.A03) {
                                        try {
                                            Messenger messenger = handlerC05810f1.A00;
                                            if (messenger != null) {
                                                C0LX.A0D(obj, "SmartCommsHandlerFactory", "trimHandlers: sending heartbeat for client key %d");
                                                messenger.send(new C07300jf().A00());
                                                return;
                                            }
                                            return;
                                        } catch (DeadObjectException unused) {
                                            str8 = "trimHandlers: DeadObjectException remove %d";
                                            C0LX.A0E(obj, "SmartCommsHandlerFactory", str8);
                                            handlerC05810f1.post(new C0UV(handlerC05810f1));
                                            C03050Tk.A00.remove(obj);
                                        } catch (RemoteException unused2) {
                                            str8 = "trimHandlers: RemoteException remove %d";
                                            C0LX.A0E(obj, "SmartCommsHandlerFactory", str8);
                                            handlerC05810f1.post(new C0UV(handlerC05810f1));
                                            C03050Tk.A00.remove(obj);
                                        }
                                    }
                                    C03050Tk.A00.remove(obj);
                                }
                            });
                        }
                    });
                    HandlerC05810f1 handlerC05810f1 = new HandlerC05810f1(intent, executor);
                    C03050Tk.A00.put(Long.valueOf(UUID.randomUUID().getMostSignificantBits()), handlerC05810f1);
                    C06470gh.A00(null, new KtSLambdaShape0S1201000(this, handlerC05810f1, str7, null, 1), this.A1K, 3);
                    Messenger messenger = handlerC05810f1.A01;
                    if (messenger != null) {
                        return messenger.getBinder();
                    }
                    return null;
                }
                C0LX.A0G("AssistantService", AnonymousClass002.A02("Unexcpected action ", action));
            }
            C02940Rv.A0A(str);
            throw null;
        }
        return null;
    }

    @Override // android.app.Service
    public final boolean onUnbind(Intent intent) {
        C02940Rv.A07(intent, 0);
        if ("com.oculus.assistant.ACTION_UI_CONTROL_SERVICE".equals(intent.getAction())) {
            C09740po.A00.logServiceEvent("panel_unbind");
        }
        C0c6 c0c6 = this.A0e;
        if (c0c6 != null && c0c6.A07 && !"com.oculus.assistant.ACTION_UI_CONTROL_SERVICE".equals(intent.getAction())) {
            A0T(false);
        }
        if (!"com.oculus.assistant.ACTION_UI_CONTROL_SERVICE".equals(intent.getAction())) {
            this.A1D.A05(new C02990Sf());
        }
        return false;
    }

    public static final AbstractC06110fu A00(AssistantService assistantService) {
        if (AssistantDeviceSettings.INSTANCE.isSharedMicAvailable()) {
            return assistantService.A11;
        }
        C09740po.A00.logServiceEvent("AudioInputOvrSource");
        return assistantService.A12;
    }

    public static final /* synthetic */ PreferencesManager A01(AssistantService assistantService) {
        return (PreferencesManager) assistantService.A1I.getValue();
    }

    public static final /* synthetic */ SettingsManager A02(AssistantService assistantService) {
        return (SettingsManager) assistantService.A1J.getValue();
    }

    public static final String A03(AssistantService assistantService) {
        switch (assistantService.A0S) {
            case UNKNOWN:
                return ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
            case WARM_UP:
                return "warm_up";
            case VOICE_COMMANDS:
                return "voice_command";
            case TRANSCRIPTION:
                return "transcription";
            case SMART_COMMS:
                return "smart_comms";
            default:
                throw new C09Y();
        }
    }

    private final void A04() {
        Tracer.A02("beforeServiceStart");
        try {
            C0LX.A0F("AssistantService", "beforeServiceStart");
            if (!this.A16) {
                synchronized (this.A1F) {
                    if (!this.A16) {
                        this.A16 = true;
                        C06470gh.A00(new C07790kt("Oacr-PreLoad"), new AssistantService$preLoadOacrLibrary$1(null), this.A1K, 2);
                        A1O = this;
                        C0LX.A00(4);
                        C09190os c09190os = C09740po.A00.mAnalyticsManager;
                        if (c09190os != null) {
                            C09200ot c09200ot = new C09200ot(c09190os.A01, C09300p4.A00());
                            c09200ot.A00 = c09190os.A03;
                            C09650pf.A00 = c09200ot;
                            if (C09650pf.A01) {
                                C0LX.A0H("AssistantQuickPerfLoggerProvider", "Multiple initialization! Overwriting current HoneyClientLogger.");
                            }
                            C09650pf.A01 = true;
                            Object systemService = C0Hx.A00().getSystemService("power");
                            C02940Rv.A09(systemService, "null cannot be cast to non-null type android.os.PowerManager");
                            PowerManager powerManager = (PowerManager) systemService;
                            if (powerManager != null) {
                                C09650pf.A07.add(new C06580gs(powerManager));
                                C09650pf.A02 = true;
                            }
                            Object systemService2 = C0Hx.A00().getSystemService("activity");
                            C02940Rv.A09(systemService2, "null cannot be cast to non-null type android.app.ActivityManager");
                            ActivityManager activityManager = (ActivityManager) systemService2;
                            if (activityManager != null) {
                                C09650pf.A07.add(new C06570gr(activityManager));
                                C09650pf.A03 = true;
                            }
                            AbstractC05210dS.A04 = new C05310dj();
                        }
                        C0Sx.A00();
                        if (C0Sx.A00) {
                            C03000St.A00();
                            if (C03000St.A00) {
                                SharedPreferences sharedPreferences = C05420dw.A00.A00;
                                if (sharedPreferences.getBoolean("enable_federated_analytics", false)) {
                                    C03090Tq.A00.A03.set(true);
                                    if (sharedPreferences.getBoolean("fa_system_health_store_data_enabled", false)) {
                                        AssistantFederatedAnalyticsLogger assistantFederatedAnalyticsLogger = C0d9.A00;
                                        assistantFederatedAnalyticsLogger.enableFederatedAnalyticsOnDeviceLogging();
                                        assistantFederatedAnalyticsLogger.mAppInfoProvider = new C05310dj();
                                        if (sharedPreferences.getBoolean("federated_learning_store_encryption", false)) {
                                            assistantFederatedAnalyticsLogger.enablePapayaStoreEncryption();
                                        }
                                    }
                                    Context applicationContext = C0Hx.A00().getApplicationContext();
                                    C02940Rv.A03(applicationContext);
                                    C0x6.A00(applicationContext);
                                    Context applicationContext2 = C0Hx.A00().getApplicationContext();
                                    C02940Rv.A03(applicationContext2);
                                    C0x7.A00(applicationContext2);
                                }
                                ((AbstractC05210dS) C03090Tq.A00).A01 = true;
                                C0UL A00 = C0UL.A00();
                                this.A0V = A00;
                                C0LX.A0F("OculusAssistantInteractionLatencyLogger", "startColdStart");
                                QuickPerformanceLogger quickPerformanceLogger = A00.A00;
                                quickPerformanceLogger.markerStart(50790403);
                                quickPerformanceLogger.markerAnnotate(50790403, "assistant_app_version", C05310dj.A00);
                                quickPerformanceLogger.markerAnnotate(50790403, "start_type", "cold");
                            }
                        }
                        C0LX.A0G("AssistantService", "AssistantFederatedAnalyticsLogger not imported.");
                        ((AbstractC05210dS) C03090Tq.A00).A01 = true;
                        C0UL A002 = C0UL.A00();
                        this.A0V = A002;
                        C0LX.A0F("OculusAssistantInteractionLatencyLogger", "startColdStart");
                        QuickPerformanceLogger quickPerformanceLogger2 = A002.A00;
                        quickPerformanceLogger2.markerStart(50790403);
                        quickPerformanceLogger2.markerAnnotate(50790403, "assistant_app_version", C05310dj.A00);
                        quickPerformanceLogger2.markerAnnotate(50790403, "start_type", "cold");
                    }
                }
            }
        } finally {
            Tracer.A00();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:46:0x024f, code lost:
    
        if (r5.isVoiceTranscriptStorageEnabled() == false) goto L45;
     */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0259 A[Catch: all -> 0x0271, TryCatch #0 {all -> 0x0271, blocks: (B:3:0x0005, B:5:0x000e, B:6:0x0010, B:10:0x0015, B:14:0x001b, B:15:0x001c, B:18:0x012f, B:19:0x0132, B:21:0x0133, B:24:0x013f, B:27:0x014b, B:30:0x0157, B:32:0x01a5, B:34:0x01bb, B:36:0x01bf, B:37:0x01d6, B:39:0x01da, B:40:0x01e4, B:42:0x0235, B:44:0x023d, B:45:0x024b, B:47:0x0251, B:49:0x0259, B:51:0x0261, B:56:0x026b, B:57:0x026c, B:8:0x0011, B:13:0x0019), top: B:2:0x0005, inners: #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A05() {
        /*
            Method dump skipped, instructions count: 630
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantService.A05():void");
    }

    private final void A06() {
        C0SM c0sm;
        Tracer.A02("initializeForVoiceProcessing");
        try {
            C0LX.A0F("AssistantService", "initializeForVoiceProcessing");
            if (!this.A18) {
                Object obj = this.A1F;
                synchronized (obj) {
                    try {
                        if (!this.A18) {
                            this.A18 = true;
                            C05640ee c05640ee = this.A0Z;
                            if (c05640ee == null) {
                                C02940Rv.A0A("audioSourceManager");
                            } else {
                                this.A0X = new C05740ep(c05640ee);
                                this.A12 = new C05760eu((C05900fI) this.A1H.getValue());
                                C0TI c0ti = this.A15;
                                if (c0ti == null) {
                                    C02940Rv.A0A("audioScope");
                                } else {
                                    this.A11 = new C05780ew(c0ti);
                                    if (Version.CURRENT_SDK_VERSION >= 52) {
                                        C0TI c0ti2 = this.A15;
                                        if (c0ti2 == null) {
                                            C02940Rv.A0A("audioScope");
                                        } else {
                                            C03170Ud c03170Ud = new C03170Ud(c0ti2);
                                            this.A13 = c03170Ud;
                                            C0TI c0ti3 = this.A15;
                                            if (c0ti3 == null) {
                                                C02940Rv.A0A("audioScope");
                                            } else {
                                                this.A0Y = new C05770ev(c03170Ud, c0ti3);
                                                C09910qC.A00 = this.A13;
                                            }
                                        }
                                    }
                                    C09L c09l = this.A1J;
                                    SettingsManager settingsManager = (SettingsManager) c09l.getValue();
                                    SettingsObserverCallback settingsObserverCallback = this.A14;
                                    if (settingsObserverCallback == null) {
                                        C02940Rv.A0A("settingsObserverCallback");
                                    } else {
                                        Handler handler = C0So.A00;
                                        settingsManager.registerSettingsObserver("voice_interaction_storage_enabled", settingsObserverCallback, handler);
                                        SettingsManager settingsManager2 = (SettingsManager) c09l.getValue();
                                        SettingsObserverCallback settingsObserverCallback2 = this.A14;
                                        if (settingsObserverCallback2 == null) {
                                            C02940Rv.A0A("settingsObserverCallback");
                                        } else {
                                            settingsManager2.registerSettingsObserver("assistant_wakeword_enabled", settingsObserverCallback2, handler);
                                            IntentFilter intentFilter = new IntentFilter("com.oculus.intent.action.MOUNT_STATE_CHANGED");
                                            Application A00 = C0Hx.A00();
                                            BroadcastReceiver broadcastReceiver = this.A0w;
                                            if (broadcastReceiver == null) {
                                                C02940Rv.A0A("screenReceiver");
                                            } else {
                                                A00.registerReceiver(broadcastReceiver, intentFilter);
                                                IntentFilter intentFilter2 = new IntentFilter("com.oculus.assistant.UI_LIFECYCLE_EVENT");
                                                Application A002 = C0Hx.A00();
                                                BroadcastReceiver broadcastReceiver2 = this.A0x;
                                                if (broadcastReceiver2 == null) {
                                                    C02940Rv.A0A("uILifecycleReceiver");
                                                } else {
                                                    A002.registerReceiver(broadcastReceiver2, intentFilter2);
                                                    IntentFilter intentFilter3 = new IntentFilter();
                                                    intentFilter3.addAction("com.oculus.assistant.QUEUE_MIC_LOG");
                                                    Application A003 = C0Hx.A00();
                                                    synchronized (C0SM.A07) {
                                                        try {
                                                            c0sm = C0SM.A06;
                                                            if (c0sm == null) {
                                                                c0sm = new C0SM(A003.getApplicationContext());
                                                                C0SM.A06 = c0sm;
                                                            }
                                                        } catch (Throwable th) {
                                                            throw th;
                                                        }
                                                    }
                                                    BroadcastReceiver broadcastReceiver3 = this.A0v;
                                                    if (broadcastReceiver3 == null) {
                                                        C02940Rv.A0A("recordingReceiver");
                                                    } else {
                                                        C0C2 c0c2 = c0sm.A00;
                                                        HashMap hashMap = c0c2.A03;
                                                        synchronized (hashMap) {
                                                            try {
                                                                C0C1 c0c1 = new C0C1(broadcastReceiver3, intentFilter3);
                                                                ArrayList arrayList = (ArrayList) hashMap.get(broadcastReceiver3);
                                                                if (arrayList == null) {
                                                                    arrayList = AnonymousClass000.A0S(1);
                                                                    hashMap.put(broadcastReceiver3, arrayList);
                                                                }
                                                                arrayList.add(c0c1);
                                                                for (int i = 0; i < intentFilter3.countActions(); i++) {
                                                                    String action = intentFilter3.getAction(i);
                                                                    HashMap hashMap2 = c0c2.A02;
                                                                    ArrayList arrayList2 = (ArrayList) hashMap2.get(action);
                                                                    if (arrayList2 == null) {
                                                                        arrayList2 = AnonymousClass000.A0S(1);
                                                                        hashMap2.put(action, arrayList2);
                                                                    }
                                                                    arrayList2.add(c0c1);
                                                                }
                                                            } catch (Throwable th2) {
                                                                throw th2;
                                                            }
                                                        }
                                                        C0U0 c0u0 = this.A0z;
                                                        if (c0u0 == null) {
                                                            C02940Rv.A0A("initializationReadyQueue");
                                                        } else {
                                                            c0u0.A00();
                                                            C0UL c0ul = this.A0V;
                                                            if (c0ul == null) {
                                                                C02940Rv.A0A("perfLogger");
                                                            } else {
                                                                C0LX.A0F("OculusAssistantInteractionLatencyLogger", "logInitComplete");
                                                                C0UK c0uk = c0ul.A01;
                                                                if (c0uk != null && C04420bS.A02(c0uk.A02, C0Uj.INTERACTION_STARTED)) {
                                                                    c0uk.A01.markerPoint(c0uk.A00(), "initialized");
                                                                }
                                                                c0ul.A00.markerPoint(50790403, "initialized");
                                                                Tracer.A02("createAssistantForVoiceProcessing");
                                                                try {
                                                                    C0LX.A0F("AssistantService", "Entering createAssistantForVoiceProcessing");
                                                                    if (!this.A0l) {
                                                                        synchronized (obj) {
                                                                            if (!this.A0l) {
                                                                                this.A0l = true;
                                                                                this.A0j = false;
                                                                                C06470gh.A00(null, new AssistantService$createAssistantForVoiceProcessing$2(this, null), this.A1L, 3);
                                                                            }
                                                                        }
                                                                    }
                                                                    C0LX.A0F("AssistantService", "Exiting createAssistantForVoiceProcessing");
                                                                    Tracer.A00();
                                                                } catch (Throwable th3) {
                                                                    C0LX.A0F("AssistantService", "Exiting createAssistantForVoiceProcessing");
                                                                    Tracer.A00();
                                                                    throw th3;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            throw null;
                        }
                    } catch (Throwable th4) {
                        throw th4;
                    }
                }
            }
            Tracer.A00();
        } catch (Throwable th5) {
            Tracer.A00();
            throw th5;
        }
    }

    private final void A07() {
        this.A0g = "warm";
        if (this.A1A) {
            C0LX.A0F("AssistantService", "first interaction since service creation");
            if (SystemClock.uptimeMillis() - Process.getStartUptimeMillis() < TimeUnit.SECONDS.toMillis(10L)) {
                C0LX.A0F("AssistantService", "setting start type to cold");
                this.A0g = "cold";
            }
            this.A1A = false;
        }
    }

    private final void A08() {
        C0LX.A0F("AssistantService", "Stop interaction called to close audio source");
        try {
            AbstractC06110fu A00 = A00(this);
            if (A00 != null) {
                A00.close();
            }
            C05770ev c05770ev = this.A0Y;
            if (c05770ev != null) {
                c05770ev.close();
            }
        } catch (IOException unused) {
        }
        C0UL c0ul = this.A0V;
        if (c0ul == null) {
            C02940Rv.A0A("perfLogger");
            throw null;
        }
        c0ul.A02();
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0022, code lost:
    
        if (android.preference.PreferenceManager.getDefaultSharedPreferences(X.C0Hx.A00()).getBoolean("audiologging", false) == false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A0A(com.oculus.assistant.service.AssistantService r5) {
        /*
            boolean r4 = r5.A0k
            X.0ep r0 = r5.A0X
            java.lang.String r3 = "loggedAudioSource"
            if (r0 == 0) goto L64
            java.util.concurrent.ConcurrentLinkedQueue r0 = r0.A0B
            boolean r0 = r0.isEmpty()
            r0 = r0 ^ 1
            if (r0 != 0) goto L24
            android.app.Application r0 = X.C0Hx.A00()
            android.content.SharedPreferences r2 = android.preference.PreferenceManager.getDefaultSharedPreferences(r0)
            r1 = 0
            java.lang.String r0 = "audiologging"
            boolean r1 = r2.getBoolean(r0, r1)
            r0 = 1
            if (r1 != 0) goto L25
        L24:
            r0 = 0
        L25:
            r5.A0k = r0
            if (r4 == 0) goto L63
            if (r0 != 0) goto L63
            X.0ep r0 = r5.A0X
            if (r0 == 0) goto L64
            X.0en r0 = r0.A09
            X.0gF r0 = r0.A00
            if (r0 == 0) goto L63
            java.util.concurrent.atomic.AtomicBoolean r0 = r0.A01
            boolean r0 = r0.get()
            if (r0 == 0) goto L63
            java.lang.String r1 = "AssistantService"
            java.lang.String r0 = "Aborting recording, auto record was disabled."
            X.C0LX.A0F(r1, r0)
            X.0ep r0 = r5.A0X
            if (r0 == 0) goto L64
            X.0en r4 = r0.A09
            r3 = 0
            X.0gF r2 = r4.A00
            if (r2 == 0) goto L63
            java.util.concurrent.atomic.AtomicBoolean r1 = r2.A01
            r0 = 0
            r1.set(r0)
            X.0en r0 = r2.A02
            X.0em r1 = new X.0em
            r1.<init>(r0, r3)
            java.util.concurrent.ConcurrentLinkedQueue r0 = r2.A00
            r0.add(r1)
            r4.A00 = r3
        L63:
            return
        L64:
            X.C02940Rv.A0A(r3)
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantService.A0A(com.oculus.assistant.service.AssistantService):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x00e5, code lost:
    
        if (r1 == false) goto L28;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A0B(com.oculus.assistant.service.AssistantService r7) {
        /*
            com.oculus.assistant.panel.VoiceSelectionDialog r0 = r7.A0P
            if (r0 != 0) goto Ld5
            X.0bD r0 = r7.A0P()
            com.oculus.assistant.panel.VoiceSelectionDialog r4 = new com.oculus.assistant.panel.VoiceSelectionDialog
            r4.<init>(r7, r0)
            r7.A0P = r4
            X.0bD r0 = r4.A00
            com.facebook.auth.viewercontext.ViewerContext r0 = r0.A00()
            java.lang.String r6 = r0.mUserId
            java.util.Locale r0 = java.util.Locale.getDefault()
            java.lang.String r0 = r0.toString()
            java.util.List r7 = X.C04290b8.A00(r6, r0)
            java.util.HashMap r5 = r4.A06
            r5.clear()
            r4.clearComponents()
            com.oculus.assistant.panel.components.TextComponentBuilder r3 = r4.A05
            r4.addComponent(r3)
            boolean r0 = r7.isEmpty()
            r2 = 1
            if (r0 != 0) goto L6f
            java.util.Iterator r6 = r7.iterator()
        L3b:
            boolean r0 = r6.hasNext()
            if (r0 == 0) goto L60
            java.lang.Object r2 = r6.next()
            X.0WW r2 = (X.C0WW) r2
            X.0WT r0 = new X.0WT
            r0.<init>()
            r0.A00 = r2
            java.lang.String r1 = r2.A00
            r0.id = r1
            r5.put(r1, r0)
            r4.addComponent(r0)
            boolean r0 = r2.A04
            if (r0 == 0) goto L3b
            X.C0VQ.A02(r4, r1, r5)
            goto L3b
        L60:
            int r0 = r7.size()
            int r0 = r0 * 60
            int r1 = r0 + 176
            r0 = 596(0x254, float:8.35E-43)
            int r0 = java.lang.Math.min(r1, r0)
            goto Lad
        L6f:
            java.util.Locale r0 = java.util.Locale.US
            java.lang.String r1 = r0.toString()
            r0 = 0
            X.C02940Rv.A07(r6, r0)
            X.C02940Rv.A07(r1, r2)
            java.util.List r0 = X.C04290b8.A00(r6, r1)
            java.util.Iterator r1 = r0.iterator()
        L84:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto Ld6
            java.lang.Object r2 = r1.next()
            r0 = r2
            X.0WW r0 = (X.C0WW) r0
            boolean r0 = r0.A04
            if (r0 == 0) goto L84
        L95:
            X.0WW r2 = (X.C0WW) r2
            X.0WT r1 = new X.0WT
            r1.<init>()
            r1.A00 = r2
            java.lang.String r0 = r2.A00
            r1.id = r0
            r5.put(r0, r1)
            r4.addComponent(r1)
            X.C0VQ.A02(r4, r0, r5)
            r0 = 296(0x128, float:4.15E-43)
        Lad:
            r4.setHeight(r0)
            android.content.SharedPreferences r1 = X.C0UW.A00
            java.lang.String r0 = "user_in_nux"
            boolean r0 = X.C0S9.A1O(r1, r0)
            if (r0 == 0) goto Le7
            boolean r0 = X.C03310Vh.A04()
            if (r0 == 0) goto Ld8
            java.lang.String r0 = X.C03310Vh.A00()
            android.app.Application r2 = X.C0Hx.A00()
            r1 = 2131755396(0x7f100184, float:1.914167E38)
            java.lang.Object[] r0 = new java.lang.Object[]{r0}
            java.lang.String r0 = r2.getString(r1, r0)
            r3.value = r0
        Ld5:
            return
        Ld6:
            r2 = 0
            goto L95
        Ld8:
            X.0du r0 = X.C05420dw.A00
            android.content.SharedPreferences r1 = r0.A00
            java.lang.String r0 = "assistant_nux_refresh_enabled"
            boolean r1 = X.C0S9.A1O(r1, r0)
            r0 = 2131755397(0x7f100185, float:1.9141672E38)
            if (r1 != 0) goto Lea
        Le7:
            r0 = 2131755395(0x7f100183, float:1.9141668E38)
        Lea:
            r3.setValue(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantService.A0B(com.oculus.assistant.service.AssistantService):void");
    }

    public static final void A0E(AssistantService assistantService, String str) {
        C05640ee c05640ee;
        AbstractC06110fu A00;
        Trace.beginSection("setupAudioSourceForInteraction");
        C05640ee c05640ee2 = assistantService.A0Z;
        if (c05640ee2 != null) {
            c05640ee2.A09(assistantService.A0Y);
            C05640ee c05640ee3 = assistantService.A0Z;
            if (c05640ee3 != null) {
                c05640ee3.A09(assistantService.A12);
                C05640ee c05640ee4 = assistantService.A0Z;
                if (c05640ee4 != null) {
                    c05640ee4.A09(assistantService.A11);
                    if (!str.equals("transcription")) {
                        if (!C09910qC.A01.A05() || assistantService.A0Y == null) {
                            AbstractC06110fu A002 = A00(assistantService);
                            C0S9.A1H("setting audio source to ", A002 != null ? A002.A03() : null, "AssistantService");
                            c05640ee = assistantService.A0Z;
                            if (c05640ee != null) {
                                A00 = A00(assistantService);
                                c05640ee.A08(A00);
                            }
                        } else {
                            C0LX.A0F("AssistantService", "setting audio source to native");
                            c05640ee = assistantService.A0Z;
                            if (c05640ee != null) {
                                A00 = assistantService.A0Y;
                                c05640ee.A08(A00);
                            }
                        }
                        Trace.endSection();
                        return;
                    }
                    AbstractC06110fu A003 = A00(assistantService);
                    C0S9.A1H("setting audio source to ", A003 != null ? A003.A03() : null, "AssistantService");
                    C05640ee c05640ee5 = assistantService.A0Z;
                    if (c05640ee5 != null) {
                        c05640ee5.A08(A00(assistantService));
                        AbstractC04690cC abstractC04690cC = assistantService.A0b;
                        if (abstractC04690cC != null) {
                            C05640ee c05640ee6 = assistantService.A0Z;
                            if (c05640ee6 != null) {
                                ((C04660c9) abstractC04690cC).A00 = c05640ee6.A02();
                            }
                        }
                        Trace.endSection();
                        return;
                    }
                }
            }
        }
        C02940Rv.A0A("audioSourceManager");
        throw null;
    }

    private final void A0H(final AnonymousClass097 anonymousClass097) {
        C0U0 c0u0 = this.A0M;
        String str = "ttsInitializationQueue";
        if (c0u0 != null) {
            if (!c0u0.A00) {
                C0LX.A0F("AssistantService", "ttsInitializationQueue is not ready");
                C0U0 c0u02 = this.A0N;
                if (c0u02 == null) {
                    str = "voiceProcessingReadyQueue";
                } else {
                    c0u02.A01(new Runnable() { // from class: com.oculus.assistant.service.AssistantService$postTtsInitExecute$1
                        @Override // java.lang.Runnable
                        public final void run() {
                            C05440dz c05440dz = AssistantService.this.A0Q;
                            if (c05440dz != null) {
                                synchronized (c05440dz) {
                                    c05440dz.A00.A05.forceLoad();
                                }
                            }
                        }
                    });
                }
            }
            C0U0 c0u03 = this.A0M;
            if (c0u03 != null) {
                c0u03.A01(new Runnable() { // from class: X.0T4
                    public static final String __redex_internal_original_name = "AssistantServiceKt$sam$java_lang_Runnable$0";

                    @Override // java.lang.Runnable
                    public final /* synthetic */ void run() {
                        AnonymousClass097.this.invoke();
                    }
                });
                return;
            }
        }
        C02940Rv.A0A(str);
        throw null;
    }

    public static boolean A0I() {
        String A00 = C0SF.A00("debug.oculus.assistant.automation");
        if (A00 == null || !"true".equals(A00)) {
            try {
                if (C0SA.A05(Class.forName("android.os.SystemProperties").getMethod("getInt", String.class, Integer.TYPE).invoke(null, C0S9.A1Z("debug.oculus.assistant.automation", 0))) != 1) {
                    return false;
                }
            } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
                C0LX.A0M("SystemProperties", e.getMessage(), e);
                throw new C0TP(e);
            }
        }
        return true;
    }

    private final boolean A0J() {
        AssistantLogger assistantLogger;
        String str;
        Trace.beginSection("voiceCommandsEnabledForUser");
        SharedPreferences sharedPreferences = C05420dw.A00.A00;
        if (C0S9.A1O(sharedPreferences, "voice_commands_disabled")) {
            C0LX.A0F("AssistantService", "Voice Commands disabled on this device.");
            assistantLogger = C09740po.A00;
            str = "voicecommands_gk_not_enabled";
        } else if (!sharedPreferences.getBoolean("enabled", true)) {
            C0LX.A0G("AssistantService", "Assistant is not enabled for this user on this device");
            this.A19 = true;
            assistantLogger = C09740po.A00;
            str = "gk_not_enabled";
        } else {
            if (sharedPreferences.getBoolean("os_version_enabled", true)) {
                Trace.endSection();
                return true;
            }
            C0LX.A0G("AssistantService", "Assistant is not enabled on this OS version");
            C0c5 c0c5 = this.A0W;
            if (c0c5 != null) {
                c0c5.A02(AssistantErrorType.OLD_OS_VERSION);
            }
            this.A19 = true;
            assistantLogger = C09740po.A00;
            str = "os_not_enabled";
        }
        assistantLogger.logServiceEvent(str);
        A08();
        return false;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:29:0x025a A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0K(android.os.Bundle r10, com.oculus.assistant.service.AssistantService r11, java.lang.String r12, java.lang.String r13) {
        /*
            Method dump skipped, instructions count: 806
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantService.A0K(android.os.Bundle, com.oculus.assistant.service.AssistantService, java.lang.String, java.lang.String):boolean");
    }

    public static final boolean A0L(AssistantService assistantService) {
        AssistantLogger assistantLogger;
        String str;
        SharedPreferences sharedPreferences = C05420dw.A00.A00;
        if (!sharedPreferences.getBoolean("enabled", true)) {
            C0LX.A0G("AssistantService", "Assistant is not enabled for this user on this device");
            assistantService.A19 = true;
            assistantLogger = C09740po.A00;
            str = "gk_not_enabled";
        } else {
            if (sharedPreferences.getBoolean("enable_transcription", true)) {
                return true;
            }
            C0LX.A0F("AssistantService", "Transcription disabled on this device.");
            assistantLogger = C09740po.A00;
            str = "transcription_gk_not_enabled";
        }
        assistantLogger.logServiceEvent(str);
        assistantService.A08();
        return false;
    }

    public static final boolean A0M(AssistantService assistantService) {
        Pair string;
        Tracer.A02("voiceCommandsEnabled");
        try {
            if (((SettingsManager) assistantService.A1J.getValue()).getBoolean("first_time_nux_complete", false)) {
                PreferencesManager preferencesManager = (PreferencesManager) assistantService.A1I.getValue();
                if (preferencesManager != null && (string = preferencesManager.getString("aui_onboarding_tutorial_state")) != null && C0S9.A1R(string)) {
                    String str = (String) string.second;
                    if (str.equals("SKIPPED") || str.equals("COMPLETED") || str.equals("NOT_BRAND_NEW_USER")) {
                        if (assistantService.A0J()) {
                            if (!C0bF.A04() || C02940Rv.A0D(assistantService.A0R.A02, "hfb_wakeword") || AssistantDeviceSettings.INSTANCE.isInAppVoiceCommandsEnabled()) {
                                return true;
                            }
                            C0LX.A0F("AssistantService", "Voice Commands not available in game.  Disabled by user.");
                            long elapsedRealtime = SystemClock.elapsedRealtime();
                            if (!assistantService.A1B && elapsedRealtime - assistantService.A0t < 30000) {
                                C0c5 c0c5 = assistantService.A0W;
                                if (c0c5 != null) {
                                    c0c5.A02(AssistantErrorType.NOT_AVAILABLE_IN_GAME);
                                }
                                C0S9.A0x(C09740po.A00, "not_available_ingame");
                                assistantService.A1B = true;
                            }
                            assistantService.A0t = elapsedRealtime;
                            assistantService.A08();
                        }
                    }
                }
                C0LX.A0G("AssistantService", "AUI Onboarding Tutorial active, suppressing Voice Commands.");
                C0S9.A0x(C09740po.A00, "ERROR_AUI_TUTORIAL_ACTIVE");
                assistantService.A08();
            } else {
                C0LX.A0G("AssistantService", "User hasn't completed first time NUX");
                C0S9.A0x(C09740po.A00, "ERROR_IN_FIRST_TIME_NUX");
            }
            return false;
        } finally {
            Tracer.A00();
        }
    }

    public static final boolean A0N(AssistantService assistantService, String str) {
        SharedPreferences sharedPreferences;
        String str2;
        if (C09740po.A00.isEndToEndTest() || assistantService.A0m) {
            C0LX.A0U("AssistantService", "IsE2E.  Skipping NUX for %s", str);
        } else {
            Boolean bool = C0bF.A02;
            if (bool == null) {
                try {
                    C0Hx.A00().getPackageManager().getPackageInfo("com.meta.ar.arshellux", 0);
                    bool = C0S9.A0Q();
                    C0bF.A02 = bool;
                } catch (PackageManager.NameNotFoundException unused) {
                    bool = false;
                    C0bF.A02 = bool;
                }
            }
            if (!bool.booleanValue()) {
                int hashCode = str.hashCode();
                if (hashCode != -1831349627) {
                    if (hashCode != -241763182) {
                        if (hashCode == 1401616420 && str.equals("voice_storage_strategy")) {
                            sharedPreferences = C0UW.A00;
                            str2 = "voice_storage_strategy_privacy_acknowledge";
                            return sharedPreferences.getBoolean(str2, false);
                        }
                    } else if (str.equals("transcription")) {
                        if (!C05420dw.A00.A00.getBoolean("enable_dictation_opt_in", true) || C0UW.A00.getBoolean("transcription_privacy_acknowledge", false)) {
                            return true;
                        }
                    }
                    C0LX.A0V("AssistantService", "Unknown action: ", str);
                } else {
                    if (str.equals("voice_interaction")) {
                        sharedPreferences = C0UW.A00;
                        str2 = "interaction_privacy_acknowledge";
                        return sharedPreferences.getBoolean(str2, false);
                    }
                    C0LX.A0V("AssistantService", "Unknown action: ", str);
                }
                return false;
            }
        }
        return true;
    }

    public static final boolean A0O(AssistantService assistantService, String str, boolean z) {
        AssistantLogger assistantLogger;
        String A02;
        if (AnonymousClass000.A0h(assistantService.checkPermission("android.permission.RECORD_AUDIO", Process.myPid(), Process.myUid()))) {
            AssistantDeviceSettings assistantDeviceSettings = AssistantDeviceSettings.INSTANCE;
            if (!assistantDeviceSettings.isMicMuted()) {
                if (assistantDeviceSettings.isMicrophoneExclusive() && !assistantDeviceSettings.isSharedMicAvailable()) {
                    if (str.equals("voice_interaction") && C09910qC.A01.A05()) {
                        if (z) {
                            C0S9.A0y(C09740po.A00, "bypass_incompatible_game_", str);
                        }
                    } else if (z) {
                        C0c5 c0c5 = assistantService.A0W;
                        if (c0c5 != null) {
                            c0c5.A02(AssistantErrorType.NOT_AVAILABLE_IN_THIS_GAME);
                        }
                        assistantLogger = C09740po.A00;
                        A02 = AnonymousClass002.A02("incompatible_game_", str);
                        C0S9.A0x(assistantLogger, A02);
                        return false;
                    }
                }
                return true;
            }
            if (z) {
                if ("transcription".equals(str)) {
                    TextComponentBuilder textComponentBuilder = new TextComponentBuilder((String) null);
                    textComponentBuilder.setValue(R.string.mic_muted_description_dictation);
                    C0VQ c0vq = new C0VQ();
                    c0vq.setId("dlg-unmute-dictation");
                    c0vq.setTitle(R.string.mic_muted_title_dictation);
                    c0vq.addComponent(textComponentBuilder);
                    c0vq.setPrimaryButton(R.string.mic_muted_yes);
                    c0vq.setSecondaryButton(R.string.mic_muted_no);
                    c0vq.setHeight(300);
                    c0vq.setDialogType("dialog");
                    AssistantPanelManager.A0A.A0B(c0vq, true);
                } else if (!C02940Rv.A0D(assistantService.A0R.A02, "hfb_wakeword")) {
                    C0T5 c0t5 = new C0VQ() { // from class: X.0T5
                    };
                    c0t5.setId("dlg-unmute-voicecommands");
                    c0t5.setTitle(R.string.mic_muted_title);
                    c0t5.setDescription(R.string.mic_muted_description);
                    c0t5.setPrimaryButton(R.string.mic_muted_yes);
                    c0t5.setSecondaryButton(R.string.mic_muted_no);
                    c0t5.setDialogType("system-dialog");
                    AssistantPanelManager.A0A.A0B(c0t5, true);
                }
                if (C02940Rv.A0D(assistantService.A0R.A02, "hfb_wakeword")) {
                    C09910qC.A01.A03();
                }
                assistantLogger = C09740po.A00;
                A02 = "mic_not_available_muted";
                C0S9.A0x(assistantLogger, A02);
                return false;
            }
        } else if (z) {
            C0S9.A0x(C09740po.A00, "mic_not_available_permission");
            C0LX.A0J("AssistantService", "User did not grant recording audio permission");
            C0c5 c0c52 = assistantService.A0W;
            if (c0c52 != null) {
                c0c52.A02(AssistantErrorType.MIC_PERMISSION_OFF);
            }
        }
        return false;
    }

    public final C04330bD A0P() {
        C0gK c0gK = this.A1E.A05;
        C08400mB c08400mB = C08640ms.A00;
        Object obj = c0gK._state;
        if (obj == c08400mB) {
            obj = null;
        }
        return (C04330bD) obj;
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0035, code lost:
    
        if ((r1 instanceof X.C0ZK ? X.C0bF.A04() : !r1.A02) == true) goto L77;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0R() {
        /*
            Method dump skipped, instructions count: 358
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantService.A0R():void");
    }

    public final void A0S(String str) {
        if (str != null) {
            C05740ep c05740ep = this.A0X;
            if (c05740ep == null) {
                C02940Rv.A0A("loggedAudioSource");
                throw null;
            }
            c05740ep.A0B.add(str);
            A0A(this);
        }
    }

    public final void A0T(boolean z) {
        AbstractC04690cC abstractC04690cC = this.A0b;
        if (abstractC04690cC == null || !abstractC04690cC.A01) {
            C0LX.A0E(z ? "user" : "system", "AssistantService", "Stopping Assistant by %s");
            C0U0 c0u0 = this.A0N;
            if (c0u0 == null) {
                C02940Rv.A0A("voiceProcessingReadyQueue");
                throw null;
            }
            c0u0.A01(new Runnable() { // from class: com.oculus.assistant.service.AssistantService$stopAssistant$2
                @Override // java.lang.Runnable
                public final void run() {
                    C05440dz c05440dz = AssistantService.this.A0Q;
                    if (c05440dz != null) {
                        c05440dz.A03();
                    }
                    C0c6 c0c6 = AssistantService.this.A0e;
                    if (c0c6 != null) {
                        c0c6.A04 = false;
                    }
                }
            });
            C06470gh.A00(null, new AssistantService$hideAttenSystemAfterDelay$1(null), this.A1K, 3);
        }
    }

    @Override // android.app.Service
    public final void onCreate() {
        C0LX.A0I("AssistantService", "onCreate");
        Tracer.A02("onCreate");
        try {
            C0R7.A05("fbjni");
            if (Version.CURRENT_SDK_VERSION >= 92) {
                DumpsysProxyClientService.register(this, AssistantDumpService.class, Icon.ASSISTANT_PACKAGE);
            }
        } finally {
            Tracer.A00();
        }
    }

    @Override // android.app.Service
    public final void onDestroy() {
        C0SM c0sm;
        String str;
        C05740ep c05740ep;
        super.onDestroy();
        C0LX.A0H("AssistantService", "onDestroy");
        if (Version.CURRENT_SDK_VERSION < 92) {
            C0Hx.A00().stopService(new Intent(C0Hx.A00(), (Class<?>) AssistantDumpService.class));
        }
        if (this.A19) {
            return;
        }
        this.A1G.set(true);
        C04180av c04180av = this.A1E;
        synchronized (c04180av) {
            if (c04180av.A00 != null) {
                c04180av.A02.unbindService(c04180av.A03);
                C0LX.A0F("AuthServiceClient", "Disconnected from OVRAuth");
                c04180av.A00 = null;
            }
        }
        A0G(this.A1K.A2O());
        A0G(this.A1L.A2O());
        C09740po.A00.mDeviceContextProvider = null;
        C0LX.A0H("SmartCommsHandlerFactory", "destroy");
        C03050Tk.A00.forEach(new C0ST());
        if (this.A16) {
            A1O = null;
            if (this.A17) {
                C0TI c0ti = this.A15;
                if (c0ti == null) {
                    str = "audioScope";
                } else {
                    A0G(c0ti.A2O());
                    Application A00 = C0Hx.A00();
                    BroadcastReceiver broadcastReceiver = this.A0w;
                    if (broadcastReceiver == null) {
                        str = "screenReceiver";
                    } else {
                        A00.unregisterReceiver(broadcastReceiver);
                        Application A002 = C0Hx.A00();
                        BroadcastReceiver broadcastReceiver2 = this.A0x;
                        if (broadcastReceiver2 == null) {
                            str = "uILifecycleReceiver";
                        } else {
                            A002.unregisterReceiver(broadcastReceiver2);
                            Application A003 = C0Hx.A00();
                            synchronized (C0SM.A07) {
                                c0sm = C0SM.A06;
                                if (c0sm == null) {
                                    c0sm = new C0SM(A003.getApplicationContext());
                                    C0SM.A06 = c0sm;
                                }
                            }
                            BroadcastReceiver broadcastReceiver3 = this.A0v;
                            if (broadcastReceiver3 == null) {
                                str = "recordingReceiver";
                            } else {
                                Map map = c0sm.A04;
                                synchronized (map) {
                                    C0C2 c0c2 = c0sm.A00;
                                    HashMap hashMap = c0c2.A03;
                                    synchronized (hashMap) {
                                        ArrayList arrayList = (ArrayList) hashMap.remove(broadcastReceiver3);
                                        if (arrayList != null) {
                                            for (int size = arrayList.size() - 1; size >= 0; size--) {
                                                C0C1 c0c1 = (C0C1) arrayList.get(size);
                                                c0c1.A00 = true;
                                                for (int i = 0; i < c0c1.A02.countActions(); i++) {
                                                    String action = c0c1.A02.getAction(i);
                                                    HashMap hashMap2 = c0c2.A02;
                                                    ArrayList arrayList2 = (ArrayList) hashMap2.get(action);
                                                    if (arrayList2 != null) {
                                                        for (int size2 = arrayList2.size() - 1; size2 >= 0; size2--) {
                                                            C0C1 c0c12 = (C0C1) arrayList2.get(size2);
                                                            if (c0c12.A01 == broadcastReceiver3) {
                                                                c0c12.A00 = true;
                                                                arrayList2.remove(size2);
                                                            }
                                                        }
                                                        if (arrayList2.size() <= 0) {
                                                            hashMap2.remove(action);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    List list = (List) map.remove(broadcastReceiver3);
                                    if (list != null) {
                                        for (int i2 = 0; i2 < list.size(); i2++) {
                                            IntentFilter intentFilter = (IntentFilter) list.get(i2);
                                            for (int i3 = 0; i3 < intentFilter.countActions(); i3++) {
                                                String action2 = intentFilter.getAction(i3);
                                                Map map2 = c0sm.A02;
                                                List list2 = (List) map2.get(action2);
                                                if (list2 != null) {
                                                    for (int i4 = 0; i4 < list2.size(); i4++) {
                                                        list2.get(i4);
                                                    }
                                                    if (list2.isEmpty()) {
                                                        map2.remove(action2);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                C0c5 c0c5 = this.A0W;
                                if (c0c5 != null) {
                                    Object systemService = c0c5.A09.getSystemService("notification");
                                    C02940Rv.A09(systemService, "null cannot be cast to non-null type android.app.NotificationManager");
                                    ((NotificationManager) systemService).cancel(1000);
                                }
                                AbstractC04690cC abstractC04690cC = this.A0b;
                                if (abstractC04690cC != null && abstractC04690cC.A01) {
                                    this.A1D.A05(new C02990Sf());
                                }
                                C0c6 c0c6 = this.A0e;
                                if (c0c6 != null && c0c6.A07) {
                                    A0T(true);
                                }
                                C05440dz c05440dz = this.A0Q;
                                if (c05440dz != null) {
                                    synchronized (c05440dz) {
                                        C0LX.A0F("OculusAssistantSDKClient", "cleaning up");
                                        C05930fM c05930fM = c05440dz.A02;
                                        c05930fM.A00(c05440dz.A03);
                                        c05930fM.A00(c05440dz.A04);
                                        C0LX.A0F("OculusAssistantSDKClient", "shutting down");
                                        c05440dz.A00.A02();
                                    }
                                }
                                this.A0Q = null;
                                if (this.A0r) {
                                    C0LX.A0D("null", "LocalOacrAccessor", "setting assistant client to %s");
                                    LocalOacrAccessor.A00 = null;
                                    LocalOacrAccessor.A01.set(0);
                                    this.A0r = false;
                                }
                                C0VS c0vs = this.A0O;
                                if (c0vs != null) {
                                    c0vs.A01();
                                }
                                this.A0O = null;
                                C04880cj c04880cj = this.A1D;
                                c04880cj.A04(this.A0D, C0Ta.class);
                                c04880cj.A04(this.A08, C04720cK.class);
                                InterfaceC04920co interfaceC04920co = this.A0H;
                                if (interfaceC04920co == null) {
                                    str = "submitTranscriptionFeedback";
                                } else {
                                    c04880cj.A04(interfaceC04920co, C03080Tp.class);
                                    InterfaceC04920co interfaceC04920co2 = this.A0F;
                                    if (interfaceC04920co2 == null) {
                                        str = "startTranscriptionSubscriber";
                                    } else {
                                        c04880cj.A04(interfaceC04920co2, C04700cG.class);
                                        InterfaceC04920co interfaceC04920co3 = this.A0G;
                                        if (interfaceC04920co3 == null) {
                                            str = "stopTranscriptionSubscriber";
                                        } else {
                                            c04880cj.A04(interfaceC04920co3, C02990Sf.class);
                                            InterfaceC04920co interfaceC04920co4 = this.A0E;
                                            if (interfaceC04920co4 == null) {
                                                str = "sendTranscriptionAudio";
                                            } else {
                                                c04880cj.A04(interfaceC04920co4, C0TQ.class);
                                                c04880cj.A04(this.A0I, C0TK.class);
                                                c04880cj.A04(this.A0J, C0TJ.class);
                                                c04880cj.A04(this.A05, C0TX.class);
                                                c04880cj.A04(this.A03, C0TT.class);
                                                c04880cj.A04(this.A06, C03110Tt.class);
                                                c04880cj.A04(this.A07, C0TY.class);
                                                c04880cj.A04(this.A04, C0VC.class);
                                                OculusTypeaheadProvider oculusTypeaheadProvider = this.A0c;
                                                if (oculusTypeaheadProvider != null) {
                                                    C04880cj c04880cj2 = oculusTypeaheadProvider.A07;
                                                    c04880cj2.A04(oculusTypeaheadProvider.A06, C0hD.class);
                                                    c04880cj2.A04(oculusTypeaheadProvider.A05, C07090iv.class);
                                                    c04880cj2.A04(oculusTypeaheadProvider.A04, C07080iu.class);
                                                }
                                                C05860fE c05860fE = this.A0d;
                                                if (c05860fE != null) {
                                                    C04880cj c04880cj3 = c05860fE.A04;
                                                    c04880cj3.A04(c05860fE.A03, C07170jJ.class);
                                                    c04880cj3.A04(c05860fE.A00, C0iJ.class);
                                                    c04880cj3.A04(c05860fE.A02, C07090iv.class);
                                                    c04880cj3.A04(c05860fE.A01, C07080iu.class);
                                                }
                                                AbstractC04690cC abstractC04690cC2 = this.A0b;
                                                if (abstractC04690cC2 != null) {
                                                    C04880cj c04880cj4 = abstractC04690cC2.A06;
                                                    c04880cj4.A04(abstractC04690cC2.A04, C07090iv.class);
                                                    c04880cj4.A04(abstractC04690cC2.A05, C07080iu.class);
                                                    c04880cj4.A04(abstractC04690cC2.A03, C04720cK.class);
                                                }
                                                this.A0b = null;
                                                C0c6 c0c62 = this.A0e;
                                                if (c0c62 != null) {
                                                    C04880cj c04880cj5 = c0c62.A0B;
                                                    c04880cj5.A04(c0c62.A09, C04870cd.class);
                                                    c04880cj5.A04(c0c62.A0A, C0ce.class);
                                                }
                                                C05080dE c05080dE = this.A0T;
                                                if (c05080dE != null) {
                                                    C04880cj c04880cj6 = c05080dE.A07;
                                                    c04880cj6.A04(c05080dE.A02, C07090iv.class);
                                                    c04880cj6.A04(c05080dE.A06, C07080iu.class);
                                                    c04880cj6.A04(c05080dE.A03, C0TZ.class);
                                                    c04880cj6.A04(c05080dE.A04, C0Zn.class);
                                                    c04880cj6.A04(c05080dE.A05, C0T2.class);
                                                }
                                                C05090dF c05090dF = this.A0U;
                                                if (c05090dF != null) {
                                                    C04880cj c04880cj7 = c05090dF.A06;
                                                    c04880cj7.A04(c05090dF.A02, C07090iv.class);
                                                    c04880cj7.A04(c05090dF.A05, C07080iu.class);
                                                    c04880cj7.A04(c05090dF.A03, C04350bH.class);
                                                    c04880cj7.A04(c05090dF.A04, C0T1.class);
                                                }
                                                C05540eP c05540eP = this.A0K;
                                                if (c05540eP != null) {
                                                    c05540eP.A01(C0TU.A00);
                                                }
                                                try {
                                                    c05740ep = this.A0X;
                                                } catch (IOException e) {
                                                    C0LX.A0M("AssistantService", "onDestroy: ", e);
                                                }
                                                if (c05740ep == null) {
                                                    C02940Rv.A0A("loggedAudioSource");
                                                    throw null;
                                                }
                                                c05740ep.close();
                                                C09910qC.A00 = null;
                                                AssistantEntryManager assistantEntryManager = this.A10;
                                                if (assistantEntryManager == null) {
                                                    str = "assistantEntryManager";
                                                } else {
                                                    assistantEntryManager.A00();
                                                    AppSdkEntryManager appSdkEntryManager = this.A0y;
                                                    if (appSdkEntryManager == null) {
                                                        str = "appSdkEntryManager";
                                                    } else {
                                                        C05930fM c05930fM2 = appSdkEntryManager.A01;
                                                        c05930fM2.A00(appSdkEntryManager.A04);
                                                        c05930fM2.A00(appSdkEntryManager.A05);
                                                        c05930fM2.A00(appSdkEntryManager.A06);
                                                        c05930fM2.A00(appSdkEntryManager.A02);
                                                        c05930fM2.A00(appSdkEntryManager.A03);
                                                        ((C05900fI) this.A1H.getValue()).A01();
                                                        VoiceSelectionDialog voiceSelectionDialog = this.A0P;
                                                        if (voiceSelectionDialog != null) {
                                                            AssistantPanelManager.A0C.remove(voiceSelectionDialog.getId());
                                                        }
                                                        C0LX.A0F("AssistantMessageBus", "Shutdown");
                                                        C04880cj.A06 = null;
                                                        c04880cj.A03.set(true);
                                                        c04880cj.A02.clear();
                                                        c04880cj.A01.clear();
                                                        C09L c09l = this.A1J;
                                                        SettingsManager settingsManager = (SettingsManager) c09l.getValue();
                                                        SettingsObserverCallback settingsObserverCallback = this.A14;
                                                        str = "settingsObserverCallback";
                                                        if (settingsObserverCallback != null) {
                                                            settingsManager.unregisterSettingsObserver("voice_interaction_storage_enabled", settingsObserverCallback);
                                                            SettingsManager settingsManager2 = (SettingsManager) c09l.getValue();
                                                            SettingsObserverCallback settingsObserverCallback2 = this.A14;
                                                            if (settingsObserverCallback2 != null) {
                                                                settingsManager2.unregisterSettingsObserver("assistant_wakeword_enabled", settingsObserverCallback2);
                                                                AssistantPanelManager.A0C.clear();
                                                                AssistantPanelManager.A09.A01.clear();
                                                                AssistantPanelManager.A08.A01.clear();
                                                                return;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                C02940Rv.A0A(str);
                throw null;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:194:0x0511, code lost:
    
        if (java.time.temporal.ChronoUnit.DAYS.between(java.time.LocalDate.parse((java.lang.CharSequence) X.AnonymousClass003.A03(X.AnonymousClass004.A04(r1, new java.lang.String[]{com.facebook.traffic.knob.InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1}))), java.time.LocalDate.now()) <= 0) goto L224;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @Override // android.app.Service
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int onStartCommand(android.content.Intent r24, int r25, int r26) {
        /*
            Method dump skipped, instructions count: 1526
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantService.onStartCommand(android.content.Intent, int, int):int");
    }

    public AssistantService() {
        C0TI A01 = C06360gV.A01(C0Ha.A02(C07990lO.A00, new C03200Us()));
        this.A1K = A01;
        this.A1N = new C10430s6();
        this.A1J = C09M.A00(new AssistantService$settingsManager$2(this));
        this.A1H = C09M.A00(new AssistantService$ovrServiceClient$2(this));
        this.A1I = C09M.A00(new AssistantService$preferencesManager$2(this));
        this.A0h = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A0j = true;
        this.A0S = StartReason.UNKNOWN;
        this.A0g = "warm";
        this.A1A = true;
        this.A0R = new C0Su(null, null, null, 0L, 0L);
        this.A0a = new AbstractC04520be() { // from class: X.0bd
            @Override // X.AbstractC04520be
            public final String toString() {
                DeviceContext A04 = A02().A04();
                HashMap A0T = AnonymousClass000.A0T();
                A0T.put("timezone", A04.A00(21));
                A0T.put("deviceLocale", A04.A00(32));
                String A012 = new C130311m().A01(A0T);
                C02940Rv.A03(A012);
                return A012;
            }
        };
        this.A1M = C02940Rv.A0D(Build.HARDWARE, "ranchu");
        C04880cj c04880cj = C04880cj.A06;
        if (c04880cj == null || c04880cj.A03.get()) {
            C04880cj.A06 = new C04880cj();
        }
        C04880cj c04880cj2 = C04880cj.A06;
        C02940Rv.A06(c04880cj2);
        this.A1D = c04880cj2;
        C04180av A00 = C04180av.A00(C0Hx.A00().getApplicationContext());
        C06470gh.A00(null, new AssistantService$authClient$1$1(A00, null), A01, 3);
        C06470gh.A00(null, new AssistantService$authClient$1$2(this, A00, null), A01, 3);
        this.A1E = A00;
        this.A1F = new Object();
        this.A1C = C0S9.A0F();
    }

    public static final void A09() {
        C0Z0 c0z0 = new C0Z0(C0S9.A0a(C0Hx.A00().getResources(), R.string.nux_loading_ui_text), null, 510);
        c0z0.A0D = "RESPONDING";
        C0Z0.A01(c0z0, 20000);
        AssistantPanelManager.A05(AssistantPanelManager.A0A, c0z0);
    }

    public static final void A0C(final AssistantService assistantService) {
        if (C0bF.A04()) {
            C0LX.A0F("AssistantService", "Assistant action ignored. In game");
            return;
        }
        C0U0 c0u0 = assistantService.A0N;
        if (c0u0 == null) {
            C02940Rv.A0A("voiceProcessingReadyQueue");
            throw null;
        }
        c0u0.A01(new Runnable() { // from class: com.oculus.assistant.service.AssistantService$showHelp$1

            @DebugMetadata(c = "com.oculus.assistant.service.AssistantService$showHelp$1$1", f = "AssistantService.kt", i = {}, l = {2210}, m = "invokeSuspend", n = {}, s = {})
            /* renamed from: com.oculus.assistant.service.AssistantService$showHelp$1$1, reason: invalid class name */
            public final class AnonymousClass1 extends AnonymousClass027 implements C08Z {
                public final /* synthetic */ C0Z0 $attnSystem;
                public int label;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                public AnonymousClass1(C0Z0 c0z0, C0Gs c0Gs) {
                    super(2, c0Gs);
                    this.$attnSystem = c0z0;
                }

                @Override // X.C09C
                public final C0Gs create(Object obj, C0Gs c0Gs) {
                    return new AnonymousClass1(this.$attnSystem, c0Gs);
                }

                @Override // X.C08Z
                public final Object invoke(C0TI c0ti, C0Gs c0Gs) {
                    return new AnonymousClass1(this.$attnSystem, c0Gs).invokeSuspend(C0EC.A00);
                }

                @Override // X.C09C
                public final Object invokeSuspend(Object obj) {
                    C0JW c0jw = C0JW.COROUTINE_SUSPENDED;
                    int i = this.label;
                    if (i == 0) {
                        C0AW.A00(obj);
                        this.label = 1;
                        if (C06120fv.A00(this, AssistantFederatedAnalyticsLogger.FEATURE_GROUP_ID) == c0jw) {
                            return c0jw;
                        }
                    } else {
                        if (i != 1) {
                            throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
                        }
                        C0AW.A00(obj);
                    }
                    AssistantPanelManager assistantPanelManager = AssistantPanelManager.A0A;
                    AssistantPanelManager.A07(false);
                    AssistantPanelManager.A05(assistantPanelManager, this.$attnSystem);
                    return C0EC.A00;
                }
            }

            @Override // java.lang.Runnable
            public final void run() {
                AssistantLogger assistantLogger = C09740po.A00;
                assistantLogger.startEventInteraction("HelpTask");
                String str = assistantLogger.mInteractionId;
                C06900iO.A00();
                HashMap A0T = AnonymousClass000.A0T();
                if ("help".isEmpty() || "IN:GENERAL_HELP".isEmpty()) {
                    throw AnonymousClass000.A09("Building AssistantTaskPrototyper with no domain or intent");
                }
                Object[] objArr = new Object[5];
                objArr[1] = "IN:GENERAL_HELP";
                objArr[3] = "help";
                Object[] A1a = C0S9.A1a(A0T, objArr, 2, 5);
                HyperThriftBase.Builder.A01(A1a, 2);
                PredefinedIntentRequest predefinedIntentRequest = new PredefinedIntentRequest();
                predefinedIntentRequest.A02("com.facebook.messenger.assistant.thrift.PredefinedIntentRequest", A1a);
                Object[] A1a2 = C0S9.A1a(predefinedIntentRequest, new Object[3], 1, 3);
                int i = -1;
                int i2 = 0;
                do {
                    Object obj = A1a2[i2];
                    if (obj != null && obj != HyperThriftBase.A02) {
                        if (i >= 0) {
                            throw AnonymousClass000.A0A(AnonymousClass002.A06("Multiple eligible values for union field: ", ", ", i, i2));
                        }
                        i = i2;
                    }
                    i2++;
                } while (i2 < 3);
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                try {
                    C02330Mz c02330Mz = new C02330Mz(C06900iO.A00().A00, new C0DU().A2x(new C0DJ(byteArrayOutputStream)));
                    long A05 = C0S9.A05("com.facebook.messenger.assistant.thrift.AssistantClientOpaqueRequest");
                    try {
                        C0N5 A00 = c02330Mz.A00.A00("com.facebook.messenger.assistant.thrift.AssistantClientOpaqueRequest");
                        AbstractC02040Ff abstractC02040Ff = c02330Mz.A01;
                        C0N4[] A1W = C0S9.A1W(A00, abstractC02040Ff);
                        int length = A1W.length;
                        for (int i3 = 0; i3 < length; i3++) {
                            C0S9.A11(c02330Mz, A1W, A1a2, i3);
                        }
                        abstractC02040Ff.A0R();
                        abstractC02040Ff.A0V();
                        Systrace.A02(A05);
                        byteArrayOutputStream.close();
                        Object encodeToString = Base64.encodeToString(byteArrayOutputStream.toByteArray(), 2);
                        if (encodeToString == null) {
                            encodeToString = HyperThriftBase.A02;
                        }
                        Object[] A1Y = C0S9.A1Y(encodeToString);
                        OpaqueRequest opaqueRequest = new OpaqueRequest();
                        opaqueRequest.A02("com.facebook.messenger.assistant.thrift.OpaqueRequest", A1Y);
                        Object[] A1a3 = C0S9.A1a(opaqueRequest, new Object[10], 3, 10);
                        AssistantClientRequest assistantClientRequest = new AssistantClientRequest();
                        assistantClientRequest.A02("com.facebook.messenger.assistant.thrift.AssistantClientRequest", A1a3);
                        assistantClientRequest.A01();
                        C04880cj A002 = C0TG.A00();
                        if (A002 != null) {
                            A002.A05(new C04870cd(assistantClientRequest, str));
                        }
                        C0Z0 c0z0 = new C0Z0(C0S9.A0a(C0Hx.A00().getResources(), R.string.assistant_nux_final_step_message), "RESPONDING", 508);
                        C06470gh.A00(null, new AnonymousClass1(c0z0, null), AssistantService.this.A1K, 3);
                    } catch (Throwable th) {
                        Systrace.A02(A05);
                        throw th;
                    }
                } catch (C0JJ | IOException e) {
                    throw C0SA.A0L(e);
                }
            }
        });
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0064, code lost:
    
        if (r0.A01 == false) goto L5;
     */
    @Override // android.app.Service, android.content.ComponentCallbacks2
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onTrimMemory(int r6) {
        /*
            r5 = this;
            super.onTrimMemory(r6)
            java.lang.Integer r4 = java.lang.Integer.valueOf(r6)
            java.lang.String r3 = "AssistantService"
            java.lang.String r0 = "onTrimMemory %d"
            X.C0LX.A0D(r4, r3, r0)
            X.0U0 r1 = r5.A0N
            if (r1 != 0) goto L49
            java.lang.String r1 = "SmartCommsHandlerFactory"
            java.lang.String r0 = "destroy"
            X.C0LX.A0H(r1, r0)
            java.util.concurrent.ConcurrentHashMap r1 = X.C03050Tk.A00
            X.0ST r0 = new X.0ST
            r0.<init>()
            r1.forEach(r0)
        L23:
            r0 = 10
            if (r6 < r0) goto L48
            com.facebook.assistant.clientplatform.logger.AssistantLogger r2 = X.C09740po.A00
            java.lang.String r0 = "Trim Memory - Success"
            r2.logServiceEvent(r0)
            java.lang.String r0 = "Stopping service because of low memory."
            X.C0LX.A0D(r4, r3, r0)
            X.0qC r1 = X.C09910qC.A01
            android.app.Application r0 = X.C0Hx.A00()
            android.content.Context r0 = r0.getApplicationContext()
            r1.A04(r0)
            java.lang.String r0 = "Trim Memory - Stop WakeWord"
            r2.logServiceEvent(r0)
            r5.stopSelf()
        L48:
            return
        L49:
            X.0c6 r0 = r5.A0e
            if (r0 == 0) goto L51
            boolean r0 = r0.A07
            if (r0 != 0) goto L67
        L51:
            if (r1 != 0) goto L5a
            java.lang.String r0 = "voiceProcessingReadyQueue"
            X.C02940Rv.A0A(r0)
            r0 = 0
            throw r0
        L5a:
            boolean r0 = r1.A00
            if (r0 == 0) goto L67
            X.0cC r0 = r5.A0b
            if (r0 == 0) goto L23
            boolean r0 = r0.A01
            if (r0 != 0) goto L67
            goto L23
        L67:
            com.facebook.assistant.clientplatform.logger.AssistantLogger r1 = X.C09740po.A00
            java.lang.String r0 = "Trim Memory - Fail"
            r1.logServiceEvent(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantService.onTrimMemory(int):void");
    }
}
