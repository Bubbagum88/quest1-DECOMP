package com.oculus.ocms.eventhub.db_schema;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.appmanager.downloader.progress.OculusDownloadProgressTracker;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u001d\b\u0086\u0001\u0018\u0000 \u001f2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u001fB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012j\u0002\b\u0013j\u0002\b\u0014j\u0002\b\u0015j\u0002\b\u0016j\u0002\b\u0017j\u0002\b\u0018j\u0002\b\u0019j\u0002\b\u001aj\u0002\b\u001bj\u0002\b\u001cj\u0002\b\u001dj\u0002\b\u001e¨\u0006 "}, d2 = {"Lcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;", "", "eventName", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getEventName", "()Ljava/lang/String;", "INSTALL_REQUEST_EVENT", "INSTALL_STARTED_EVENT", "INSTALL_SUCCEEDED_EVENT", "INSTALL_ASSET_REQUEST_EVENT", "INSTALL_ASSET_STARTED_EVENT", "INSTALL_ASSET_SUCCEEDED_EVENT", "INSTALL_FAILED_EVENT", "INSTALL_CANCELLED_EVENT", "PRECONDITION_FAILURE_EVENT", "VERIFICATION_FAILED_EVENT", "UNINSTALL_STARTED_EVENT", "UNINSTALL_SUCCEEDED_EVENT", "UNINSTALL_FAILED_EVENT", "UNINSTALL_ASSET_RESULT_EVENT", "DOWNLOAD_SCHEDULED_EVENT", "DOWNLOAD_QUEUED_EVENT", "DOWNLOAD_STARTED_EVENT", "DOWNLOAD_PROGRESS_EVENT", "DOWNLOAD_CANCELLED_EVENT", "DOWNLOAD_SUCCEEDED_EVENT", "DOWNLOAD_FAILED_EVENT", "VERIFICATION_SUCCEEDED_EVENT", "APP_INSTALLER_APP_STATE_CHANGE_EVENT", "OCMS_APP_EVENT", "Companion", "fbandroid.java.com.oculus.ocms.eventhub.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum TelemetryEventType {
    INSTALL_REQUEST_EVENT(InstallerAnalytics.EVENT_INSTALL_REQUESTED),
    INSTALL_STARTED_EVENT(InstallerAnalytics.EVENT_INSTALL_STARTED),
    INSTALL_SUCCEEDED_EVENT(InstallerAnalytics.EVENT_INSTALL_SUCCEEDED),
    INSTALL_ASSET_REQUEST_EVENT(InstallerAnalytics.EVENT_INSTALL_ASSET_REQUESTED),
    INSTALL_ASSET_STARTED_EVENT(InstallerAnalytics.EVENT_INSTALL_ASSET_STARTED),
    INSTALL_ASSET_SUCCEEDED_EVENT(InstallerAnalytics.EVENT_INSTALL_ASSET_SUCCEEDED),
    INSTALL_FAILED_EVENT(InstallerAnalytics.EVENT_INSTALL_FAILED),
    INSTALL_CANCELLED_EVENT(InstallerAnalytics.EVENT_INSTALL_CANCELLED),
    PRECONDITION_FAILURE_EVENT("oculus_app_installer_preconditions_failure"),
    VERIFICATION_FAILED_EVENT(InstallerAnalytics.EVENT_VERIFICATION_FAILED),
    UNINSTALL_STARTED_EVENT(InstallerAnalytics.EVENT_UNINSTALL_STARTED),
    UNINSTALL_SUCCEEDED_EVENT(InstallerAnalytics.EVENT_UNINSTALL_SUCCEEDED),
    UNINSTALL_FAILED_EVENT(InstallerAnalytics.EVENT_UNINSTALL_FAILED),
    UNINSTALL_ASSET_RESULT_EVENT("oculus_app_installer_asset_uninstall_result"),
    DOWNLOAD_SCHEDULED_EVENT(InstallerAnalytics.EVENT_DOWNLOAD_SCHEDULED),
    DOWNLOAD_QUEUED_EVENT(InstallerAnalytics.EVENT_DOWNLOAD_QUEUED),
    DOWNLOAD_STARTED_EVENT(OculusDownloadProgressTracker.EVENT_DOWNLOAD_STARTED),
    DOWNLOAD_PROGRESS_EVENT(OculusDownloadProgressTracker.EVENT_DOWNLOAD_PROGRESS),
    DOWNLOAD_CANCELLED_EVENT(InstallerAnalytics.EVENT_DOWNLOAD_CANCELLED),
    DOWNLOAD_SUCCEEDED_EVENT(InstallerAnalytics.EVENT_DOWNLOAD_SUCCEEDED),
    DOWNLOAD_FAILED_EVENT(InstallerAnalytics.EVENT_DOWNLOAD_FAILED),
    VERIFICATION_SUCCEEDED_EVENT(InstallerAnalytics.EVENT_VERIFICATION_SUCCEEDED),
    APP_INSTALLER_APP_STATE_CHANGE_EVENT("oculus_app_installer_app_state_change"),
    OCMS_APP_EVENT("ocms_app_event");


    @NotNull
    public final String eventName;

    TelemetryEventType(String str) {
        this.eventName = str;
    }

    @NotNull
    public final String getEventName() {
        return this.eventName;
    }
}
