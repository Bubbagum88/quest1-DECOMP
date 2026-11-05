package com.oculus.ocms.eventhub.db_schema;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0018\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\u001c"}, d2 = {"Lcom/oculus/ocms/eventhub/db_schema/EventDatabaseConstants;", "", "()V", "APP_ID_COLUMN", "", "BACKUP_ID_COLUMN", "BACKUP_PACKAGES_COLUMN", "CLOUD_BACKUP_RESULT_CODE_COLUMN", "CLOUD_BACKUP_STATUS_COLUMN", "COMPLETED_PROGRESS_COLUMN", "DESTINATION_INCLUDE_UI_COLUMN", "DETAILS_COLUMN", "DOWNLOAD_SPEED_COLUMN", "EVENT_DATABASE_NAME", "EVENT_RECORD_TABLE", "EVENT_TIMESTAMP_COLUMN", "EVENT_TYPE_COLUMN", "FILE_NAME_COLUMN", "INSTALL_REQUEST_ACTION_COLUMN", "INSTALL_SCOPE_COLUMN", "INSTALL_TASK_JOB_ID_COLUMN", "INSTALL_TASK_STATE_COLUMN", "INSTALL_TASK_STATUS_CODE_COLUMN", "PACKAGE_NAME_COLUMN", "REQUEST_ORIGIN_COLUMN", "STOP_REASON_COLUMN", "TELEMETRY_EVENT_TYPE_COLUMN", "TOTAL_PROGRESS_COLUMN", "fbandroid.java.com.oculus.ocms.eventhub.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class EventDatabaseConstants {

    @NotNull
    public static final String APP_ID_COLUMN = "app_id";

    @NotNull
    public static final String BACKUP_ID_COLUMN = "backup_id";

    @NotNull
    public static final String BACKUP_PACKAGES_COLUMN = "backup_packages";

    @NotNull
    public static final String CLOUD_BACKUP_RESULT_CODE_COLUMN = "cloud_backup_result_code";

    @NotNull
    public static final String CLOUD_BACKUP_STATUS_COLUMN = "cloud_backup_status";

    @NotNull
    public static final String COMPLETED_PROGRESS_COLUMN = "completed_progress";

    @NotNull
    public static final String DESTINATION_INCLUDE_UI_COLUMN = "destination_include_ui";

    @NotNull
    public static final String DETAILS_COLUMN = "details";

    @NotNull
    public static final String DOWNLOAD_SPEED_COLUMN = "download_speed";

    @NotNull
    public static final String EVENT_DATABASE_NAME = "event_database";

    @NotNull
    public static final String EVENT_RECORD_TABLE = "event_records";

    @NotNull
    public static final String EVENT_TIMESTAMP_COLUMN = "timestamp";

    @NotNull
    public static final String EVENT_TYPE_COLUMN = "event_type";

    @NotNull
    public static final String FILE_NAME_COLUMN = "file_name";

    @NotNull
    public static final String INSTALL_REQUEST_ACTION_COLUMN = "install_request_action";

    @NotNull
    public static final String INSTALL_SCOPE_COLUMN = "install_scope";

    @NotNull
    public static final String INSTALL_TASK_JOB_ID_COLUMN = "install_task_job_id";

    @NotNull
    public static final String INSTALL_TASK_STATE_COLUMN = "install_task_state";

    @NotNull
    public static final String INSTALL_TASK_STATUS_CODE_COLUMN = "install_task_status_code";

    @NotNull
    public static final EventDatabaseConstants INSTANCE = new EventDatabaseConstants();

    @NotNull
    public static final String PACKAGE_NAME_COLUMN = "package_name";

    @NotNull
    public static final String REQUEST_ORIGIN_COLUMN = "request_origin";

    @NotNull
    public static final String STOP_REASON_COLUMN = "stop_reason";

    @NotNull
    public static final String TELEMETRY_EVENT_TYPE_COLUMN = "telemetry_event_type";

    @NotNull
    public static final String TOTAL_PROGRESS_COLUMN = "total_progress";
}
