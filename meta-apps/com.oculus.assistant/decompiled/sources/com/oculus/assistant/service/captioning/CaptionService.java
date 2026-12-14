package com.oculus.assistant.service.captioning;

import X.AbstractC04980cz;
import X.AbstractC05210dS;
import X.C02940Rv;
import X.C04180av;
import X.C04880cj;
import X.C04940cv;
import X.C04960cx;
import X.C04970cy;
import X.C04990d1;
import X.C05150dL;
import X.C05310dj;
import X.C05490eG;
import X.C05930fM;
import X.C06360gV;
import X.C06470gh;
import X.C06570gr;
import X.C06580gs;
import X.C07080iu;
import X.C07090iv;
import X.C09190os;
import X.C09200ot;
import X.C09300p4;
import X.C09650pf;
import X.C09740po;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0TG;
import X.C0TI;
import X.C0lA;
import android.app.ActivityManager;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.os.PowerManager;
import android.os.Process;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.sdk.AssistantClient;
import com.facebook.assistant.sdk.thrift.InteractionCompleteMessage;
import com.facebook.assistant.sdk.thrift.InteractionErrorMessage;
import com.facebook.assistant.sdk.thrift.ReadinessStatusMessage;
import com.oculus.assistant.R;
import com.oculus.assistant.assistantutils.SystemUXUtil;
import com.oculus.assistant.entry.AssistantEntryManager;
import com.oculus.assistant.panel.AssistantPanelManager;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000;

/* loaded from: classes2.dex */
public final class CaptionService extends Service {
    public final C04180av A00;
    public final C04990d1 A01;
    public final AssistantEntryManager A02;
    public final C0TI A03;

    @Override // android.app.Service
    public final void onCreate() {
        C0LX.A00(3);
        C0LX.A0F("CaptionService", "OnCreate");
        Process.setThreadPriority(-16);
        C09190os A00 = C09190os.A00();
        AssistantLogger assistantLogger = C09740po.A00;
        assistantLogger.setAnalyticsManager(A00);
        C09650pf.A00 = new C09200ot(A00.A01, C09300p4.A00());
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
        assistantLogger.logServiceEvent("caption_service_start");
        C0Hx.A00().sendBroadcast(SystemUXUtil.A03("request-panel-status"));
        C04990d1 c04990d1 = this.A01;
        C04880cj A002 = C0TG.A00();
        A002.A02(c04990d1.A09, C07090iv.class);
        A002.A02(c04990d1.A0C, C07080iu.class);
        A002.A02(c04990d1.A0A, C04940cv.class);
        A002.A02(c04990d1.A0B, C04960cx.class);
        A002.A02(c04990d1.A08, C04970cy.class);
        A002.A02(c04990d1.A07, AbstractC04980cz.class);
        C05930fM c05930fM = C05930fM.A03;
        c05930fM.A01(c04990d1.A0F, ReadinessStatusMessage.class);
        c05930fM.A01(c04990d1.A0D, InteractionCompleteMessage.class);
        c05930fM.A01(c04990d1.A0E, InteractionErrorMessage.class);
        C06470gh.A00(null, new KtSLambdaShape1S0201000(this, null, 11), this.A03, 3);
        String packageName = C0Hx.A00().getPackageName();
        NotificationChannel notificationChannel = new NotificationChannel(packageName, packageName, 3);
        notificationChannel.setDescription(packageName);
        notificationChannel.setSound(null, null);
        Object systemService3 = C0Hx.A00().getSystemService("notification");
        C02940Rv.A09(systemService3, "null cannot be cast to non-null type android.app.NotificationManager");
        ((NotificationManager) systemService3).createNotificationChannel(notificationChannel);
        Bundle A0C = C0S9.A0C();
        A0C.putBoolean("vrshell_aui_persist", false);
        Notification build = new Notification.Builder(C0Hx.A00(), packageName).setSmallIcon(R.drawable.voice_assistant_filled_24).setPriority(1).setExtras(A0C).build();
        C02940Rv.A03(build);
        startForeground(70001, build);
    }

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return this.A02;
    }

    public CaptionService() {
        C02940Rv.A03(C0Hx.A00());
        this.A02 = new AssistantEntryManager();
        this.A01 = new C04990d1();
        this.A03 = C06360gV.A01(C0lA.A00);
        this.A00 = C04180av.A00(C0Hx.A00().getApplicationContext());
    }

    @Override // android.app.Service
    public final void onDestroy() {
        String str;
        super.onDestroy();
        C0LX.A0F("CaptionService", "onDestroy");
        C04990d1 c04990d1 = this.A01;
        C0TG c0tg = C04880cj.A07;
        C04880cj A02 = c0tg.A02();
        A02.A04(c04990d1.A09, C07090iv.class);
        A02.A04(c04990d1.A0C, C07080iu.class);
        A02.A04(c04990d1.A08, C04970cy.class);
        A02.A04(c04990d1.A07, AbstractC04980cz.class);
        A02.A04(c04990d1.A0A, C04940cv.class);
        A02.A04(c04990d1.A0B, C04960cx.class);
        C05930fM c05930fM = C05930fM.A03;
        c05930fM.A00(c04990d1.A0F);
        c05930fM.A00(c04990d1.A0D);
        c05930fM.A00(c04990d1.A0E);
        C05490eG c05490eG = c04990d1.A03;
        if (c05490eG == null) {
            str = "audioInput";
        } else {
            c0tg.A02().A04(c05490eG.A03, C05150dL.class);
            AssistantClient assistantClient = c04990d1.A00;
            if (assistantClient != null) {
                assistantClient.A02();
                this.A02.A00();
                AssistantPanelManager.A04();
                return;
            }
            str = "assistantClient";
        }
        C02940Rv.A0A(str);
        throw null;
    }
}
