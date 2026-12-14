package X;

import android.app.Application;
import android.content.Intent;
import android.database.Cursor;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.os.PowerManager;
import android.util.Base64;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.proxygen.TraceFieldType;
import com.facebook.redex.IDxACallbackShape11S0000000_1;
import com.facebook.redex.IDxACallbackShape17S0100000_1;
import com.oculus.assistant.assistantutils.SystemUXUtil;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.components.Icon;
import com.oculus.os.BugReporter;
import com.oculus.os.SettingsManager;
import com.oculus.os.TrackingInjection;
import com.oculus.os.VrApiManager;
import java.time.Instant;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import org.json.JSONObject;

/* renamed from: X.0aC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03770aC {
    public final C0c5 A00;
    public final List A01;
    public final List A02;
    public final Map A03;
    public final Map A04;
    public final Map A05;
    public final Map A06;
    public final Map A07;
    public final Map A08;
    public final C04330bD A09;
    public final InterfaceC04620br A0A;
    public final SettingsManager A0B;

    public C03770aC(C04330bD c04330bD, C0c5 c0c5, final SettingsManager settingsManager) {
        this.A00 = c0c5;
        this.A09 = c04330bD;
        this.A0B = settingsManager;
        IDxACallbackShape11S0000000_1 iDxACallbackShape11S0000000_1 = new IDxACallbackShape11S0000000_1(1);
        this.A0A = iDxACallbackShape11S0000000_1;
        C013009p[] c013009pArr = new C013009p[52];
        System.arraycopy(new C013009p[]{C0S9.A0o("88db5726-1642-4c33-b024-3b3686cc35c9", new C04120ap(c04330bD)), C0S9.A0o("3692133664166063", new C0Zs() { // from class: X.0aH
        }), C0S9.A0o("244184977315027", new C0Zs() { // from class: X.0aP
        }), C0S9.A0o("2526169267679339", new C04130aq()), C0S9.A0o("a49360e2-8b98-4ca7-90d5-a6e1e2716d79", new C0Zs() { // from class: X.0aF
        }), C0S9.A0o("258348302164285", new InterfaceC04620br() { // from class: X.0aY
            @Override // X.InterfaceC04620br
            public final void A1N(String str, String str2, byte[] bArr) {
                AssistantPanelManager.A07(true);
            }
        }), C0S9.A0o("640899223436448", new InterfaceC04620br() { // from class: X.0aR
            @Override // X.InterfaceC04620br
            public final void A1N(String str, String str2, byte[] bArr) {
                if (C0S9.A1O(C0UW.A00, "user_in_nux")) {
                    return;
                }
                AssistantPanelManager.A02();
                AssistantPanelManager.A04();
            }
        }), C0S9.A0o("332619508526187", new C0Zs() { // from class: X.0Wa
        }), C0S9.A0o("354477778854005", new InterfaceC04620br() { // from class: X.0aQ
            @Override // X.InterfaceC04620br
            public final void A1N(String str, String str2, byte[] bArr) {
                if (C0S9.A1O(C0UW.A00, "user_in_nux")) {
                    return;
                }
                AssistantPanelManager.A03();
                AssistantPanelManager.A04();
            }
        }), C0S9.A0o("441610320163483", new C0Zs() { // from class: X.0ad
        }), C0S9.A0o("b1843c7c-b1af-478c-9b7d-96fd7be35b46", new C03490Wc()), C0S9.A0o("50a0ed91-3978-41db-908d-e0f211a097bf", new C03720a5()), C0S9.A0o("1ea3de7d-e17a-460c-9a44-6079cfc4614f", new C0Zs() { // from class: X.0aB
        }), C0S9.A0o("ec99de96-9392-4b55-999c-1494b73a8530", new C0Zs() { // from class: X.0ac
        }), C0S9.A0o("df5599f2-55ed-413e-a491-9a41a163df77", new C0Zo()), C0S9.A0o("cf5f9663-bf20-4e47-a145-63e7942669a5", new C03660Zz()), C0S9.A0o("88c90a40-414a-4382-b076-2920a317c30b", new C03690a2()), C0S9.A0o("840f6c59-0691-482a-965c-fa733fde7877", new InterfaceC04620br(settingsManager) { // from class: X.0aO
            public final SettingsManager A00;

            @Override // X.InterfaceC04620br
            public final void A1N(String str, String str2, byte[] bArr) {
                C0UL.A01(C09740po.A00, "Disabling In-App Voice Command");
                this.A00.setBoolean("in_app_voice_commands_enabled_v2", false);
            }

            {
                this.A00 = settingsManager;
            }
        }), C0S9.A0o("127b94de-9078-4ca9-b104-f83d1985e572", new C0Zs() { // from class: X.0aX
        }), C0S9.A0o("dd83a0f9-125a-4457-8b75-489f31a41d4a", new C0Zs() { // from class: X.0aW
        }), C0S9.A0o("44e53858-b654-49a5-8099-b2fbb5bb3f11", new C0Zs() { // from class: X.0aV
        }), C0S9.A0o("0d1089bc-c08c-4c27-916f-6618a93922c3", new C0Zs() { // from class: X.0aU
        }), C0S9.A0o("42ab2c51-0538-492e-adac-b15a987a7e69", new C0Zs() { // from class: X.0ZT
        }), C0S9.A0o("7396d7cc-1647-465b-af33-bf21cc1b8b8f", new C0Zs() { // from class: X.0Zw
            @Override // X.C0Zs, X.InterfaceC03630Zv
            public final void A1M(final C0Zr c0Zr, final C06710hb c06710hb) {
                boolean A1V = C0S9.A1V(c0Zr, c06710hb);
                if (C0S9.A1O(C0UW.A00, "user_in_nux")) {
                    C0SB.A01(C09740po.A00, "Closing app: Assistant NUX");
                    C0TG.A00().A05(new C03110Tt(A1V));
                    return;
                }
                super.A1M(c0Zr, c06710hb);
                final String A02 = C0bF.A02();
                C0UL.A01(C09740po.A00, AnonymousClass002.A02("Closing app: ", A02));
                C0Hx.A00().sendBroadcast(SystemUXUtil.A02(EnumC04110ao.HOME, new String[0]));
                Looper myLooper = Looper.myLooper();
                if (myLooper == null) {
                    myLooper = Looper.getMainLooper();
                }
                new Handler(myLooper).postDelayed(new Runnable() { // from class: X.0Zy
                    public static final String __redex_internal_original_name = "AssistantCloseAppCallback$assistantTriggeredAction$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        new C03690a2(A02).A1M(c0Zr, c06710hb);
                    }
                }, 500L);
            }
        }), C0S9.A0o("5af9ecb7-4e95-4a93-9ad4-7f198f7854ef", new C04390bN()), C0S9.A0o("1ff60e57-9f2b-42ea-bdaa-6b49c6d72a71", new AbstractC03740a9() { // from class: X.0b9
        }), C0S9.A0o("2afc22ab-72b3-4641-8039-902f36a40ca6", new AbstractC03740a9() { // from class: X.0ag
        })}, 0, c013009pArr, 0, 27);
        System.arraycopy(new C013009p[]{C0S9.A0o("3e7e53b2-6480-4d94-8da9-3d4e3bfbe150", new AbstractC03740a9() { // from class: X.0ah
        }), C0S9.A0o("6317743821599252", new AbstractC03740a9() { // from class: X.0aG
        }), C0S9.A0o("445799687144443", new AbstractC03740a9() { // from class: X.0ai
        }), C0S9.A0o("578463223427939", new C0Zs() { // from class: X.0aj
        }), C0S9.A0o("3594416710615335", new C0Zs() { // from class: X.0aI
        }), C0S9.A0o("6c400ddb-b595-4801-95c6-18fc055e76ba", new C0Zs() { // from class: X.0bM
        }), C0S9.A0o("CAPTURE_VIDEO_END", new C0Zs() { // from class: X.0bM
        }), C0S9.A0o("7478bf91-0286-4203-b9d6-945df3795f1b", new C0Zs() { // from class: X.0bL
        }), C0S9.A0o("e524f2a3-e633-4af7-af99-1e13cbe03cd3", new C0Zs() { // from class: X.0ZW
        }), C0S9.A0o("fcefce43-d121-47de-939d-1f1f624c761d", new C0Wu(new C0Wv(this))), C0S9.A0o("199159504696292", new C0Zs() { // from class: X.0aA
            @Override // X.C0Zs
            public final void A01(C0Zr c0Zr, JSONObject jSONObject) {
                C0UL.A01(C09740po.A00, "Starting bug report");
                C0Hx.A00().sendBroadcast(BugReporter.getLaunchIntent());
            }
        }), C0S9.A0o("70681111-7232-4722-8b96-cd0fbb3a97e1", new C03850aK()), C0S9.A0o("949942572167148", new C0Zs() { // from class: X.0al
        }), C0S9.A0o("f92b841a-e8b3-4f2d-91d4-3c29ef88c2cb", iDxACallbackShape11S0000000_1), C0S9.A0o("191605795993612", new C0Zs(settingsManager) { // from class: X.0aL
            public SettingsManager A00;

            @Override // X.C0Zs, X.InterfaceC03630Zv
            public final void A1M(C0Zr c0Zr, C06710hb c06710hb) {
                C0UL.A01(C09740po.A00, "Enabling Fitness Overlay");
                SettingsManager settingsManager2 = this.A00;
                if (settingsManager2.getBoolean("fitness_tracking_enabled", false)) {
                    settingsManager2.setBoolean("fitness_tracking_overlay_enabled", true);
                }
            }

            {
                this.A00 = settingsManager;
            }
        }), C0S9.A0o("804912100172694", new C0Zs(settingsManager) { // from class: X.0aM
            public SettingsManager A00;

            @Override // X.C0Zs, X.InterfaceC03630Zv
            public final void A1M(C0Zr c0Zr, C06710hb c06710hb) {
                C0UL.A01(C09740po.A00, "Disabling Fitness Overlay");
                SettingsManager settingsManager2 = this.A00;
                if (settingsManager2.getBoolean("fitness_tracking_enabled", false)) {
                    settingsManager2.setBoolean("fitness_tracking_overlay_enabled", false);
                }
            }

            {
                this.A00 = settingsManager;
            }
        }), C0S9.A0o("73856422-4e0d-4219-bd0a-7b78a7369c53", new InterfaceC04620br(settingsManager) { // from class: X.0as
            public final SettingsManager A00;

            @Override // X.InterfaceC04620br
            public final void A1N(String str, String str2, byte[] bArr) {
                boolean z;
                AssistantLogger assistantLogger = C09740po.A00;
                C0UL.A01(assistantLogger, "Enabling Hands");
                SettingsManager settingsManager2 = this.A00;
                settingsManager2.setBoolean("hand_tracking_opt_in", true);
                settingsManager2.setBoolean("hand_tracking_enabled", true);
                Application A00 = C0Hx.A00();
                Cursor query = A00.getContentResolver().query(C04170au.A00, null, null, null, null);
                if (query == null) {
                    z = false;
                } else {
                    query.moveToFirst();
                    A01(query, "default_browser");
                    A01(query, "nux_result");
                    int columnIndex = query.getColumnIndex("nux_seen_count");
                    if (columnIndex >= 0) {
                        query.getInt(columnIndex);
                    }
                    A01(query, "nux_state");
                    A01(query, "id");
                    A00(query, "has_seen_confirm_quit");
                    A00(query, "has_seen_confirm_quit_notif");
                    A00(query, "has_seen_focus");
                    A00(query, "has_seen_internet_browser_prompt");
                    A00(query, "has_seen_tutorial_prompt");
                    A00(query, "has_seen_party_calls_nux");
                    A00(query, "has_seen_saved_prompt");
                    A00(query, "has_seen_long_hsw");
                    A00(query, "has_opted_out_hsw");
                    A00(query, "has_opted_out_of_malibu_recenter");
                    int columnIndex2 = query.getColumnIndex("high_priority_apps_download_status");
                    if (columnIndex2 >= 0) {
                        AnonymousClass001.A00(3);
                        query.getInt(columnIndex2);
                    }
                    int columnIndex3 = query.getColumnIndex("high_priority_apps_download_waittime");
                    if (columnIndex3 >= 0) {
                        query.getLong(columnIndex3);
                    }
                    A00(query, "has_docked");
                    int columnIndex4 = query.getColumnIndex("has_seen_hand_tracking_nux");
                    z = false;
                    if (columnIndex4 >= 0 && query.getInt(columnIndex4) > 0) {
                        z = true;
                    }
                    A00(query, "has_finished_full_vr_nux");
                    A00(query, "has_finished_nux");
                    A00(query, "has_seen_nux");
                    A00(query, "has_finished_ipd_adjust");
                    A00(query, "has_finished_monterey_nux");
                    A01(query, "rollout_token");
                    A01(query, "high_priority_apps_pkgs");
                    query.close();
                }
                if (new C04230b1(z).A00) {
                    return;
                }
                C0SB.A01(assistantLogger, "About to launch hand tracking NUX");
                EnumC04140ar enumC04140ar = EnumC04140ar.HAND_TRACKING_NUX;
                Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
                intent.setPackage("com.oculus.vrshell");
                intent.putExtra("intent_data", Uri.parse(enumC04140ar.path()));
                C0Hx.A00().sendBroadcast(intent);
            }

            {
                this.A00 = settingsManager;
            }

            public static void A00(Cursor cursor, String str) {
                int columnIndex = cursor.getColumnIndex(str);
                if (columnIndex >= 0) {
                    cursor.getInt(columnIndex);
                }
            }

            public static void A01(Cursor cursor, String str) {
                int columnIndex = cursor.getColumnIndex(str);
                if (columnIndex >= 0) {
                    cursor.getString(columnIndex);
                }
            }
        }), C0S9.A0o("973a1c33-d73f-4b94-afb2-41356f0d742f", new InterfaceC04620br(settingsManager) { // from class: X.0aN
            public final SettingsManager A00;

            @Override // X.InterfaceC04620br
            public final void A1N(String str, String str2, byte[] bArr) {
                C0UL.A01(C09740po.A00, "Disabling Hands");
                this.A00.setBoolean("hand_tracking_opt_in", false);
            }

            {
                this.A00 = settingsManager;
            }
        }), C0S9.A0o("407391884412856", new C0Zs() { // from class: X.0Wd
        }), C0S9.A0o("257495793247595", new AbstractC03740a9() { // from class: X.0b2
        }), C0S9.A0o("3093829294197740", new AbstractC03740a9() { // from class: X.0b3
        }), C0S9.A0o("1144490229239901", new C05450e3(c04330bD)), C0S9.A0o("771411757372154", new C0Zs() { // from class: X.0aJ
        }), C0S9.A0o("838003630459285", new C03480Wb()), C0S9.A0o("5f605278-acf3-4e1b-84e3-37b6d3de0321", new AbstractC03740a9() { // from class: X.0bQ
            @Override // X.C0Zs, X.InterfaceC03630Zv
            public final void A1M(C0Zr c0Zr, C06710hb c06710hb) {
                Integer num;
                byte[] bArr = c06710hb != null ? c06710hb.A00 : null;
                C0DU c0du = new C0DU();
                HyperThriftBase hyperThriftBase = null;
                if (bArr != null) {
                    try {
                        hyperThriftBase = C06900iO.A00().A00(C0Jx.A00(c0du, bArr), "com.facebook.messenger.assistant.thrift.BrightnessControlResponseAction");
                    } catch (C0JJ e) {
                        C0LX.A0M("ResponseActionHelper", "Failed to read action in customOutput", e);
                    }
                }
                C0LX.A0F("AssistantBrightnessCallback", AnonymousClass000.A0E(hyperThriftBase != null ? C0S9.A0V(hyperThriftBase) : null, AnonymousClass000.A0O("Set brightness to level ")));
                if (hyperThriftBase == null || (num = (Integer) C0S9.A0V(hyperThriftBase)) == null) {
                    return;
                }
                int intValue = num.intValue();
                if (intValue < 0 || intValue > 10) {
                    C0LX.A0G("AssistantBrightnessCallback", AnonymousClass002.A01("Invalid brightness level: ", intValue));
                } else {
                    VrApiManager.getInstance().setDisplayBrightness(intValue * 10);
                }
            }
        })}, 0, c013009pArr, 27, 25);
        this.A05 = C005904c.A00(c013009pArr);
        this.A07 = C005904c.A00(C0S9.A0o("0d1089bc-c08c-4c27-916f-6618a93922c3", new C0Zs() { // from class: X.0an
        }), C0S9.A0o("127b94de-9078-4ca9-b104-f83d1985e572", new C0Zs() { // from class: X.0an
        }), C0S9.A0o("dd83a0f9-125a-4457-8b75-489f31a41d4a", new C0Zs() { // from class: X.0an
        }), C0S9.A0o("44e53858-b654-49a5-8099-b2fbb5bb3f11", new C0Zs() { // from class: X.0an
        }));
        this.A04 = C005904c.A00(C0S9.A0o("6af6dccc-e266-4322-8860-e98529ce855d", new C0Zs() { // from class: X.0Zx
            @Override // X.C0Zs, X.InterfaceC03630Zv
            public final void A1M(C0Zr c0Zr, C06710hb c06710hb) {
                boolean A1U = C0S9.A1U(c0Zr, c06710hb);
                super.A1M(c0Zr, c06710hb);
                C0UL.A01(C09740po.A00, "Shutting down");
                Intent intent = new Intent("com.android.internal.intent.action.REQUEST_SHUTDOWN");
                intent.putExtra("android.intent.extra.KEY_CONFIRM", A1U);
                intent.setFlags(8388608);
                intent.setFlags(268435456);
                C0Hx.A00().startActivity(intent);
            }
        }), C0S9.A0o("0d6ea253-f2eb-4a5a-8104-908455f3269f", new InterfaceC04620br() { // from class: X.0UY
            @Override // X.InterfaceC04620br
            public final void A1N(String str, String str2, byte[] bArr) {
                C0UL.A01(C09740po.A00, "Restarting");
                Object systemService = C0Hx.A00().getSystemService("power");
                C02940Rv.A09(systemService, "null cannot be cast to non-null type android.os.PowerManager");
                ((PowerManager) systemService).reboot(null);
            }
        }), C0S9.A0o("1593b028-a569-4a58-8fda-46eaac0b8cd5", new C0Zs() { // from class: X.0Wx
        }));
        this.A03 = C005904c.A00(C0S9.A0o("010690f0-6894-4b3d-86a1-152a68f65c1f", new AbstractC03610Zt() { // from class: X.0bP
            @Override // X.InterfaceC03630Zv
            public final void A1M(C0Zr c0Zr, C06710hb c06710hb) {
                Integer A0H;
                HyperThriftBase hyperThriftBase;
                AssistantLogger assistantLogger;
                String str;
                AssistantLogger assistantLogger2;
                String str2;
                if (!C02940Rv.A0D(c0Zr != null ? c0Zr.A01 : null, "3899289726825088")) {
                    byte[] bArr = c06710hb != null ? c06710hb.A00 : null;
                    C0DU c0du = new C0DU();
                    if (bArr != null) {
                        try {
                            HyperThriftBase A0B = C0SA.A0B(C06900iO.A00().A00(C0Jx.A00(c0du, Base64.decode(bArr, 0)), "com.facebook.messenger.assistant.thrift.TimerControlV2ResponseAction"), 0);
                            if (A0B != null && (A0H = C0SA.A0H(A0B, 1)) != null) {
                                int intValue = A0H.intValue();
                                if (intValue == 1) {
                                    List list = (List) A0B.A00(0);
                                    if (list != null && list.get(0) != null) {
                                        C0Hx.A00().sendBroadcast(A00(EnumC04430bT.STOP));
                                        assistantLogger2 = C09740po.A00;
                                        str2 = "Canceled Timer";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 0 || intValue == 4) {
                                    List list2 = (List) A0B.A00(0);
                                    if (list2 != null && (hyperThriftBase = (HyperThriftBase) list2.get(0)) != null) {
                                        Integer num = (Integer) C0S9.A0W(hyperThriftBase);
                                        if (num != null) {
                                            long intValue2 = num.intValue();
                                            if (intValue2 != 0) {
                                                Intent A00 = A00(EnumC04430bT.START);
                                                A00.putExtra(TraceFieldType.Duration, intValue2 * 1000.0d);
                                                A00.putExtra("startTime", Instant.now().getEpochSecond() * 1000.0d);
                                                C0Hx.A00().sendBroadcast(A00);
                                                assistantLogger2 = C09740po.A00;
                                                str2 = "Setting Timer";
                                            }
                                        }
                                        assistantLogger = C09740po.A00;
                                        str = "AssistantTimerCallback invalid time";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 5) {
                                    List list3 = (List) A0B.A00(0);
                                    if (list3 != null && list3.get(0) != null) {
                                        Intent A002 = A00(EnumC04430bT.PAUSE);
                                        A002.putExtra("pauseTime", Instant.now().getEpochSecond() * 1000.0d);
                                        C0Hx.A00().sendBroadcast(A002);
                                        assistantLogger2 = C09740po.A00;
                                        str2 = "Paused Timer";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 2) {
                                    List list4 = (List) A0B.A00(0);
                                    if (list4 != null && list4.get(0) != null) {
                                        Intent A003 = A00(EnumC04430bT.RESUME);
                                        A003.putExtra("resumeTime", Instant.now().getEpochSecond() * 1000.0d);
                                        C0Hx.A00().sendBroadcast(A003);
                                        assistantLogger2 = C09740po.A00;
                                        str2 = "Resumed Timer";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 3) {
                                    return;
                                }
                                C0S9.A0x(assistantLogger, str);
                            }
                        } catch (C0JJ e) {
                            C0LX.A0M("ResponseActionHelper", "Failed to read action in customOutput", e);
                        }
                    }
                    C0UL.A00().A06();
                }
                C03710a4.A03("com.oculus.timer");
                assistantLogger2 = C09740po.A00;
                str2 = "Foregrounded Timer";
                C0SB.A01(assistantLogger2, str2);
                C0UL.A00().A06();
            }

            public static Intent A00(EnumC04430bT enumC04430bT) {
                String action = enumC04430bT.getAction();
                Intent intent = new Intent();
                intent.setAction(action);
                intent.setPackage("com.oculus.timer");
                return intent;
            }
        }), C0S9.A0o("abb0cc05-5611-455a-970c-24c81143bc12", new AbstractC03610Zt() { // from class: X.0bP
            @Override // X.InterfaceC03630Zv
            public final void A1M(C0Zr c0Zr, C06710hb c06710hb) {
                Integer A0H;
                HyperThriftBase hyperThriftBase;
                AssistantLogger assistantLogger;
                String str;
                AssistantLogger assistantLogger2;
                String str2;
                if (!C02940Rv.A0D(c0Zr != null ? c0Zr.A01 : null, "3899289726825088")) {
                    byte[] bArr = c06710hb != null ? c06710hb.A00 : null;
                    C0DU c0du = new C0DU();
                    if (bArr != null) {
                        try {
                            HyperThriftBase A0B = C0SA.A0B(C06900iO.A00().A00(C0Jx.A00(c0du, Base64.decode(bArr, 0)), "com.facebook.messenger.assistant.thrift.TimerControlV2ResponseAction"), 0);
                            if (A0B != null && (A0H = C0SA.A0H(A0B, 1)) != null) {
                                int intValue = A0H.intValue();
                                if (intValue == 1) {
                                    List list = (List) A0B.A00(0);
                                    if (list != null && list.get(0) != null) {
                                        C0Hx.A00().sendBroadcast(A00(EnumC04430bT.STOP));
                                        assistantLogger2 = C09740po.A00;
                                        str2 = "Canceled Timer";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 0 || intValue == 4) {
                                    List list2 = (List) A0B.A00(0);
                                    if (list2 != null && (hyperThriftBase = (HyperThriftBase) list2.get(0)) != null) {
                                        Integer num = (Integer) C0S9.A0W(hyperThriftBase);
                                        if (num != null) {
                                            long intValue2 = num.intValue();
                                            if (intValue2 != 0) {
                                                Intent A00 = A00(EnumC04430bT.START);
                                                A00.putExtra(TraceFieldType.Duration, intValue2 * 1000.0d);
                                                A00.putExtra("startTime", Instant.now().getEpochSecond() * 1000.0d);
                                                C0Hx.A00().sendBroadcast(A00);
                                                assistantLogger2 = C09740po.A00;
                                                str2 = "Setting Timer";
                                            }
                                        }
                                        assistantLogger = C09740po.A00;
                                        str = "AssistantTimerCallback invalid time";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 5) {
                                    List list3 = (List) A0B.A00(0);
                                    if (list3 != null && list3.get(0) != null) {
                                        Intent A002 = A00(EnumC04430bT.PAUSE);
                                        A002.putExtra("pauseTime", Instant.now().getEpochSecond() * 1000.0d);
                                        C0Hx.A00().sendBroadcast(A002);
                                        assistantLogger2 = C09740po.A00;
                                        str2 = "Paused Timer";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 2) {
                                    List list4 = (List) A0B.A00(0);
                                    if (list4 != null && list4.get(0) != null) {
                                        Intent A003 = A00(EnumC04430bT.RESUME);
                                        A003.putExtra("resumeTime", Instant.now().getEpochSecond() * 1000.0d);
                                        C0Hx.A00().sendBroadcast(A003);
                                        assistantLogger2 = C09740po.A00;
                                        str2 = "Resumed Timer";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 3) {
                                    return;
                                }
                                C0S9.A0x(assistantLogger, str);
                            }
                        } catch (C0JJ e) {
                            C0LX.A0M("ResponseActionHelper", "Failed to read action in customOutput", e);
                        }
                    }
                    C0UL.A00().A06();
                }
                C03710a4.A03("com.oculus.timer");
                assistantLogger2 = C09740po.A00;
                str2 = "Foregrounded Timer";
                C0SB.A01(assistantLogger2, str2);
                C0UL.A00().A06();
            }

            public static Intent A00(EnumC04430bT enumC04430bT) {
                String action = enumC04430bT.getAction();
                Intent intent = new Intent();
                intent.setAction(action);
                intent.setPackage("com.oculus.timer");
                return intent;
            }
        }), C0S9.A0o("3899289726825088", new AbstractC03610Zt() { // from class: X.0bP
            @Override // X.InterfaceC03630Zv
            public final void A1M(C0Zr c0Zr, C06710hb c06710hb) {
                Integer A0H;
                HyperThriftBase hyperThriftBase;
                AssistantLogger assistantLogger;
                String str;
                AssistantLogger assistantLogger2;
                String str2;
                if (!C02940Rv.A0D(c0Zr != null ? c0Zr.A01 : null, "3899289726825088")) {
                    byte[] bArr = c06710hb != null ? c06710hb.A00 : null;
                    C0DU c0du = new C0DU();
                    if (bArr != null) {
                        try {
                            HyperThriftBase A0B = C0SA.A0B(C06900iO.A00().A00(C0Jx.A00(c0du, Base64.decode(bArr, 0)), "com.facebook.messenger.assistant.thrift.TimerControlV2ResponseAction"), 0);
                            if (A0B != null && (A0H = C0SA.A0H(A0B, 1)) != null) {
                                int intValue = A0H.intValue();
                                if (intValue == 1) {
                                    List list = (List) A0B.A00(0);
                                    if (list != null && list.get(0) != null) {
                                        C0Hx.A00().sendBroadcast(A00(EnumC04430bT.STOP));
                                        assistantLogger2 = C09740po.A00;
                                        str2 = "Canceled Timer";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 0 || intValue == 4) {
                                    List list2 = (List) A0B.A00(0);
                                    if (list2 != null && (hyperThriftBase = (HyperThriftBase) list2.get(0)) != null) {
                                        Integer num = (Integer) C0S9.A0W(hyperThriftBase);
                                        if (num != null) {
                                            long intValue2 = num.intValue();
                                            if (intValue2 != 0) {
                                                Intent A00 = A00(EnumC04430bT.START);
                                                A00.putExtra(TraceFieldType.Duration, intValue2 * 1000.0d);
                                                A00.putExtra("startTime", Instant.now().getEpochSecond() * 1000.0d);
                                                C0Hx.A00().sendBroadcast(A00);
                                                assistantLogger2 = C09740po.A00;
                                                str2 = "Setting Timer";
                                            }
                                        }
                                        assistantLogger = C09740po.A00;
                                        str = "AssistantTimerCallback invalid time";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 5) {
                                    List list3 = (List) A0B.A00(0);
                                    if (list3 != null && list3.get(0) != null) {
                                        Intent A002 = A00(EnumC04430bT.PAUSE);
                                        A002.putExtra("pauseTime", Instant.now().getEpochSecond() * 1000.0d);
                                        C0Hx.A00().sendBroadcast(A002);
                                        assistantLogger2 = C09740po.A00;
                                        str2 = "Paused Timer";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 2) {
                                    List list4 = (List) A0B.A00(0);
                                    if (list4 != null && list4.get(0) != null) {
                                        Intent A003 = A00(EnumC04430bT.RESUME);
                                        A003.putExtra("resumeTime", Instant.now().getEpochSecond() * 1000.0d);
                                        C0Hx.A00().sendBroadcast(A003);
                                        assistantLogger2 = C09740po.A00;
                                        str2 = "Resumed Timer";
                                    }
                                    assistantLogger = C09740po.A00;
                                    str = "AssistantTimerCallback invalid timer";
                                } else if (intValue == 3) {
                                    return;
                                }
                                C0S9.A0x(assistantLogger, str);
                            }
                        } catch (C0JJ e) {
                            C0LX.A0M("ResponseActionHelper", "Failed to read action in customOutput", e);
                        }
                    }
                    C0UL.A00().A06();
                }
                C03710a4.A03("com.oculus.timer");
                assistantLogger2 = C09740po.A00;
                str2 = "Foregrounded Timer";
                C0SB.A01(assistantLogger2, str2);
                C0UL.A00().A06();
            }

            public static Intent A00(EnumC04430bT enumC04430bT) {
                String action = enumC04430bT.getAction();
                Intent intent = new Intent();
                intent.setAction(action);
                intent.setPackage("com.oculus.timer");
                return intent;
            }
        }), C0S9.A0o("3143331105894107", new C0Zs() { // from class: X.0aE
        }));
        Map singletonMap = Collections.singletonMap("468238904823806", new C0Zs() { // from class: X.0aD
            public final C09L A00 = C09M.A00(new C03920aS(this));

            /* JADX WARN: Removed duplicated region for block: B:10:? A[RETURN, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:7:0x0038  */
            @Override // X.C0Zs
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void A01(X.C0Zr r7, org.json.JSONObject r8) {
                /*
                    r6 = this;
                    r0 = 1
                    X.C02940Rv.A07(r8, r0)
                    java.lang.String r1 = "enabled"
                    boolean r0 = r8.has(r1)
                    java.lang.String r2 = "head_controller_mode"
                    java.lang.String r3 = "HeadPointerToggleCallback"
                    if (r0 == 0) goto L48
                    boolean r1 = r8.getBoolean(r1)
                    java.lang.Boolean r5 = java.lang.Boolean.valueOf(r1)
                    java.lang.String r0 = "found {enabled: "
                    java.lang.StringBuilder r4 = X.AnonymousClass000.A0O(r0)
                    r4.append(r1)
                    java.lang.String r0 = "} in customOutputJson"
                    r4.append(r0)
                L26:
                    java.lang.String r0 = r4.toString()
                    X.C0LX.A0F(r3, r0)
                L2d:
                    java.lang.String r0 = "setting head_controller_mode to "
                    java.lang.String r0 = X.AnonymousClass000.A0F(r0, r5)
                    X.C0LX.A0F(r3, r0)
                    if (r5 == 0) goto L47
                    X.09L r0 = r6.A00
                    java.lang.Object r1 = r0.getValue()
                    com.oculus.os.PreferencesManager r1 = (com.oculus.os.PreferencesManager) r1
                    boolean r0 = r5.booleanValue()
                    r1.set(r2, r0)
                L47:
                    return
                L48:
                    X.09L r0 = r6.A00
                    java.lang.Object r0 = r0.getValue()
                    com.oculus.os.PreferencesManager r0 = (com.oculus.os.PreferencesManager) r0
                    android.util.Pair r1 = r0.getBoolean(r2)
                    boolean r0 = X.C0S9.A1R(r1)
                    if (r0 == 0) goto L70
                    java.lang.Object r0 = r1.second
                    boolean r0 = X.C0S9.A1S(r0)
                    r1 = r0 ^ 1
                    java.lang.Boolean r5 = java.lang.Boolean.valueOf(r1)
                    java.lang.String r0 = "no JSON specified, toggling to "
                    java.lang.StringBuilder r4 = X.AnonymousClass000.A0O(r0)
                    r4.append(r1)
                    goto L26
                L70:
                    java.lang.String r0 = "head_controller_mode preference doesn't exist"
                    X.C0LX.A0F(r3, r0)
                    r5 = 0
                    goto L2d
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C03780aD.A01(X.0Zr, org.json.JSONObject):void");
            }
        });
        C02940Rv.A03(singletonMap);
        this.A06 = singletonMap;
        this.A08 = C005904c.A00(C0S9.A0o("516066053398214", new C0Zs() { // from class: X.0kO
            @Override // X.C0Zs
            public final void A01(C0Zr c0Zr, JSONObject jSONObject) {
                AssistantLogger assistantLogger;
                String str;
                C02940Rv.A07(jSONObject, 1);
                final TrackingInjection A00 = C08130lh.A00();
                if (A00 == null) {
                    assistantLogger = C09740po.A00;
                    str = "controller button press: trackingService not available";
                } else {
                    String string = jSONObject.getString("button_type");
                    String string2 = jSONObject.getString("controller_hand");
                    try {
                        C02940Rv.A03(string);
                        TrackingInjection.ButtonType valueOf = TrackingInjection.ButtonType.valueOf(string);
                        try {
                            C02940Rv.A03(string2);
                            final TrackingInjection.ControllerHand valueOf2 = TrackingInjection.ControllerHand.valueOf(string2);
                            C0SB.A01(C09740po.A00, AnonymousClass000.A0D(valueOf2, " on ", AnonymousClass000.A0M(valueOf, "controller button press: press ")));
                            TrackingInjection.NewButtonState newButtonState = new TrackingInjection.NewButtonState(A00);
                            newButtonState.button = valueOf;
                            newButtonState.state = TrackingInjection.ButtonStates.PRESSED;
                            newButtonState.analogValue = 1.0f;
                            final TrackingInjection.NewButtonState newButtonState2 = new TrackingInjection.NewButtonState(A00);
                            newButtonState2.button = valueOf;
                            newButtonState2.state = TrackingInjection.ButtonStates.RELEASED;
                            newButtonState2.analogValue = RecyclerView.DECELERATION_RATE;
                            A00.updateRemoteButtons(valueOf2, new TrackingInjection.NewButtonState[]{newButtonState});
                            C0j4.A00.submit(new Runnable() { // from class: X.0ku
                                public static final String __redex_internal_original_name = "ControllerButtonPressCallback$onTriggeredJsonResponse$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    Thread.sleep(50L);
                                    A00.updateRemoteButtons(valueOf2, new TrackingInjection.NewButtonState[]{newButtonState2});
                                }
                            });
                            return;
                        } catch (IllegalArgumentException unused) {
                            assistantLogger = C09740po.A00;
                            str = "controller button press: unrecognized value of `controller_hand` argument";
                        }
                    } catch (IllegalArgumentException unused2) {
                        assistantLogger = C09740po.A00;
                        str = "controller button press: unrecognized value of `button` argument";
                    }
                }
                C0S9.A0x(assistantLogger, str);
            }
        }), C0S9.A0o("700393794598599", new C0Zs() { // from class: X.0kP
            @Override // X.C0Zs
            public final void A01(C0Zr c0Zr, JSONObject jSONObject) {
                AssistantLogger assistantLogger;
                String str;
                C02940Rv.A07(jSONObject, 1);
                final TrackingInjection A00 = C08130lh.A00();
                if (A00 == null) {
                    C0LX.A0F("ControllerThumbstickTilt", "trackingService not available");
                    assistantLogger = C09740po.A00;
                    str = "controller thumbstick tilt: trackingService not available";
                } else {
                    String optString = jSONObject.optString("tilt_direction", OacrConstants.AUTO_SPEECH_DOMAIN);
                    String optString2 = jSONObject.optString("controller_hand", OacrConstants.AUTO_SPEECH_DOMAIN);
                    try {
                        C02940Rv.A03(optString);
                        C0l5 valueOf = C0l5.valueOf(optString);
                        try {
                            C02940Rv.A03(optString2);
                            final TrackingInjection.ControllerHand valueOf2 = TrackingInjection.ControllerHand.valueOf(optString2);
                            C0LX.A0F("ControllerThumbstickTilt", AnonymousClass000.A0D(valueOf2, " on ", AnonymousClass000.A0M(valueOf, "tilt ")));
                            C09740po.A00.logFulfillment(AnonymousClass000.A0D(valueOf2, " on ", AnonymousClass000.A0M(valueOf, "controller thumbstick tilt: tilt ")), OacrConstants.AUTO_SPEECH_DOMAIN);
                            A00.moveRemoteThumbstick(valueOf2, valueOf.getX(), valueOf.getY());
                            C0j4.A00.submit(new Runnable() { // from class: X.0l4
                                public static final String __redex_internal_original_name = "ControllerThumbstickTiltCallback$onTriggeredJsonResponse$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    Thread.sleep(80L);
                                    A00.moveRemoteThumbstick(valueOf2, 32767, 32767);
                                }
                            });
                            return;
                        } catch (IllegalArgumentException e) {
                            C0LX.A0L("ControllerThumbstickTilt", AnonymousClass002.A07("unrecognized value of `controller_hand` argument. Got: ", optString2, " . Exception: "), e);
                            assistantLogger = C09740po.A00;
                            str = "controller thumbstick tilt: unrecognized value of `controller_hand` argument";
                        }
                    } catch (IllegalArgumentException e2) {
                        C0LX.A0L("ControllerThumbstickTilt", AnonymousClass002.A07("unrecognized value of `tilt_direction` argument. Got: ", optString, " . Exception: "), e2);
                        assistantLogger = C09740po.A00;
                        str = "controller thumbstick tilt: unrecognized value of `tilt_direction` argument";
                    }
                }
                C0S9.A0x(assistantLogger, str);
            }
        }));
        List singletonList = Collections.singletonList("show assistant settings");
        C02940Rv.A03(singletonList);
        C03990ab c03990ab = new C03990ab(new IDxACallbackShape11S0000000_1(2), "assistant_debug", singletonList);
        List singletonList2 = Collections.singletonList("show assistant keyboard settings");
        C02940Rv.A03(singletonList2);
        C03990ab c03990ab2 = new C03990ab(new IDxACallbackShape11S0000000_1(3), "assistant_typeahead_debug", singletonList2);
        List singletonList3 = Collections.singletonList("enable testing mode");
        C02940Rv.A03(singletonList3);
        C03990ab c03990ab3 = new C03990ab(new IDxACallbackShape17S0100000_1(this, 0), "enable_qa_mode", singletonList3);
        List singletonList4 = Collections.singletonList("disable testing mode");
        C02940Rv.A03(singletonList4);
        C03990ab c03990ab4 = new C03990ab(new IDxACallbackShape17S0100000_1(this, 1), "disable_qa_mode", singletonList4);
        List singletonList5 = Collections.singletonList("reset new user experience");
        C02940Rv.A03(singletonList5);
        this.A02 = C09g.A0F(c03990ab, c03990ab2, c03990ab3, c03990ab4, new C03990ab(new InterfaceC04620br() { // from class: X.0Ww
            @Override // X.InterfaceC04620br
            public final void A1N(String str, String str2, byte[] bArr) {
                C0UL.A01(C09740po.A00, "Resetting NUX");
                C0S9.A0s(C0SA.A07().putBoolean("transcription_privacy_acknowledge", false).putBoolean("interaction_privacy_acknowledge", false), "initialized_storage_setting", false);
                new SettingsManager(C0Hx.A00()).setBoolean("assistant_wakeword_enabled", false);
                C0c5 c0c52 = C03770aC.this.A00;
                if (c0c52 != null) {
                    c0c52.A05("Resetting NUX");
                }
                Application A00 = C0Hx.A00();
                Intent A002 = C0SB.A00();
                C0S9.A0q(A002, Icon.ASSISTANT_PACKAGE, "com.oculus.assistant.service.AssistantService");
                A002.setAction("com.oculus.assistant.ENTRY_SERVICE");
                A00.stopService(A002);
            }
        }, "restart_nux", singletonList5));
        List singletonList6 = Collections.singletonList(new C03990ab(new IDxACallbackShape11S0000000_1(0), "choose_voice", C09g.A0F("change voice", "choose voice", "select voice")));
        C02940Rv.A03(singletonList6);
        this.A01 = singletonList6;
    }
}
