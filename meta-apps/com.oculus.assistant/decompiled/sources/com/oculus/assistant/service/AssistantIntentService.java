package com.oculus.assistant.service;

import X.C03310Vh;
import X.C03710a4;
import X.C05400du;
import X.C05420dw;
import X.C09740po;
import X.C0Hx;
import X.C0S9;
import X.C0UW;
import X.C0VQ;
import X.C0bF;
import android.app.IntentService;
import android.content.Intent;
import android.content.res.Resources;
import android.net.Uri;
import android.os.SystemClock;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.os.SettingsManager;

/* loaded from: classes2.dex */
public final class AssistantIntentService extends IntentService {
    public AssistantIntentService() {
        super("AssistantIntentService");
    }

    private final void A00(Uri uri) {
        if (Boolean.parseBoolean(uri.getQueryParameter("enabled"))) {
            if (!C0UW.A00.getBoolean("interaction_privacy_acknowledge", false)) {
                new SettingsManager(C0Hx.A00()).setBoolean("assistant_wakeword_enabled", false);
                C0S9.A0y(C09740po.A00, "assistant_route_activation_source_", "WakeWordToggleWithoutNUX");
                Intent A08 = C0S9.A08("com.oculus.assistant.ACTIVATE_ASSISTANT");
                A08.putExtra("source", "WakeWordToggleWithoutNUX");
                A08.putExtra(TraceFieldType.StartTime, SystemClock.elapsedRealtime());
                C03710a4.A02(A08, C0Hx.A00());
                return;
            }
            C05400du c05400du = C05420dw.A00;
            if (C0bF.A00() < 46 || !c05400du.A00.getBoolean("enable_ww_no_reboot", false)) {
                String A01 = C03310Vh.A01();
                Resources resources = C0Hx.A00().getResources();
                C0VQ c0vq = new C0VQ();
                c0vq.setId("dlg-ww-enabled");
                c0vq.setTitle(C0S9.A0b(resources, A01, R.string.enable_ww_title));
                c0vq.setDescription(resources.getString(R.string.enable_ww_description_branding, A01, A01));
                c0vq.setPrimaryButton(R.string.enable_ww_restart);
                c0vq.setSecondaryButton(R.string.cancel_button_text);
                c0vq.setDialogType("system-dialog");
                AssistantPanelManager.A0A.A0B(c0vq, true);
                C09740po.A00.logServiceEvent("WakeWord - enabled");
            }
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0062, code lost:
    
        if (r2.equals(r0) != false) goto L27;
     */
    /* JADX WARN: Removed duplicated region for block: B:39:0x006d  */
    @Override // android.app.IntentService
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onHandleIntent(android.content.Intent r11) {
        /*
            Method dump skipped, instructions count: 346
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantIntentService.onHandleIntent(android.content.Intent):void");
    }
}
