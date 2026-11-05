package com.oculus.panelapp.bugreporter;

import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: DataPermissionViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DataPermissionViewModel extends BaseObservable {
    private boolean attachLogs;

    @NotNull
    private final BugReporterUtil bugReportUtil;

    @NotNull
    private final BugReporterPanelApp panelApp;

    public DataPermissionViewModel(@NotNull BugReporterUtil bugReportUtil, @NotNull BugReporterPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(bugReportUtil, "bugReportUtil");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.bugReportUtil = bugReportUtil;
        this.panelApp = panelApp;
        this.attachLogs = true;
    }

    @Bindable
    public final boolean getAttachLogs() {
        return !this.bugReportUtil.isPublicUser() && this.attachLogs;
    }

    public final void setAttachLogs(boolean z) {
        if (this.attachLogs != z) {
            this.attachLogs = z;
            notifyPropertyChanged(BR.attachLogs);
        }
    }

    public final boolean isControlBarEnabled() {
        return this.panelApp.getIsControlBarEnabled();
    }
}
