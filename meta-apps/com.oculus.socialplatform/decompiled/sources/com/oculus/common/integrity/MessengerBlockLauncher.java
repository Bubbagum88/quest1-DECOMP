package com.oculus.common.integrity;

import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerBlockLauncher extends BaseLauncher {
    public static final String MESSENGER_INTEGRITY_PATH = "messenger_integrity";
    public final String mReporterFBID;

    @Nullable
    public String mReturnRoute;
    public final String mTargetFBID;

    @Nullable
    public String mTargetName;

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getAppName() {
        return SystemUXRoute.SOCIAL_OVERLAY_PANEL.path();
    }

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getTag() {
        return LoggingUtil.tag(MessengerBlockLauncher.class);
    }

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getUri() {
        Uri.Builder appendQueryParameter = C1Gd.A0G("messenger_integrity").appendQueryParameter("user_fbid", this.mReporterFBID).appendQueryParameter("target_fbid", this.mTargetFBID);
        String str = this.mTargetName;
        if (str != null) {
            appendQueryParameter.appendQueryParameter("target_name", str);
        }
        String str2 = this.mReturnRoute;
        if (str2 != null) {
            appendQueryParameter.appendQueryParameter(MessengerIntegrityDialog.RETURN_ROUTE_KEY_PARAM, str2);
        }
        return C1Gc.A0s(appendQueryParameter);
    }

    public MessengerBlockLauncher setReportTargetName(@Nullable String str) {
        this.mTargetName = str;
        return this;
    }

    public MessengerBlockLauncher setReturnRoute(@Nullable String str) {
        this.mReturnRoute = str;
        return this;
    }

    public MessengerBlockLauncher(AndroidPanelApp androidPanelApp, String str, String str2) {
        super(androidPanelApp);
        this.mReporterFBID = str;
        this.mTargetFBID = str2;
    }
}
