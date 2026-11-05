package com.oculus.ocms.eventhub.db_schema;

import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;
import com.facebook.FacebookSdk;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import com.squareup.okhttp.internal.framed.Http2;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C0V8;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Entity(tableName = EventDatabaseConstants.EVENT_RECORD_TABLE)
@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\bG\n\u0002\u0018\u0002\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u008d\u0002\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\r\u0012\n\b\u0002\u0010\u000e\u001a\u0004\u0018\u00010\u000f\u0012\n\b\u0002\u0010\u0010\u001a\u0004\u0018\u00010\u0011\u0012\n\b\u0002\u0010\u0012\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u0013\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u0014\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0015\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0016\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0017\u001a\u0004\u0018\u00010\u0018\u0012\b\b\u0002\u0010\u0019\u001a\u00020\u001a\u0012\n\b\u0002\u0010\u001b\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u001c\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u001d\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u001e\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\u001f\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010 \u001a\u0004\u0018\u00010!\u0012\n\b\u0002\u0010\"\u001a\u0004\u0018\u00010\u0003\u0012\n\b\u0002\u0010#\u001a\u0004\u0018\u00010\t¢\u0006\u0002\u0010$J\t\u0010K\u001a\u00020\u0003HÆ\u0003J\u000b\u0010L\u001a\u0004\u0018\u00010\tHÆ\u0003J\u0010\u0010M\u001a\u0004\u0018\u00010\u0005HÆ\u0003¢\u0006\u0002\u0010/J\u0010\u0010N\u001a\u0004\u0018\u00010\u0005HÆ\u0003¢\u0006\u0002\u0010/J\u0010\u0010O\u001a\u0004\u0018\u00010\u0005HÆ\u0003¢\u0006\u0002\u0010/J\u000b\u0010P\u001a\u0004\u0018\u00010\u0018HÆ\u0003J\t\u0010Q\u001a\u00020\u001aHÆ\u0003J\u000b\u0010R\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010S\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010T\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010U\u001a\u0004\u0018\u00010\tHÆ\u0003J\t\u0010V\u001a\u00020\u0005HÆ\u0003J\u000b\u0010W\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010X\u001a\u0004\u0018\u00010!HÆ\u0003J\u0010\u0010Y\u001a\u0004\u0018\u00010\u0003HÆ\u0003¢\u0006\u0002\u0010*J\u000b\u0010Z\u001a\u0004\u0018\u00010\tHÆ\u0003J\t\u0010[\u001a\u00020\u0007HÆ\u0003J\u000b\u0010\\\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010]\u001a\u0004\u0018\u00010\u000bHÆ\u0003J\u000b\u0010^\u001a\u0004\u0018\u00010\rHÆ\u0003J\u000b\u0010_\u001a\u0004\u0018\u00010\u000fHÆ\u0003J\u000b\u0010`\u001a\u0004\u0018\u00010\u0011HÆ\u0003J\u000b\u0010a\u001a\u0004\u0018\u00010\tHÆ\u0003J\u009a\u0002\u0010b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00072\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b2\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\r2\n\b\u0002\u0010\u000e\u001a\u0004\u0018\u00010\u000f2\n\b\u0002\u0010\u0010\u001a\u0004\u0018\u00010\u00112\n\b\u0002\u0010\u0012\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u0013\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u0014\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\u0015\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\u0016\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\u0017\u001a\u0004\u0018\u00010\u00182\b\b\u0002\u0010\u0019\u001a\u00020\u001a2\n\b\u0002\u0010\u001b\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u001c\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u001d\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u001e\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\u001f\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010 \u001a\u0004\u0018\u00010!2\n\b\u0002\u0010\"\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010#\u001a\u0004\u0018\u00010\tHÆ\u0001¢\u0006\u0002\u0010cJ\u0013\u0010d\u001a\u00020\u001a2\b\u0010e\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010f\u001a\u00020\u0003HÖ\u0001J\t\u0010g\u001a\u00020\tHÖ\u0001J\u000e\u0010g\u001a\u00020\t2\u0006\u0010h\u001a\u00020iR\u0018\u0010\u001c\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b%\u0010&R\u0018\u0010\u001e\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b'\u0010&R\u0018\u0010\u001f\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b(\u0010&R\u001a\u0010\"\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\n\n\u0002\u0010+\u001a\u0004\b)\u0010*R\u0018\u0010 \u001a\u0004\u0018\u00010!8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b,\u0010-R\u001a\u0010\u0014\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\n\n\u0002\u00100\u001a\u0004\b.\u0010/R\u0016\u0010\u0019\u001a\u00020\u001a8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b1\u00102R\u0018\u0010\u001d\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b3\u0010&R\u001a\u0010\u0016\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\n\n\u0002\u00100\u001a\u0004\b4\u0010/R\u0016\u0010\u0006\u001a\u00020\u00078\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b5\u00106R\u0018\u0010\u0013\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b7\u0010&R\u0018\u0010\u0010\u001a\u0004\u0018\u00010\u00118\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b8\u00109R\u0018\u0010\n\u001a\u0004\u0018\u00010\u000b8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b:\u0010;R\u0018\u0010\u0012\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b<\u0010&R\u0018\u0010\f\u001a\u0004\u0018\u00010\r8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b=\u0010>R\u0018\u0010\u000e\u001a\u0004\u0018\u00010\u000f8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b?\u0010@R\u0018\u0010\b\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bA\u0010&R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bB\u0010CR\u0018\u0010#\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bD\u0010&R\u0018\u0010\u0017\u001a\u0004\u0018\u00010\u00188\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bE\u0010FR\u0018\u0010\u001b\u001a\u0004\u0018\u00010\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bG\u0010&R\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bH\u0010IR\u001a\u0010\u0015\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\n\n\u0002\u00100\u001a\u0004\bJ\u0010/¨\u0006j"}, d2 = {"Lcom/oculus/ocms/eventhub/db_schema/EventRecord;", "", "record_id", "", "timestamp", "", "event_type", "Lcom/oculus/ocms/eventhub/db_schema/EventType;", "package_name", "", EventDatabaseConstants.INSTALL_SCOPE_COLUMN, "Lcom/oculus/ocms/installer2/common/InstallScope;", EventDatabaseConstants.INSTALL_TASK_STATE_COLUMN, "Lcom/oculus/ocms/installer2/common/InstallTaskState;", EventDatabaseConstants.INSTALL_TASK_STATUS_CODE_COLUMN, "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", EventDatabaseConstants.INSTALL_REQUEST_ACTION_COLUMN, "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", EventDatabaseConstants.INSTALL_TASK_JOB_ID_COLUMN, "file_name", EventDatabaseConstants.COMPLETED_PROGRESS_COLUMN, EventDatabaseConstants.TOTAL_PROGRESS_COLUMN, EventDatabaseConstants.DOWNLOAD_SPEED_COLUMN, EventDatabaseConstants.STOP_REASON_COLUMN, "Lcom/oculus/ocms/installer2/common/StopReason;", EventDatabaseConstants.DESTINATION_INCLUDE_UI_COLUMN, "", EventDatabaseConstants.TELEMETRY_EVENT_TYPE_COLUMN, "app_id", EventDatabaseConstants.DETAILS_COLUMN, EventDatabaseConstants.BACKUP_ID_COLUMN, EventDatabaseConstants.BACKUP_PACKAGES_COLUMN, EventDatabaseConstants.CLOUD_BACKUP_STATUS_COLUMN, "Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", EventDatabaseConstants.CLOUD_BACKUP_RESULT_CODE_COLUMN, "request_origin", "(IJLcom/oculus/ocms/eventhub/db_schema/EventType;Ljava/lang/String;Lcom/oculus/ocms/installer2/common/InstallScope;Lcom/oculus/ocms/installer2/common/InstallTaskState;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Long;Ljava/lang/Long;Ljava/lang/Long;Lcom/oculus/ocms/installer2/common/StopReason;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;Ljava/lang/Integer;Ljava/lang/String;)V", "getApp_id", "()Ljava/lang/String;", "getBackup_id", "getBackup_packages", "getCloud_backup_result_code", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "getCloud_backup_status", "()Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "getCompleted_progress", "()Ljava/lang/Long;", "Ljava/lang/Long;", "getDestination_include_ui", "()Z", "getDetails", "getDownload_speed", "getEvent_type", "()Lcom/oculus/ocms/eventhub/db_schema/EventType;", "getFile_name", "getInstall_request_action", "()Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "getInstall_scope", "()Lcom/oculus/ocms/installer2/common/InstallScope;", "getInstall_task_job_id", "getInstall_task_state", "()Lcom/oculus/ocms/installer2/common/InstallTaskState;", "getInstall_task_status_code", "()Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "getPackage_name", "getRecord_id", "()I", "getRequest_origin", "getStop_reason", "()Lcom/oculus/ocms/installer2/common/StopReason;", "getTelemetry_event_type", "getTimestamp", "()J", "getTotal_progress", "component1", "component10", "component11", "component12", "component13", "component14", "component15", "component16", "component17", "component18", "component19", "component2", "component20", "component21", "component22", "component23", "component3", "component4", "component5", "component6", "component7", "component8", "component9", "copy", "(IJLcom/oculus/ocms/eventhub/db_schema/EventType;Ljava/lang/String;Lcom/oculus/ocms/installer2/common/InstallScope;Lcom/oculus/ocms/installer2/common/InstallTaskState;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Long;Ljava/lang/Long;Ljava/lang/Long;Lcom/oculus/ocms/installer2/common/StopReason;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;Ljava/lang/Integer;Ljava/lang/String;)Lcom/oculus/ocms/eventhub/db_schema/EventRecord;", "equals", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "toString", "gson", "Lcom/google/gson/Gson;", "fbandroid.java.com.oculus.ocms.eventhub.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.KEEP)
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

    @ColumnInfo(name = EventDatabaseConstants.STOP_REASON_COLUMN)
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
                if (this.record_id != eventRecord.record_id || this.timestamp != eventRecord.timestamp || this.event_type != eventRecord.event_type || !C03900dT.A0C(this.package_name, eventRecord.package_name) || this.install_scope != eventRecord.install_scope || this.install_task_state != eventRecord.install_task_state || this.install_task_status_code != eventRecord.install_task_status_code || this.install_request_action != eventRecord.install_request_action || !C03900dT.A0C(this.install_task_job_id, eventRecord.install_task_job_id) || !C03900dT.A0C(this.file_name, eventRecord.file_name) || !C03900dT.A0C(this.completed_progress, eventRecord.completed_progress) || !C03900dT.A0C(this.total_progress, eventRecord.total_progress) || !C03900dT.A0C(this.download_speed, eventRecord.download_speed) || this.stop_reason != eventRecord.stop_reason || this.destination_include_ui != eventRecord.destination_include_ui || !C03900dT.A0C(this.telemetry_event_type, eventRecord.telemetry_event_type) || !C03900dT.A0C(this.app_id, eventRecord.app_id) || !C03900dT.A0C(this.details, eventRecord.details) || !C03900dT.A0C(this.backup_id, eventRecord.backup_id) || !C03900dT.A0C(this.backup_packages, eventRecord.backup_packages) || this.cloud_backup_status != eventRecord.cloud_backup_status || !C03900dT.A0C(this.cloud_backup_result_code, eventRecord.cloud_backup_result_code) || !C03900dT.A0C(this.request_origin, eventRecord.request_origin)) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final int hashCode() {
        int iA02 = (((C08520qb.A02(Integer.valueOf(this.record_id).hashCode() * 31, this.timestamp) + this.event_type.hashCode()) * 31) + C08520qb.A06(this.package_name)) * 31;
        InstallScope installScope = this.install_scope;
        int iHashCode = (iA02 + (installScope == null ? 0 : installScope.hashCode())) * 31;
        InstallTaskState installTaskState = this.install_task_state;
        int iHashCode2 = (iHashCode + (installTaskState == null ? 0 : installTaskState.hashCode())) * 31;
        InstallTaskStatusCode installTaskStatusCode = this.install_task_status_code;
        int iHashCode3 = (iHashCode2 + (installTaskStatusCode == null ? 0 : installTaskStatusCode.hashCode())) * 31;
        InstallRequestAction installRequestAction = this.install_request_action;
        int iHashCode4 = (((((((((((iHashCode3 + (installRequestAction == null ? 0 : installRequestAction.hashCode())) * 31) + C08520qb.A06(this.install_task_job_id)) * 31) + C08520qb.A06(this.file_name)) * 31) + AnonymousClass000.A02(this.completed_progress)) * 31) + AnonymousClass000.A02(this.total_progress)) * 31) + AnonymousClass000.A02(this.download_speed)) * 31;
        StopReason stopReason = this.stop_reason;
        int iHashCode5 = (iHashCode4 + (stopReason == null ? 0 : stopReason.hashCode())) * 31;
        boolean z = this.destination_include_ui;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int iA06 = (((((((((((iHashCode5 + i) * 31) + C08520qb.A06(this.telemetry_event_type)) * 31) + C08520qb.A06(this.app_id)) * 31) + C08520qb.A06(this.details)) * 31) + C08520qb.A06(this.backup_id)) * 31) + C08520qb.A06(this.backup_packages)) * 31;
        CloudBackupStatus cloudBackupStatus = this.cloud_backup_status;
        int iHashCode6 = (((iA06 + (cloudBackupStatus == null ? 0 : cloudBackupStatus.hashCode())) * 31) + AnonymousClass000.A02(this.cloud_backup_result_code)) * 31;
        String str = this.request_origin;
        return iHashCode6 + (str != null ? str.hashCode() : 0);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("EventRecord(record_id=");
        sbA0f.append(this.record_id);
        sbA0f.append(", timestamp=");
        sbA0f.append(this.timestamp);
        sbA0f.append(", event_type=");
        sbA0f.append(this.event_type);
        sbA0f.append(", package_name=");
        sbA0f.append(this.package_name);
        sbA0f.append(", install_scope=");
        sbA0f.append(this.install_scope);
        sbA0f.append(", install_task_state=");
        sbA0f.append(this.install_task_state);
        sbA0f.append(", install_task_status_code=");
        sbA0f.append(this.install_task_status_code);
        sbA0f.append(", install_request_action=");
        sbA0f.append(this.install_request_action);
        sbA0f.append(", install_task_job_id=");
        sbA0f.append(this.install_task_job_id);
        sbA0f.append(", file_name=");
        sbA0f.append(this.file_name);
        sbA0f.append(", completed_progress=");
        sbA0f.append(this.completed_progress);
        sbA0f.append(", total_progress=");
        sbA0f.append(this.total_progress);
        sbA0f.append(", download_speed=");
        sbA0f.append(this.download_speed);
        sbA0f.append(", stop_reason=");
        sbA0f.append(this.stop_reason);
        sbA0f.append(", destination_include_ui=");
        sbA0f.append(this.destination_include_ui);
        sbA0f.append(", telemetry_event_type=");
        sbA0f.append(this.telemetry_event_type);
        sbA0f.append(", app_id=");
        sbA0f.append(this.app_id);
        sbA0f.append(", details=");
        sbA0f.append(this.details);
        sbA0f.append(", backup_id=");
        sbA0f.append(this.backup_id);
        sbA0f.append(", backup_packages=");
        sbA0f.append(this.backup_packages);
        sbA0f.append(", cloud_backup_status=");
        sbA0f.append(this.cloud_backup_status);
        sbA0f.append(", cloud_backup_result_code=");
        sbA0f.append(this.cloud_backup_result_code);
        sbA0f.append(", request_origin=");
        sbA0f.append(this.request_origin);
        return C08520qb.A0l(sbA0f);
    }

    public /* synthetic */ EventRecord(CloudBackupStatus cloudBackupStatus, EventType eventType, InstallRequestAction installRequestAction, InstallScope installScope, InstallTaskState installTaskState, InstallTaskStatusCode installTaskStatusCode, StopReason stopReason, Integer num, Long l, Long l2, Long l3, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, int i, long j, boolean z) {
        CloudBackupStatus cloudBackupStatus2 = cloudBackupStatus;
        Integer num2 = num;
        StopReason stopReason2 = stopReason;
        Long l4 = l3;
        Long l5 = l2;
        Long l6 = l;
        InstallRequestAction installRequestAction2 = installRequestAction;
        InstallTaskStatusCode installTaskStatusCode2 = installTaskStatusCode;
        InstallTaskState installTaskState2 = installTaskState;
        InstallScope installScope2 = installScope;
        String str10 = str9;
        String str11 = str8;
        String str12 = str7;
        String str13 = str6;
        String str14 = str5;
        String str15 = str4;
        boolean z2 = z;
        String str16 = str3;
        String str17 = str2;
        String str18 = (i & 8) != 0 ? null : str;
        installScope2 = (i & 16) != 0 ? null : installScope2;
        installTaskState2 = (i & 32) != 0 ? null : installTaskState2;
        installTaskStatusCode2 = (i & 64) != 0 ? null : installTaskStatusCode2;
        installRequestAction2 = (i & FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE) != 0 ? null : installRequestAction2;
        str17 = (i & 256) != 0 ? null : str17;
        str16 = (i & 512) != 0 ? null : str16;
        l6 = (i & 1024) != 0 ? null : l6;
        l5 = (i & 2048) != 0 ? null : l5;
        l4 = (i & 4096) != 0 ? null : l4;
        stopReason2 = (i & 8192) != 0 ? null : stopReason2;
        z2 = (i & Http2.INITIAL_MAX_FRAME_SIZE) != 0 ? false : z2;
        str15 = (32768 & i) != 0 ? null : str15;
        str14 = (65536 & i) != 0 ? null : str14;
        str13 = (131072 & i) != 0 ? null : str13;
        str12 = (262144 & i) != 0 ? null : str12;
        str11 = (524288 & i) != 0 ? null : str11;
        cloudBackupStatus2 = (1048576 & i) != 0 ? null : cloudBackupStatus2;
        num2 = (2097152 & i) != 0 ? null : num2;
        str10 = (i & 4194304) != 0 ? null : str10;
        C03900dT.A01(3, eventType);
        this.record_id = 0;
        this.timestamp = j;
        this.event_type = eventType;
        this.package_name = str18;
        this.install_scope = installScope2;
        this.install_task_state = installTaskState2;
        this.install_task_status_code = installTaskStatusCode2;
        this.install_request_action = installRequestAction2;
        this.install_task_job_id = str17;
        this.file_name = str16;
        this.completed_progress = l6;
        this.total_progress = l5;
        this.download_speed = l4;
        this.stop_reason = stopReason2;
        this.destination_include_ui = z2;
        this.telemetry_event_type = str15;
        this.app_id = str14;
        this.details = str13;
        this.backup_id = str12;
        this.backup_packages = str11;
        this.cloud_backup_status = cloudBackupStatus2;
        this.cloud_backup_result_code = num2;
        this.request_origin = str10;
    }
}
