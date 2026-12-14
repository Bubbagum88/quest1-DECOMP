package com.oculus.assistant.service.startup;

import X.C02940Rv;
import X.C03710a4;
import X.C04180av;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0UW;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.os.Bundle;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.auth.viewercontext.ViewerContext;
import com.oculus.assistant.service.startup.ResourceDownloadHMDMountReceiver;
import java.util.Timer;
import java.util.TimerTask;

/* loaded from: classes2.dex */
public final class ResourceDownloadHMDMountReceiver extends BroadcastReceiver {
    public boolean A00;
    public final C04180av A01 = C04180av.A00(C0Hx.A00().getApplicationContext());

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        Bundle extras;
        C02940Rv.A07(intent, 1);
        if (C02940Rv.A0D(intent.getAction(), "com.oculus.intent.action.MOUNT_STATE_CHANGED") && (extras = intent.getExtras()) != null && extras.getBoolean("state")) {
            C0LX.A0F("ResourceDownloadHMDMountReceiver", "Got HMD Mounted event, going to warm up assistant");
            if (C0S9.A1O(C0UW.A00, "smart_comms_used") || C03710a4.A04()) {
                new Timer().schedule(new TimerTask() { // from class: X.0U4
                    public static final String __redex_internal_original_name = "ResourceDownloadHMDMountReceiver$onReceive$$inlined$schedule$1";

                    @Override // java.util.TimerTask, java.lang.Runnable
                    public final void run() {
                        ViewerContext A00;
                        String str;
                        String str2;
                        ResourceDownloadHMDMountReceiver resourceDownloadHMDMountReceiver = ResourceDownloadHMDMountReceiver.this;
                        if (!resourceDownloadHMDMountReceiver.A00) {
                            try {
                                C0gK c0gK = resourceDownloadHMDMountReceiver.A01.A05;
                                C08400mB c08400mB = C08640ms.A00;
                                Object obj = c0gK._state;
                                if (obj == c08400mB) {
                                    obj = null;
                                }
                                C04330bD c04330bD = (C04330bD) obj;
                                if (c04330bD == null || (A00 = c04330bD.A00()) == null) {
                                    C0LX.A0F("ResourceDownloadHMDMountReceiver", "Unable to retrieve vc, not worming up");
                                    return;
                                } else {
                                    C12080wx.A01(C0Hx.A00(), A00);
                                    C05420dw.A00.A00();
                                    resourceDownloadHMDMountReceiver.A00 = true;
                                }
                            } catch (RuntimeException e) {
                                C0LX.A0M("ResourceDownloadHMDMountReceiver", "Can't update mobile config", e);
                                return;
                            }
                        }
                        SharedPreferences sharedPreferences = C05420dw.A00.A00;
                        if (sharedPreferences.getBoolean("warm_up_assistant_service", false)) {
                            if (sharedPreferences.getBoolean("assistant_warm_up_skip_checks", false)) {
                                C0LX.A0H("ResourceDownloadHMDMountReceiver", "Skipping NUX and smart comms check, going to warm up assistant");
                            } else if (C02940Rv.A0D(C05310dj.A00, C0UW.A00.getString("last_resource_downloaded_version", OacrConstants.AUTO_SPEECH_DOMAIN))) {
                                str = "ResourceDownloadHMDMountReceiver";
                                str2 = "This version has downloaded before. Not warming up Assistant.";
                            }
                            C0LX.A0F("ResourceDownloadHMDMountReceiver", "warming up assistant");
                            C03710a4.A02(C0S9.A08("com.oculus.assistant.WARM_UP_ASSISTANT"), C0Hx.A00());
                            return;
                        }
                        str = "ResourceDownloadHMDMountReceiver";
                        str2 = "warmUpAssistantService GK is disabled. Not warming up Assistant.";
                        C0LX.A0J(str, str2);
                    }
                }, 5000L);
            } else {
                C0LX.A0J("ResourceDownloadHMDMountReceiver", "This user doesn't use Assistant at all. Not warming up Assistant.");
            }
        }
    }
}
