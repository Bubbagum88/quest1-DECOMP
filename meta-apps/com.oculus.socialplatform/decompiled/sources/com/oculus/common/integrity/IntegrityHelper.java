package com.oculus.common.integrity;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.AndroidPanelApp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class IntegrityHelper {
    public final AndroidPanelApp mPanelApp;

    public MessengerBlockLauncher blockMessenger(String str, String str2) {
        return new MessengerBlockLauncher(this.mPanelApp, str, str2);
    }

    public MessengerParticipantSelectorLauncher participantSelector(String str, String str2, IntegrityActionType integrityActionType) {
        return new MessengerParticipantSelectorLauncher(this.mPanelApp, str, str2, integrityActionType);
    }

    public FBReportLauncher reportFB(String str, String str2, String str3, String str4) {
        return new FBReportLauncher(this.mPanelApp, str, str2, str3, str4);
    }

    public OCReportLauncher reportOC(String str, String str2, String str3) {
        return new OCReportLauncher(this.mPanelApp, str, str2, str3);
    }

    public IntegrityHelper(AndroidPanelApp androidPanelApp) {
        this.mPanelApp = androidPanelApp;
    }
}
