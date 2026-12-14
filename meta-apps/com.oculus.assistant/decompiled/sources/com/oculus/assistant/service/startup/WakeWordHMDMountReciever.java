package com.oculus.assistant.service.startup;

import X.C02940Rv;
import X.C03710a4;
import X.C09190os;
import X.C09740po;
import X.C09910qC;
import X.C0LX;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.oculus.assistant.config.AssistantDeviceSettings;
import com.oculus.os.Version;
import com.oculus.os.VoiceAssistantManager;

/* loaded from: classes2.dex */
public final class WakeWordHMDMountReciever extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        C02940Rv.A07(intent, 1);
        if (C03710a4.A04() && C09910qC.A01.A05()) {
            String action = intent.getAction();
            if (Version.CURRENT_SDK_VERSION < 59 || !"com.oculus.intent.action.MOUNT_STATE_CHANGED".equals(action)) {
                return;
            }
            Bundle extras = intent.getExtras();
            boolean z = extras != null && extras.getBoolean("state");
            VoiceAssistantManager voiceAssistantManager = new VoiceAssistantManager();
            new Handler(Looper.getMainLooper());
            try {
                if (z) {
                    C0LX.A0F("WakeWordHMDMountReciever", "Got HMD Mounted event");
                    voiceAssistantManager.startAudioCapture();
                    C0LX.A0F("WakeWordHMDMountReciever", "Started audio capture");
                } else {
                    if (AssistantDeviceSettings.INSTANCE.isDeskModeEnabled()) {
                        C0LX.A0F("WakeWordHMDMountReciever", "Unmounted but in Desk Mode, continuing to capture!");
                        return;
                    }
                    C0LX.A0F("WakeWordHMDMountReciever", "Got HMD UnMounted event");
                    voiceAssistantManager.stopAudioCapture();
                    C0LX.A0F("WakeWordHMDMountReciever", "Stopped audio capture");
                }
            } catch (IllegalStateException e) {
                C09190os A00 = C09190os.A00();
                AssistantLogger assistantLogger = C09740po.A00;
                assistantLogger.setAnalyticsManager(A00);
                assistantLogger.logException("Couldn't control wakeword service", e);
            }
        }
    }
}
