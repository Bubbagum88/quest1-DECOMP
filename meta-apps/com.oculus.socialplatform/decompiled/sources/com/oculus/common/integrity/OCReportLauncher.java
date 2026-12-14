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
public class OCReportLauncher extends BaseLauncher {
    public final String mPackageName;
    public final String mReportTargetId;
    public final String mSourceName;

    @Nullable
    public String mThreadKey;

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getAppName() {
        return SystemUXRoute.USER_REPORT.path();
    }

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getTag() {
        return LoggingUtil.tag(OCReportLauncher.class);
    }

    public OCReportLauncher setThreadKey(@Nullable String str) {
        this.mThreadKey = str;
        return this;
    }

    public OCReportLauncher(AndroidPanelApp androidPanelApp, String str, String str2, String str3) {
        super(androidPanelApp);
        this.mThreadKey = null;
        this.mPackageName = str;
        this.mSourceName = str2;
        this.mReportTargetId = str3;
    }

    @Override // com.oculus.common.integrity.BaseLauncher
    public String getUri() {
        Uri.Builder appendPath = C1Ge.A0C().encodedPath("/system_utilities/user_report/").appendPath(this.mPackageName).appendPath(this.mReportTargetId).appendPath(this.mSourceName);
        String str = this.mThreadKey;
        if (str != null) {
            appendPath.appendQueryParameter("thread_id", str);
        }
        return C1Gc.A0s(appendPath);
    }
}
