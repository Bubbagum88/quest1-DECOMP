package com.oculus.assistant.service;

import X.AnonymousClass000;
import X.C02940Rv;
import X.C03560Wo;
import X.C05400du;
import X.C05420dw;
import X.C06470gh;
import X.C06650hA;
import X.C0Gs;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0SA;
import X.C0SB;
import X.C0UR;
import X.C0UW;
import X.C0VN;
import X.C0hF;
import X.C0iI;
import X.C10430s6;
import X.C12400yj;
import X.EnumC05660eh;
import android.app.Application;
import android.app.Service;
import android.content.Intent;
import android.content.SharedPreferences;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.IBinder;
import android.os.StrictMode;
import android.os.SystemClock;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.service.assistantcontextualtips.AssistantContextTipsIntentHandler;
import com.oculus.assistant.service.assistantcontextualtips.ContextualTipsCadence;
import java.util.List;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000;
import kotlin.jvm.internal.KtLambdaShape1S0100000;

/* loaded from: classes2.dex */
public final class AssistantUserEdService extends Service {
    public final C10430s6 A00 = new C10430s6();

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        EnumC05660eh enumC05660eh;
        String str;
        StringBuilder A0M;
        String str2;
        Intent putExtra;
        String str3;
        C02940Rv.A07(intent, 0);
        this.A00.A02();
        C0LX.A0F("AssistantUserEdService", AnonymousClass000.A0F("Incoming intent ", intent));
        if (C02940Rv.A0D(EnumC05660eh.PARTIES_TOOL_TIP_REQUIRES_RESPONSE.id, intent.getAction())) {
            Intent A00 = C0SB.A00();
            A00.setPackage("com.oculus.socialplatform");
            A00.setAction("com.oculus.panelapp.people.ShowToolTip");
            A00.addFlags(32);
            SharedPreferences sharedPreferences = C0UW.A00;
            if (sharedPreferences.getBoolean("interaction_privacy_acknowledge", false)) {
                C05400du c05400du = C05420dw.A00;
                if (C12400yj.A00(C0Hx.A00()).A07("assistant_on_oculus:show_ue_tip_in_people_app") && !c05400du.A00.getBoolean("has_used_create_party_with_contact_command", false)) {
                    putExtra = A00.putExtra("should_show_tip", true);
                    str3 = "retention";
                    putExtra.putExtra("tip_type", str3);
                    sendBroadcast(A00);
                    return 2;
                }
            }
            if (sharedPreferences.getBoolean("interaction_privacy_acknowledge", false) || !C12400yj.A00(C0Hx.A00()).A07("assistant_on_oculus:enable_nuxlite")) {
                A00.putExtra("should_show_tip", false);
                sendBroadcast(A00);
                return 2;
            }
            putExtra = A00.putExtra("should_show_tip", true);
            str3 = "new_user";
            putExtra.putExtra("tip_type", str3);
            sendBroadcast(A00);
            return 2;
        }
        if (C02940Rv.A0D(EnumC05660eh.SHOW_NUXLIGHT_POPOVER_TIP.id, intent.getAction())) {
            new C0VN().A01();
            return 2;
        }
        if (C02940Rv.A0D(EnumC05660eh.SHOW_NUXLITE_QUICK_SETUP_DIALOG.id, intent.getAction())) {
            AssistantPanelManager.A0A.A0B(new C0VN().A01, true);
            C0VN.A00("impression");
            return 2;
        }
        SharedPreferences sharedPreferences2 = C05420dw.A00.A00;
        if (!sharedPreferences2.getBoolean("enable_contextual_tips", false) && !sharedPreferences2.getBoolean("enable_discovery_tips", false)) {
            C0LX.A0G("AssistantUserEdService", "The user ed service will not process the intent due to GK not passing");
            stopSelf();
            return 2;
        }
        KtLambdaShape1S0100000 ktLambdaShape1S0100000 = new KtLambdaShape1S0100000(this, 4);
        EnumC05660eh[] values = EnumC05660eh.values();
        int length = values.length;
        int i3 = 0;
        while (true) {
            if (i3 >= length) {
                enumC05660eh = null;
                break;
            }
            enumC05660eh = values[i3];
            if (C02940Rv.A0D(enumC05660eh.id, intent.getAction()) && !AssistantContextTipsIntentHandler.A04.contains(enumC05660eh)) {
                break;
            }
            i3++;
        }
        if (AssistantContextTipsIntentHandler.A01 || enumC05660eh == null) {
            String action = intent.getAction();
            if (action != null) {
                int hashCode = action.hashCode();
                if (hashCode != -935859134) {
                    if (hashCode != 77866287) {
                        if (hashCode == 516707425 && action.equals("RESET_NUX")) {
                            C0S9.A0s(C0SA.A07(), "interaction_privacy_acknowledge", false);
                        }
                    } else if (action.equals("RESET")) {
                        AssistantContextTipsIntentHandler.A03.A02.edit().clear().apply();
                        str = "ContextualTipsCadence";
                        str2 = "Resetting history";
                        C0LX.A0F(str, str2);
                    }
                } else if (action.equals("QA_CADENCE")) {
                    ContextualTipsCadence contextualTipsCadence = AssistantContextTipsIntentHandler.A03;
                    if (C02940Rv.A0D(intent.getAction(), "QA_CADENCE")) {
                        C06650hA c06650hA = new C06650hA(15, 3, 1, 1);
                        contextualTipsCadence.A01 = c06650hA;
                        contextualTipsCadence.A00 = c06650hA;
                        str = "ContextualTipsCadence";
                        A0M = AnonymousClass000.A0M(c06650hA, "Setting new QA cadence for testing: ");
                        str2 = A0M.toString();
                        C0LX.A0F(str, str2);
                    }
                }
            }
        } else {
            StringBuilder A0M2 = AnonymousClass000.A0M(enumC05660eh, "Trying to handle action: ");
            A0M2.append(" for cohort: ");
            str = "AssistantContextTipsIntentHandler";
            C0LX.A0F("AssistantContextTipsIntentHandler", AnonymousClass000.A0E(AssistantContextTipsIntentHandler.A00(), A0M2));
            if (AssistantContextTipsIntentHandler.A00() == C0iI.NO_TIPS) {
                A0M = AnonymousClass000.A0L();
                A0M.append(AssistantContextTipsIntentHandler.A00());
                A0M.append(" cohort is not supported yet");
                str2 = A0M.toString();
                C0LX.A0F(str, str2);
            } else {
                C0hF c0hF = AssistantContextTipsIntentHandler.A00;
                if (c0hF == null || !c0hF.A3h() || AssistantContextTipsIntentHandler.A01) {
                    C03560Wo.A03.put("ContextualTipDialogBuilder", new C0UR() { // from class: X.0bI
                        @Override // X.C0UR
                        public final boolean onDialogResult(String str4, String str5, Bundle bundle) {
                            C02940Rv.A07(str5, 1);
                            if (str5.equals("contextual_tip_button_nux")) {
                                AssistantPanelManager.A03();
                                Intent intent2 = new Intent("com.oculus.assistant.ACTIVATE_ASSISTANT");
                                intent2.putExtra("source", "contextual_edu_tip");
                                intent2.putExtra(TraceFieldType.StartTime, SystemClock.elapsedRealtime());
                                C03V A02 = C02660Qm.A00().A02();
                                Application A06 = C0S9.A06();
                                if (intent2.getPackage() == null && intent2.getComponent() == null && intent2.getSelector() == null) {
                                    StrictMode.noteSlowCall("Implicit intents using ScopedIntentLauncher queries all packages.");
                                }
                                C0E9 A002 = A02.A00(A06, intent2);
                                List<Intent> A07 = A02.A00.A07(A06, intent2, null);
                                if (!A07.isEmpty()) {
                                    for (Intent intent3 : A07) {
                                        A02.A03(A06, intent2, intent3, A002);
                                        try {
                                            A06.sendBroadcast(intent3, null);
                                        } catch (RuntimeException e) {
                                            if (!(e.getCause() instanceof DeadObjectException)) {
                                                throw e;
                                            }
                                        }
                                    }
                                }
                            }
                            return true;
                        }
                    });
                    AssistantContextTipsIntentHandler.A00 = C06470gh.A00(null, new KtSLambdaShape1S0201000(ktLambdaShape1S0100000, enumC05660eh, (C0Gs) null, 8), AssistantContextTipsIntentHandler.A05, 3);
                    return 2;
                }
                C0hF c0hF2 = AssistantContextTipsIntentHandler.A00;
                if (c0hF2 != null) {
                    c0hF2.A1T(null);
                }
                str2 = "The user has switched context before we could show the tip. Canceling";
                C0LX.A0F(str, str2);
            }
        }
        ktLambdaShape1S0100000.invoke();
        return 2;
    }
}
