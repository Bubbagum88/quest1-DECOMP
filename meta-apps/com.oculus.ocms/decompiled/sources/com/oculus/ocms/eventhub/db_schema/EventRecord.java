package com.oculus.ocms.eventhub.db_schema;

import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0Oj;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Entity(tableName = EventDatabaseConstants.EVENT_RECORD_TABLE)
@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\bG\n\u0002\u0018\u0002\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u008d\u0002\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\r\u0012\n\b\u0002\u0010\u000e\u001a\u0004\u0018\u00010\u000f\u0012\n\b\u0002\u0010\u0010\u001a\u0004\u0018\u00010\u0011\u0012\n\b\u0002\u0010\u0012\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u0013\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u0014\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0015\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0016\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0017\u001a\u0004\u0018\u00010\u0018\u0012\b\b\u0002\u0010\u0019\u001a\u00020\u001a\u0012\n\b\u0002\u0010\u001b\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u001c\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u001d\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u001e\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u001f\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010 \u001a\u0004\u0018\u00010!\u0012\n\b\u0002\u0010\"\u001a\u0004\u0018\u00010\u0003\u0012\n\b\u0002\u0010#\u001a\u0004\u0018\u00010\t¢\u0006\u0002\u0010$J\t\u0010K\u001a\u00020\u0003HÆ\u0003J\u000b\u0010L\u001a\u0004\u0018\u00010\tHÆ\u0003J\u0010\u0010M\u001a\u0004\u0018\u00010\u0005HÆ\u0003¢\u0006\u0002\u0010/J\u0010\u0010N\u001a\u0004\u0018\u00010\u0005HÆ\u0003¢\u0006\u0002\u0010/J\u0010\u0010O\u001a\u0004\u0018\u00010\u0005HÆ\u0003¢\u0006\u0002\u0010/J\u000b\u0010P\u001a\u0004\u0018\u00010\u0018HÆ\u0003J\t\u0010Q\u001a\u00020\u001aHÆ\u0003J\u000b\u0010R\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010S\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010T\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010U\u001a\u0004\u0018\u00010\tHÆ\u0003J\t\u0010V\u001a\u00020\u0005HÆ\u0003J\u000b\u0010W\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010X\u001a\u0004\u0018\u00010!HÆ\u0003J\u0010\u0010Y\u001a\u0004\u0018\u00010\u0003HÆ\u0003¢\u0006\u0002\u0010*J\u000b\u0010Z\u001a\u0004\u0018\u00010\tHÆ\u0003J\t\u0010[\u001a\u00020\u0007HÆ\u0003J\u000b\u0010\\\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010]\u001a\u0004\u0018\u00010\u000bHÆ\u0003J\u000b\u0010^\u001a\u0004\u0018\u00010\rHÆ\u0003J\u000b\u0010_\u001a\u0004\u0018\u00010\u000fHÆ\u0003J\u000b\u0010`\u001a\u0004\u0018\u00010\u0011HÆ\u0003J\u000b\u0010a\u001a\u0004\u0018\u00010\tHÆ\u0003J\u009a\u0002\u0010b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00072\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b2\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\r2\n\b\u0002\u0010\u000e\u001a\u0004\u0018\u00010\u000f2\n\b\u0002\u0010\u0010\u001a\u0004\u0018\u00010\u00112\n\b\u0002\u0010\u0012\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u0013\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u0014\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\u0015\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\u0016\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\u0017\u001a\u0004\u0018\u00010\u00182\b\b\u0002\u0010\u0019\u001a\u00020\u001a2\n\b\u0002\u0010\u001b\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u001c\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u001d\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u001e\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u001f\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010 \u001a\u0004\u0018\u00010!2\n\b\u0002\u0010\"\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010#\u001a\u0004\u0018\u00010\tHÆ\u0001¢\u0006\u0002\u0010cJ\u0013\u0010d\u001a\u00020\u001a2\b\u0010e\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010f\u001a\u00020\u0003HÖ\u0001J\t\u0010g\u001a\u00020\tHÖ\u0001J\u000e\u0010g\u001a\u00020\t2\u0006\u0010h\u001a\u00020iR\u0018\u0010\u001c\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b%\u0010&R\u0018\u0010\u001e\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b'\u0010&R\u0018\u0010\u001f\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b(\u0010&R\u001a\u0010\"\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\n\n\u0002\u0010+\u001a\u0004\b)\u0010*R\u0018\u0010 \u001a\u0004\u0018\u00010!8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b,\u0010-R\u001a\u0010\u0014\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\n\n\u0002\u00100\u001a\u0004\b.\u0010/R\u0016\u0010\u0019\u001a\u00020\u001a8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b1\u00102R\u0018\u0010\u001d\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b3\u0010&R\u001a\u0010\u0016\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\n\n\u0002\u00100\u001a\u0004\b4\u0010/R\u0016\u0010\u0006\u001a\u00020\u00078\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b5\u00106R\u0018\u0010\u0013\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b7\u0010&R\u0018\u0010\u0010\u001a\u0004\u0018\u00010\u00118\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b8\u00109R\u0018\u0010\n\u001a\u0004\u0018\u00010\u000b8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b:\u0010;R\u0018\u0010\u0012\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b<\u0010&R\u0018\u0010\f\u001a\u0004\u0018\u00010\r8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b=\u0010>R\u0018\u0010\u000e\u001a\u0004\u0018\u00010\u000f8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b?\u0010@R\u0018\u0010\b\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bA\u0010&R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bB\u0010CR\u0018\u0010#\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bD\u0010&R\u0018\u0010\u0017\u001a\u0004\u0018\u00010\u00188\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bE\u0010FR\u0018\u0010\u001b\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bG\u0010&R\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bH\u0010IR\u001a\u0010\u0015\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\n\n\u0002\u00100\u001a\u0004\bJ\u0010/¨\u0006j"}, d2 = {"Lcom/oculus/ocms/eventhub/db_schema/EventRecord;", "", "record_id", "", "timestamp", "", "event_type", "Lcom/oculus/ocms/eventhub/db_schema/EventType;", "package_name", "", EventDatabaseConstants.INSTALL_SCOPE_COLUMN, "Lcom/oculus/ocms/installer2/common/InstallScope;", EventDatabaseConstants.INSTALL_TASK_STATE_COLUMN, "Lcom/oculus/ocms/installer2/common/InstallTaskState;", EventDatabaseConstants.INSTALL_TASK_STATUS_CODE_COLUMN, "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", EventDatabaseConstants.INSTALL_REQUEST_ACTION_COLUMN, "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", EventDatabaseConstants.INSTALL_TASK_JOB_ID_COLUMN, "file_name", EventDatabaseConstants.COMPLETED_PROGRESS_COLUMN, EventDatabaseConstants.TOTAL_PROGRESS_COLUMN, EventDatabaseConstants.DOWNLOAD_SPEED_COLUMN, "stop_reason", "Lcom/oculus/ocms/installer2/common/StopReason;", EventDatabaseConstants.DESTINATION_INCLUDE_UI_COLUMN, "", EventDatabaseConstants.TELEMETRY_EVENT_TYPE_COLUMN, "app_id", EventDatabaseConstants.DETAILS_COLUMN, EventDatabaseConstants.BACKUP_ID_COLUMN, EventDatabaseConstants.BACKUP_PACKAGES_COLUMN, EventDatabaseConstants.CLOUD_BACKUP_STATUS_COLUMN, "Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", EventDatabaseConstants.CLOUD_BACKUP_RESULT_CODE_COLUMN, "request_origin", "(IJLcom/oculus/ocms/eventhub/db_schema/EventType;Ljava/lang/String;Lcom/oculus/ocms/installer2/common/InstallScope;Lcom/oculus/ocms/installer2/common/InstallTaskState;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Long;Ljava/lang/Long;Ljava/lang/Long;Lcom/oculus/ocms/installer2/common/StopReason;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;Ljava/lang/Integer;Ljava/lang/String;)V", "getApp_id", "()Ljava/lang/String;", "getBackup_id", "getBackup_packages", "getCloud_backup_result_code", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "getCloud_backup_status", "()Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "getCompleted_progress", "()Ljava/lang/Long;", "Ljava/lang/Long;", "getDestination_include_ui", "()Z", "getDetails", "getDownload_speed", "getEvent_type", "()Lcom/oculus/ocms/eventhub/db_schema/EventType;", "getFile_name", "getInstall_request_action", "()Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "getInstall_scope", "()Lcom/oculus/ocms/installer2/common/InstallScope;", "getInstall_task_job_id", "getInstall_task_state", "()Lcom/oculus/ocms/installer2/common/InstallTaskState;", "getInstall_task_status_code", "()Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "getPackage_name", "getRecord_id", "()I", "getRequest_origin", "getStop_reason", "()Lcom/oculus/ocms/installer2/common/StopReason;", "getTelemetry_event_type", "getTimestamp", "()J", "getTotal_progress", "component1", "component10", "component11", "component12", "component13", "component14", "component15", "component16", "component17", "component18", "component19", "component2", "component20", "component21", "component22", "component23", "component3", "component4", "component5", "component6", "component7", "component8", "component9", "copy", "(IJLcom/oculus/ocms/eventhub/db_schema/EventType;Ljava/lang/String;Lcom/oculus/ocms/installer2/common/InstallScope;Lcom/oculus/ocms/installer2/common/InstallTaskState;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Long;Ljava/lang/Long;Ljava/lang/Long;Lcom/oculus/ocms/installer2/common/StopReason;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;Ljava/lang/Integer;Ljava/lang/String;)Lcom/oculus/ocms/eventhub/db_schema/EventRecord;", "equals", "other", "hashCode", "toString", "gson", "Lcom/google/gson/Gson;", "fbandroid.java.com.oculus.ocms.eventhub.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = C0Oj.KEEP, toString_uniqueJvmName = C0Oj.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class EventRecord {

    @ColumnInfo(name = "app_id")
    @Nullable
    public final String app_id;

    @ColumnInfo(name = EventDatabaseConstants.BACKUP_ID_COLUMN)
    @Nullable
    public final String backup_id;

    @ColumnInfo(name = EventDatabaseConstants.BACKUP_PACKAGES_COLUMN)
    @Nullable
    public final String backup_packages;

    @ColumnInfo(name = EventDatabaseConstants.CLOUD_BACKUP_RESULT_CODE_COLUMN)
    @Nullable
    public final Integer cloud_backup_result_code;

    @ColumnInfo(name = EventDatabaseConstants.CLOUD_BACKUP_STATUS_COLUMN)
    @Nullable
    public final CloudBackupStatus cloud_backup_status;

    @ColumnInfo(name = EventDatabaseConstants.COMPLETED_PROGRESS_COLUMN)
    @Nullable
    public final Long completed_progress;

    @ColumnInfo(name = EventDatabaseConstants.DESTINATION_INCLUDE_UI_COLUMN)
    public final boolean destination_include_ui;

    @ColumnInfo(name = EventDatabaseConstants.DETAILS_COLUMN)
    @Nullable
    public final String details;

    @ColumnInfo(name = EventDatabaseConstants.DOWNLOAD_SPEED_COLUMN)
    @Nullable
    public final Long download_speed;

    @ColumnInfo(name = "event_type")
    @NotNull
    public final EventType event_type;

    @ColumnInfo(name = "file_name")
    @Nullable
    public final String file_name;

    @ColumnInfo(name = EventDatabaseConstants.INSTALL_REQUEST_ACTION_COLUMN)
    @Nullable
    public final InstallRequestAction install_request_action;

    @ColumnInfo(name = EventDatabaseConstants.INSTALL_SCOPE_COLUMN)
    @Nullable
    public final InstallScope install_scope;

    @ColumnInfo(name = EventDatabaseConstants.INSTALL_TASK_JOB_ID_COLUMN)
    @Nullable
    public final String install_task_job_id;

    @ColumnInfo(name = EventDatabaseConstants.INSTALL_TASK_STATE_COLUMN)
    @Nullable
    public final InstallTaskState install_task_state;

    @ColumnInfo(name = EventDatabaseConstants.INSTALL_TASK_STATUS_CODE_COLUMN)
    @Nullable
    public final InstallTaskStatusCode install_task_status_code;

    @ColumnInfo(name = "package_name")
    @Nullable
    public final String package_name;

    @PrimaryKey(autoGenerate = true)
    public final int record_id;

    @ColumnInfo(name = "request_origin")
    @Nullable
    public final String request_origin;

    @ColumnInfo(name = "stop_reason")
    @Nullable
    public final StopReason stop_reason;

    @ColumnInfo(name = EventDatabaseConstants.TELEMETRY_EVENT_TYPE_COLUMN)
    @Nullable
    public final String telemetry_event_type;

    @ColumnInfo(name = "timestamp")
    public final long timestamp;

    @ColumnInfo(name = EventDatabaseConstants.TOTAL_PROGRESS_COLUMN)
    @Nullable
    public final Long total_progress;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof EventRecord) {
                EventRecord eventRecord = (EventRecord) other;
                if (this.record_id != eventRecord.record_id || this.timestamp != eventRecord.timestamp || this.event_type != eventRecord.event_type || !C0Z0.A0C(this.package_name, eventRecord.package_name) || this.install_scope != eventRecord.install_scope || this.install_task_state != eventRecord.install_task_state || this.install_task_status_code != eventRecord.install_task_status_code || this.install_request_action != eventRecord.install_request_action || !C0Z0.A0C(this.install_task_job_id, eventRecord.install_task_job_id) || !C0Z0.A0C(this.file_name, eventRecord.file_name) || !C0Z0.A0C(this.completed_progress, eventRecord.completed_progress) || !C0Z0.A0C(this.total_progress, eventRecord.total_progress) || !C0Z0.A0C(this.download_speed, eventRecord.download_speed) || this.stop_reason != eventRecord.stop_reason || this.destination_include_ui != eventRecord.destination_include_ui || !C0Z0.A0C(this.telemetry_event_type, eventRecord.telemetry_event_type) || !C0Z0.A0C(this.app_id, eventRecord.app_id) || !C0Z0.A0C(this.details, eventRecord.details) || !C0Z0.A0C(this.backup_id, eventRecord.backup_id) || !C0Z0.A0C(this.backup_packages, eventRecord.backup_packages) || this.cloud_backup_status != eventRecord.cloud_backup_status || !C0Z0.A0C(this.cloud_backup_result_code, eventRecord.cloud_backup_result_code) || !C0Z0.A0C(this.request_origin, eventRecord.request_origin)) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final int hashCode() {
        int iA01 = (((C04780kz.A01(Integer.valueOf(this.record_id).hashCode() * 31, this.timestamp) + this.event_type.hashCode()) * 31) + C04780kz.A04(this.package_name)) * 31;
        InstallScope installScope = this.install_scope;
        int iHashCode = (iA01 + (installScope == null ? 0 : installScope.hashCode())) * 31;
        InstallTaskState installTaskState = this.install_task_state;
        int iHashCode2 = (iHashCode + (installTaskState == null ? 0 : installTaskState.hashCode())) * 31;
        InstallTaskStatusCode installTaskStatusCode = this.install_task_status_code;
        int iHashCode3 = (iHashCode2 + (installTaskStatusCode == null ? 0 : installTaskStatusCode.hashCode())) * 31;
        InstallRequestAction installRequestAction = this.install_request_action;
        int iHashCode4 = (((((((((((iHashCode3 + (installRequestAction == null ? 0 : installRequestAction.hashCode())) * 31) + C04780kz.A04(this.install_task_job_id)) * 31) + C04780kz.A04(this.file_name)) * 31) + AnonymousClass000.A02(this.completed_progress)) * 31) + AnonymousClass000.A02(this.total_progress)) * 31) + AnonymousClass000.A02(this.download_speed)) * 31;
        StopReason stopReason = this.stop_reason;
        int iHashCode5 = (iHashCode4 + (stopReason == null ? 0 : stopReason.hashCode())) * 31;
        boolean z = this.destination_include_ui;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int iA04 = (((((((((((iHashCode5 + i) * 31) + C04780kz.A04(this.telemetry_event_type)) * 31) + C04780kz.A04(this.app_id)) * 31) + C04780kz.A04(this.details)) * 31) + C04780kz.A04(this.backup_id)) * 31) + C04780kz.A04(this.backup_packages)) * 31;
        CloudBackupStatus cloudBackupStatus = this.cloud_backup_status;
        int iHashCode6 = (((iA04 + (cloudBackupStatus == null ? 0 : cloudBackupStatus.hashCode())) * 31) + AnonymousClass000.A02(this.cloud_backup_result_code)) * 31;
        String str = this.request_origin;
        return iHashCode6 + (str != null ? str.hashCode() : 0);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("EventRecord(record_id=");
        sbA0Y.append(this.record_id);
        sbA0Y.append(", timestamp=");
        sbA0Y.append(this.timestamp);
        sbA0Y.append(", event_type=");
        sbA0Y.append(this.event_type);
        sbA0Y.append(", package_name=");
        sbA0Y.append(this.package_name);
        sbA0Y.append(", install_scope=");
        sbA0Y.append(this.install_scope);
        sbA0Y.append(", install_task_state=");
        sbA0Y.append(this.install_task_state);
        sbA0Y.append(", install_task_status_code=");
        sbA0Y.append(this.install_task_status_code);
        sbA0Y.append(", install_request_action=");
        sbA0Y.append(this.install_request_action);
        sbA0Y.append(", install_task_job_id=");
        sbA0Y.append(this.install_task_job_id);
        sbA0Y.append(", file_name=");
        sbA0Y.append(this.file_name);
        sbA0Y.append(", completed_progress=");
        sbA0Y.append(this.completed_progress);
        sbA0Y.append(", total_progress=");
        sbA0Y.append(this.total_progress);
        sbA0Y.append(", download_speed=");
        sbA0Y.append(this.download_speed);
        sbA0Y.append(", stop_reason=");
        sbA0Y.append(this.stop_reason);
        sbA0Y.append(", destination_include_ui=");
        sbA0Y.append(this.destination_include_ui);
        sbA0Y.append(", telemetry_event_type=");
        sbA0Y.append(this.telemetry_event_type);
        sbA0Y.append(", app_id=");
        sbA0Y.append(this.app_id);
        sbA0Y.append(", details=");
        sbA0Y.append(this.details);
        sbA0Y.append(", backup_id=");
        sbA0Y.append(this.backup_id);
        sbA0Y.append(", backup_packages=");
        sbA0Y.append(this.backup_packages);
        sbA0Y.append(", cloud_backup_status=");
        sbA0Y.append(this.cloud_backup_status);
        sbA0Y.append(", cloud_backup_result_code=");
        sbA0Y.append(this.cloud_backup_result_code);
        sbA0Y.append(", request_origin=");
        sbA0Y.append(this.request_origin);
        return AnonymousClass000.A0S(sbA0Y, ')');
    }

    public EventRecord(CloudBackupStatus cloudBackupStatus, EventType eventType, @NotNull InstallRequestAction installRequestAction, @Nullable InstallScope installScope, @Nullable InstallTaskState installTaskState, @Nullable InstallTaskStatusCode installTaskStatusCode, @Nullable StopReason stopReason, @Nullable Integer num, @Nullable Long l, @Nullable Long l2, @Nullable Long l3, @Nullable String str, @Nullable String str2, @Nullable String str3, String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7, @Nullable String str8, @Nullable String str9, @Nullable int i, @Nullable long j, @Nullable boolean z) {
        C0Z0.A06(eventType, 3);
        this.record_id = i;
        this.timestamp = j;
        this.event_type = eventType;
        this.package_name = str;
        this.install_scope = installScope;
        this.install_task_state = installTaskState;
        this.install_task_status_code = installTaskStatusCode;
        this.install_request_action = installRequestAction;
        this.install_task_job_id = str2;
        this.file_name = str3;
        this.completed_progress = l;
        this.total_progress = l2;
        this.download_speed = l3;
        this.stop_reason = stopReason;
        this.destination_include_ui = z;
        this.telemetry_event_type = str4;
        this.app_id = str5;
        this.details = str6;
        this.backup_id = str7;
        this.backup_packages = str8;
        this.cloud_backup_status = cloudBackupStatus;
        this.cloud_backup_result_code = num;
        this.request_origin = str9;
    }
}
