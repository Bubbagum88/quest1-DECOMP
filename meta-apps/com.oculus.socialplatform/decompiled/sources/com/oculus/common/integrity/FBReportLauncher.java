package com.oculus.common.integrity;

import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBReportLauncher extends BaseLauncher {
    public static final String NO_OCULUS_USER_ID = "0";
    public final String mPackageName;
    public final String mReportTargetFBID;

    @Nullable
    public String mReportTargetName;
    public final String mReporterFBID;
    public final String mSourceName;

    @Nullable
    public String mThreadKey;

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getAppName() {
        return SystemUXRoute.USER_REPORT.path();
    }

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getTag() {
        return LoggingUtil.tag(FBReportLauncher.class);
    }

    public FBReportLauncher setReportTargetName(@Nullable String str) {
        this.mReportTargetName = str;
        return this;
    }

    public FBReportLauncher setThreadKey(@Nullable String str) {
        this.mThreadKey = str;
        return this;
    }

    public FBReportLauncher(AndroidPanelApp androidPanelApp, String str, String str2, String str3, String str4) {
        super(androidPanelApp);
        this.mReportTargetFBID = str3;
        this.mReporterFBID = str4;
        this.mPackageName = str;
        this.mSourceName = str2;
    }

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getUri() {
        Uri.Builder appendQueryParameter = C1Ge.A0C().encodedPath("/system_utilities/user_report/").appendPath(this.mPackageName).appendPath("0").appendPath(this.mSourceName).appendQueryParameter("reportee_fbid", this.mReportTargetFBID).appendQueryParameter("reporter_fbid", this.mReporterFBID);
        String str = this.mReportTargetName;
        if (str != null) {
            appendQueryParameter.appendQueryParameter("reportee_name", str);
        }
        String str2 = this.mThreadKey;
        if (str2 != null) {
            appendQueryParameter.appendQueryParameter("thread_key", str2);
        }
        return C1Gc.A0s(appendQueryParameter);
    }
}
