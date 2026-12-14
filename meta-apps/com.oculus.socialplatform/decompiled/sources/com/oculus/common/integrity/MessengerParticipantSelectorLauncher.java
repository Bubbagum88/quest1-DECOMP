package com.oculus.common.integrity;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerParticipantSelectorLauncher extends BaseLauncher {
    public static final String MESSENGER_INTEGRITY_PATH = "messenger_integrity";
    public final IntegrityActionType mActionType;
    public boolean mOnlyShowBlocked;
    public final String mReporterFBID;
    public final String mThreadKey;

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getAppName() {
        return SystemUXRoute.SOCIAL_OVERLAY_PANEL.path();
    }

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getTag() {
        return LoggingUtil.tag(MessengerParticipantSelectorLauncher.class);
    }

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getUri() {
        Uri.Builder appendQueryParameter = C1Gd.A0G("messenger_integrity").appendQueryParameter("action_type", this.mActionType.getParamString()).appendQueryParameter(MessengerIntegrityDialog.START_WITH_SELECTOR_PARAM, "true").appendQueryParameter(MessengerIntegrityDialog.ONLY_SHOW_BLOCKED_PARAM, String.valueOf(this.mOnlyShowBlocked)).appendQueryParameter("user_fbid", this.mReporterFBID).appendQueryParameter("thread_key", this.mThreadKey);
        IntegrityActionType integrityActionType = this.mActionType;
        if (integrityActionType == IntegrityActionType.OCCReport || integrityActionType == IntegrityActionType.OCCBlock || integrityActionType == IntegrityActionType.OCCUnBlock) {
            appendQueryParameter.appendQueryParameter(MessengerIntegrityDialog.RETURN_ROUTE_KEY_PARAM, SystemUXRoute.AUI_CHATS.path());
        }
        return C1Gc.A0s(appendQueryParameter);
    }

    public MessengerParticipantSelectorLauncher setOnlyShowBlocked(boolean z) {
        this.mOnlyShowBlocked = z;
        return this;
    }

    public MessengerParticipantSelectorLauncher(AndroidPanelApp androidPanelApp, String str, String str2, IntegrityActionType integrityActionType) {
        super(androidPanelApp);
        this.mOnlyShowBlocked = false;
        this.mReporterFBID = str;
        this.mThreadKey = str2;
        this.mActionType = integrityActionType;
    }
}
