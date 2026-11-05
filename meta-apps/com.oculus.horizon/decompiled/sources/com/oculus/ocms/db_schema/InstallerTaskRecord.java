package com.oculus.ocms.db_schema;

import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;
import com.facebook.FacebookSdk;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.ocms.installer2.common.InstallTaskPriority;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.TaskFileType;
import com.squareup.okhttp.internal.framed.Http2;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C00A;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C0V8;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010$\n\u0002\bH\b\u0087\b\u0018\u0000 l2\u00020\u0001:\u0001lBý\u0001\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005\u0012\u0006\u0010\u0007\u001a\u00020\u0005\u0012\u0006\u0010\b\u001a\u00020\u0005\u0012\u0006\u0010\t\u001a\u00020\u0005\u0012\u0006\u0010\n\u001a\u00020\u0005\u0012\u0006\u0010\u000b\u001a\u00020\u0005\u0012\u0006\u0010\f\u001a\u00020\r\u0012\u0006\u0010\u000e\u001a\u00020\u000f\u0012\u0006\u0010\u0010\u001a\u00020\u0005\u0012\u0006\u0010\u0011\u001a\u00020\u0005\u0012\u0006\u0010\u0012\u001a\u00020\u0005\u0012\u0006\u0010\u0013\u001a\u00020\u0005\u0012\u0006\u0010\u0014\u001a\u00020\u0003\u0012\u0006\u0010\u0015\u001a\u00020\u0016\u0012\u0006\u0010\u0017\u001a\u00020\u0016\u0012\u0006\u0010\u0018\u001a\u00020\u0016\u0012\u0006\u0010\u0019\u001a\u00020\u0016\u0012\u0006\u0010\u001a\u001a\u00020\u0016\u0012\u0006\u0010\u001b\u001a\u00020\u001c\u0012\u0006\u0010\u001d\u001a\u00020\u001e\u0012\u0006\u0010\u001f\u001a\u00020 \u0012\b\b\u0002\u0010!\u001a\u00020\u000f\u0012\n\b\u0002\u0010\"\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010#\u001a\u0004\u0018\u00010\u0005\u0012\u0016\b\u0002\u0010$\u001a\u0010\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u0005\u0018\u00010%¢\u0006\u0002\u0010&J\t\u0010J\u001a\u00020\u0003HÆ\u0003J\t\u0010K\u001a\u00020\u000fHÆ\u0003J\t\u0010L\u001a\u00020\u0005HÆ\u0003J\t\u0010M\u001a\u00020\u0005HÆ\u0003J\t\u0010N\u001a\u00020\u0005HÆ\u0003J\t\u0010O\u001a\u00020\u0005HÆ\u0003J\t\u0010P\u001a\u00020\u0003HÆ\u0003J\t\u0010Q\u001a\u00020\u0016HÆ\u0003J\t\u0010R\u001a\u00020\u0016HÆ\u0003J\t\u0010S\u001a\u00020\u0016HÆ\u0003J\t\u0010T\u001a\u00020\u0016HÆ\u0003J\u000b\u0010U\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\t\u0010V\u001a\u00020\u0016HÆ\u0003J\t\u0010W\u001a\u00020\u001cHÆ\u0003J\t\u0010X\u001a\u00020\u001eHÆ\u0003J\t\u0010Y\u001a\u00020 HÆ\u0003J\t\u0010Z\u001a\u00020\u000fHÆ\u0003J\u000b\u0010[\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\u000b\u0010\\\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\u0017\u0010]\u001a\u0010\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u0005\u0018\u00010%HÆ\u0003J\t\u0010^\u001a\u00020\u0005HÆ\u0003J\t\u0010_\u001a\u00020\u0005HÆ\u0003J\t\u0010`\u001a\u00020\u0005HÆ\u0003J\t\u0010a\u001a\u00020\u0005HÆ\u0003J\t\u0010b\u001a\u00020\u0005HÆ\u0003J\t\u0010c\u001a\u00020\u0005HÆ\u0003J\t\u0010d\u001a\u00020\rHÆ\u0003J«\u0002\u0010e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00052\b\b\u0002\u0010\u0007\u001a\u00020\u00052\b\b\u0002\u0010\b\u001a\u00020\u00052\b\b\u0002\u0010\t\u001a\u00020\u00052\b\b\u0002\u0010\n\u001a\u00020\u00052\b\b\u0002\u0010\u000b\u001a\u00020\u00052\b\b\u0002\u0010\f\u001a\u00020\r2\b\b\u0002\u0010\u000e\u001a\u00020\u000f2\b\b\u0002\u0010\u0010\u001a\u00020\u00052\b\b\u0002\u0010\u0011\u001a\u00020\u00052\b\b\u0002\u0010\u0012\u001a\u00020\u00052\b\b\u0002\u0010\u0013\u001a\u00020\u00052\b\b\u0002\u0010\u0014\u001a\u00020\u00032\b\b\u0002\u0010\u0015\u001a\u00020\u00162\b\b\u0002\u0010\u0017\u001a\u00020\u00162\b\b\u0002\u0010\u0018\u001a\u00020\u00162\b\b\u0002\u0010\u0019\u001a\u00020\u00162\b\b\u0002\u0010\u001a\u001a\u00020\u00162\b\b\u0002\u0010\u001b\u001a\u00020\u001c2\b\b\u0002\u0010\u001d\u001a\u00020\u001e2\b\b\u0002\u0010\u001f\u001a\u00020 2\b\b\u0002\u0010!\u001a\u00020\u000f2\n\b\u0002\u0010\"\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010#\u001a\u0004\u0018\u00010\u00052\u0016\b\u0002\u0010$\u001a\u0010\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u0005\u0018\u00010%HÆ\u0001J\u0013\u0010f\u001a\u00020\u000f2\b\u0010g\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010h\u001a\u00020\u0003HÖ\u0001J\u0006\u0010i\u001a\u00020\u0005J\u0006\u0010j\u001a\u00020\u0005J\t\u0010k\u001a\u00020\u0005HÖ\u0001R\u0016\u0010\u0010\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b'\u0010(R\u0016\u0010\u0006\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b)\u0010(R\u0016\u0010\u0012\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b*\u0010(R\u0016\u0010\u0015\u001a\u00020\u00168\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b+\u0010,R$\u0010$\u001a\u0010\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u0005\u0018\u00010%8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b-\u0010.R\u0016\u0010\b\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b/\u0010(R\u0016\u0010\n\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b0\u0010(R\u0016\u0010\u0018\u001a\u00020\u00168\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b1\u0010,R\u0016\u0010\u001a\u001a\u00020\u00168\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b2\u0010,R\u0016\u0010\u0013\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b3\u0010(R\u0016\u0010\u0011\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b4\u0010(R\u0016\u0010\u0014\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b5\u00106R\u0018\u0010#\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b7\u0010(R\u0016\u0010!\u001a\u00020\u000f8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b!\u00108R\u0018\u0010\u0004\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b9\u0010(R\u0016\u0010\t\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b:\u0010(R\u0016\u0010\u000e\u001a\u00020\u000f8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b;\u00108R\u0016\u0010\u000b\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b<\u0010(R\u0016\u0010\u0019\u001a\u00020\u00168\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b=\u0010,R\u0016\u0010\u0017\u001a\u00020\u00168\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b>\u0010,R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b?\u00106R\u0018\u0010\"\u001a\u0004\u0018\u00010\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b@\u0010(R\u0016\u0010\u0007\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bA\u0010(R\u0016\u0010\f\u001a\u00020\r8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bB\u0010CR\u0016\u0010\u001b\u001a\u00020\u001c8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bD\u0010ER\u0016\u0010\u001d\u001a\u00020\u001e8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bF\u0010GR\u0016\u0010\u001f\u001a\u00020 8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\bH\u0010I¨\u0006m"}, d2 = {"Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "", "record_id", "", ConstantKt.colJobId, "", ConstantKt.colBinaryId, ConstantKt.colSourceBinaryId, ConstantKt.colDownloadUrl, "package_name", ConstantKt.colDownloadableFilename, ConstantKt.colRealFilename, ConstantKt.colTaskFileType, "Lcom/oculus/ocms/installer2/common/TaskFileType;", ConstantKt.colPatchedInstall, "", ConstantKt.colApkCertSignature, ConstantKt.colExternalSignature, ConstantKt.colChecksum, ConstantKt.colEtag, ConstantKt.colFailureCount, "created_ts", "", ConstantKt.colRecentUpdateTs, ConstantKt.colDownloadableTotalBytes, ConstantKt.colRealTotalBytes, ConstantKt.colDownloadedBytes, ConstantKt.colTaskPriority, "Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", ConstantKt.colTaskState, "Lcom/oculus/ocms/installer2/common/InstallTaskState;", ConstantKt.colTaskStatusCode, "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "is_update", "request_origin", ConstantKt.colInstallUuid, ConstantKt.colCustomHeaders, "", "(ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/ocms/installer2/common/TaskFileType;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;IJJJJJLcom/oculus/ocms/installer2/common/InstallTaskPriority;Lcom/oculus/ocms/installer2/common/InstallTaskState;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;ZLjava/lang/String;Ljava/lang/String;Ljava/util/Map;)V", "getApk_cert_signature", "()Ljava/lang/String;", "getBinary_id", "getChecksum", "getCreated_ts", "()J", "getCustom_headers", "()Ljava/util/Map;", "getDownload_url", "getDownloadable_filename", "getDownloadable_total_bytes", "getDownloaded_bytes", "getEtag", "getExternal_signature", "getFailure_count", "()I", "getInstall_uuid", "()Z", "getJob_id", "getPackage_name", "getPatched_install", "getReal_filename", "getReal_total_bytes", "getRecent_update_ts", "getRecord_id", "getRequest_origin", "getSource_binary_id", "getTask_file_type", "()Lcom/oculus/ocms/installer2/common/TaskFileType;", "getTask_priority", "()Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", "getTask_state", "()Lcom/oculus/ocms/installer2/common/InstallTaskState;", "getTask_status_code", "()Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "component1", "component10", "component11", "component12", "component13", "component14", "component15", "component16", "component17", "component18", "component19", "component2", "component20", "component21", "component22", "component23", "component24", "component25", "component26", "component27", "component3", "component4", "component5", "component6", "component7", "component8", "component9", "copy", "equals", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "simpleDownloadableFileName", "simpleRealFileName", "toString", "Companion", "fbandroid.java.com.oculus.ocms.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@Entity(tableName = ConstantKt.tableInstallerTaskRecord)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class InstallerTaskRecord {

    @NotNull
    public static final String suffix = ".patch";

    @ColumnInfo(name = ConstantKt.colApkCertSignature)
    @NotNull
    public final String apk_cert_signature;

    @ColumnInfo(name = ConstantKt.colBinaryId)
    @NotNull
    public final String binary_id;

    @ColumnInfo(name = ConstantKt.colChecksum)
    @NotNull
    public final String checksum;

    @ColumnInfo(name = "created_ts")
    public final long created_ts;

    @ColumnInfo(name = ConstantKt.colCustomHeaders)
    @Nullable
    public final Map<String, String> custom_headers;

    @ColumnInfo(name = ConstantKt.colDownloadUrl)
    @NotNull
    public final String download_url;

    @ColumnInfo(name = ConstantKt.colDownloadableFilename)
    @NotNull
    public final String downloadable_filename;

    @ColumnInfo(name = ConstantKt.colDownloadableTotalBytes)
    public final long downloadable_total_bytes;

    @ColumnInfo(name = ConstantKt.colDownloadedBytes)
    public final long downloaded_bytes;

    @ColumnInfo(name = ConstantKt.colEtag)
    @NotNull
    public final String etag;

    @ColumnInfo(name = ConstantKt.colExternalSignature)
    @NotNull
    public final String external_signature;

    @ColumnInfo(name = ConstantKt.colFailureCount)
    public final int failure_count;

    @ColumnInfo(name = ConstantKt.colInstallUuid)
    @Nullable
    public final String install_uuid;

    @ColumnInfo(name = "is_update")
    public final boolean is_update;

    @ColumnInfo(name = ConstantKt.colJobId)
    @Nullable
    public final String job_id;

    @ColumnInfo(name = "package_name")
    @NotNull
    public final String package_name;

    @ColumnInfo(name = ConstantKt.colPatchedInstall)
    public final boolean patched_install;

    @ColumnInfo(name = ConstantKt.colRealFilename)
    @NotNull
    public final String real_filename;

    @ColumnInfo(name = ConstantKt.colRealTotalBytes)
    public final long real_total_bytes;

    @ColumnInfo(name = ConstantKt.colRecentUpdateTs)
    public final long recent_update_ts;

    @PrimaryKey(autoGenerate = true)
    public final int record_id;

    @ColumnInfo(name = "request_origin")
    @Nullable
    public final String request_origin;

    @ColumnInfo(name = ConstantKt.colSourceBinaryId)
    @NotNull
    public final String source_binary_id;

    @ColumnInfo(name = ConstantKt.colTaskFileType)
    @NotNull
    public final TaskFileType task_file_type;

    @ColumnInfo(name = ConstantKt.colTaskPriority)
    @NotNull
    public final InstallTaskPriority task_priority;

    @ColumnInfo(name = ConstantKt.colTaskState)
    @NotNull
    public final InstallTaskState task_state;

    @ColumnInfo(name = ConstantKt.colTaskStatusCode)
    @NotNull
    public final InstallTaskStatusCode task_status_code;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof InstallerTaskRecord) {
                InstallerTaskRecord installerTaskRecord = (InstallerTaskRecord) other;
                if (this.record_id != installerTaskRecord.record_id || !C03900dT.A0C(this.job_id, installerTaskRecord.job_id) || !C03900dT.A0C(this.binary_id, installerTaskRecord.binary_id) || !C03900dT.A0C(this.source_binary_id, installerTaskRecord.source_binary_id) || !C03900dT.A0C(this.download_url, installerTaskRecord.download_url) || !C03900dT.A0C(this.package_name, installerTaskRecord.package_name) || !C03900dT.A0C(this.downloadable_filename, installerTaskRecord.downloadable_filename) || !C03900dT.A0C(this.real_filename, installerTaskRecord.real_filename) || this.task_file_type != installerTaskRecord.task_file_type || this.patched_install != installerTaskRecord.patched_install || !C03900dT.A0C(this.apk_cert_signature, installerTaskRecord.apk_cert_signature) || !C03900dT.A0C(this.external_signature, installerTaskRecord.external_signature) || !C03900dT.A0C(this.checksum, installerTaskRecord.checksum) || !C03900dT.A0C(this.etag, installerTaskRecord.etag) || this.failure_count != installerTaskRecord.failure_count || this.created_ts != installerTaskRecord.created_ts || this.recent_update_ts != installerTaskRecord.recent_update_ts || this.downloadable_total_bytes != installerTaskRecord.downloadable_total_bytes || this.real_total_bytes != installerTaskRecord.real_total_bytes || this.downloaded_bytes != installerTaskRecord.downloaded_bytes || this.task_priority != installerTaskRecord.task_priority || this.task_state != installerTaskRecord.task_state || this.task_status_code != installerTaskRecord.task_status_code || this.is_update != installerTaskRecord.is_update || !C03900dT.A0C(this.request_origin, installerTaskRecord.request_origin) || !C03900dT.A0C(this.install_uuid, installerTaskRecord.install_uuid) || !C03900dT.A0C(this.custom_headers, installerTaskRecord.custom_headers)) {
                }
            }
            return false;
        }
        return true;
    }

    @NotNull
    public final String A01() {
        String str = this.downloadable_filename;
        C00A.A04(str);
        return C00A.A05(str, '/');
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final int hashCode() {
        int iA07 = (C08520qb.A07(this.real_filename, C08520qb.A07(this.downloadable_filename, C08520qb.A07(this.package_name, C08520qb.A07(this.download_url, C08520qb.A07(this.source_binary_id, C08520qb.A07(this.binary_id, ((Integer.valueOf(this.record_id).hashCode() * 31) + C08520qb.A06(this.job_id)) * 31)))))) + this.task_file_type.hashCode()) * 31;
        boolean z = this.patched_install;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int iA02 = (((((C08520qb.A02(C08520qb.A02(C08520qb.A02(C08520qb.A02(C08520qb.A02((C08520qb.A07(this.etag, C08520qb.A07(this.checksum, C08520qb.A07(this.external_signature, C08520qb.A07(this.apk_cert_signature, (iA07 + i) * 31)))) + Integer.valueOf(this.failure_count).hashCode()) * 31, this.created_ts), this.recent_update_ts), this.downloadable_total_bytes), this.real_total_bytes), this.downloaded_bytes) + this.task_priority.hashCode()) * 31) + this.task_state.hashCode()) * 31) + this.task_status_code.hashCode()) * 31;
        boolean z2 = this.is_update;
        int i2 = z2;
        if (z2 != 0) {
            i2 = 1;
        }
        int iA06 = (((((iA02 + i2) * 31) + C08520qb.A06(this.request_origin)) * 31) + C08520qb.A06(this.install_uuid)) * 31;
        Map<String, String> map = this.custom_headers;
        return iA06 + (map != null ? map.hashCode() : 0);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("InstallerTaskRecord(record_id=");
        sbA0f.append(this.record_id);
        sbA0f.append(", job_id=");
        sbA0f.append(this.job_id);
        sbA0f.append(", binary_id=");
        sbA0f.append(this.binary_id);
        sbA0f.append(", source_binary_id=");
        sbA0f.append(this.source_binary_id);
        sbA0f.append(", download_url=");
        sbA0f.append(this.download_url);
        sbA0f.append(", package_name=");
        sbA0f.append(this.package_name);
        sbA0f.append(", downloadable_filename=");
        sbA0f.append(this.downloadable_filename);
        sbA0f.append(", real_filename=");
        sbA0f.append(this.real_filename);
        sbA0f.append(", task_file_type=");
        sbA0f.append(this.task_file_type);
        sbA0f.append(", patched_install=");
        sbA0f.append(this.patched_install);
        sbA0f.append(", apk_cert_signature=");
        sbA0f.append(this.apk_cert_signature);
        sbA0f.append(", external_signature=");
        sbA0f.append(this.external_signature);
        sbA0f.append(", checksum=");
        sbA0f.append(this.checksum);
        sbA0f.append(", etag=");
        sbA0f.append(this.etag);
        sbA0f.append(", failure_count=");
        sbA0f.append(this.failure_count);
        sbA0f.append(", created_ts=");
        sbA0f.append(this.created_ts);
        sbA0f.append(", recent_update_ts=");
        sbA0f.append(this.recent_update_ts);
        sbA0f.append(", downloadable_total_bytes=");
        sbA0f.append(this.downloadable_total_bytes);
        sbA0f.append(", real_total_bytes=");
        sbA0f.append(this.real_total_bytes);
        sbA0f.append(", downloaded_bytes=");
        sbA0f.append(this.downloaded_bytes);
        sbA0f.append(", task_priority=");
        sbA0f.append(this.task_priority);
        sbA0f.append(", task_state=");
        sbA0f.append(this.task_state);
        sbA0f.append(", task_status_code=");
        sbA0f.append(this.task_status_code);
        sbA0f.append(", is_update=");
        sbA0f.append(this.is_update);
        sbA0f.append(", request_origin=");
        sbA0f.append(this.request_origin);
        sbA0f.append(", install_uuid=");
        sbA0f.append(this.install_uuid);
        sbA0f.append(", custom_headers=");
        sbA0f.append(this.custom_headers);
        return C08520qb.A0l(sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/ocms/installer2/common/TaskFileType;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;IJJJJJLcom/oculus/ocms/installer2/common/InstallTaskPriority;Lcom/oculus/ocms/installer2/common/InstallTaskState;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;ZLjava/lang/String;Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)V */
    public InstallerTaskRecord(InstallTaskPriority installTaskPriority, @Nullable InstallTaskState installTaskState, @NotNull InstallTaskStatusCode installTaskStatusCode, @NotNull TaskFileType taskFileType, @NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull String str4, @NotNull String str5, String str6, @NotNull String str7, @NotNull String str8, @NotNull String str9, @NotNull String str10, String str11, String str12, String str13, Map map, int i, int i2, @NotNull long j, @NotNull long j2, @NotNull long j3, long j4, @Nullable long j5, @Nullable boolean z, @Nullable boolean z2) {
        C03900dT.A01(3, str2);
        C08520qb.A1H(str3, str4, str5, str6);
        C03900dT.A01(8, str7);
        C03900dT.A01(9, taskFileType);
        C03900dT.A01(11, str8);
        C03900dT.A01(12, str9);
        C03900dT.A01(13, str10);
        C03900dT.A01(14, str11);
        C03900dT.A01(21, installTaskPriority);
        C03900dT.A01(22, installTaskState);
        C03900dT.A01(23, installTaskStatusCode);
        this.record_id = i;
        this.job_id = str;
        this.binary_id = str2;
        this.source_binary_id = str3;
        this.download_url = str4;
        this.package_name = str5;
        this.downloadable_filename = str6;
        this.real_filename = str7;
        this.task_file_type = taskFileType;
        this.patched_install = z;
        this.apk_cert_signature = str8;
        this.external_signature = str9;
        this.checksum = str10;
        this.etag = str11;
        this.failure_count = i2;
        this.created_ts = j;
        this.recent_update_ts = j2;
        this.downloadable_total_bytes = j3;
        this.real_total_bytes = j4;
        this.downloaded_bytes = j5;
        this.task_priority = installTaskPriority;
        this.task_state = installTaskState;
        this.task_status_code = installTaskStatusCode;
        this.is_update = z2;
        this.request_origin = str12;
        this.install_uuid = str13;
        this.custom_headers = map;
    }

    public static /* synthetic */ InstallerTaskRecord A00(InstallerTaskRecord installerTaskRecord, InstallTaskState installTaskState, InstallTaskStatusCode installTaskStatusCode, String str, String str2, int i, int i2, int i3, long j, long j2, long j3) {
        String str3 = str2;
        String str4 = str;
        InstallTaskStatusCode installTaskStatusCode2 = installTaskStatusCode;
        InstallTaskState installTaskState2 = installTaskState;
        long j4 = j3;
        long j5 = j2;
        long j6 = j;
        int i4 = i2;
        int i5 = i;
        if ((i3 & 1) != 0) {
            i5 = installerTaskRecord.record_id;
        }
        String str5 = (i3 & 2) != 0 ? installerTaskRecord.job_id : null;
        String str6 = (i3 & 4) != 0 ? installerTaskRecord.binary_id : null;
        String str7 = (i3 & 8) != 0 ? installerTaskRecord.source_binary_id : null;
        String str8 = (i3 & 16) != 0 ? installerTaskRecord.download_url : null;
        String str9 = (i3 & 32) != 0 ? installerTaskRecord.package_name : null;
        String str10 = (i3 & 64) != 0 ? installerTaskRecord.downloadable_filename : null;
        String str11 = (i3 & FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE) != 0 ? installerTaskRecord.real_filename : null;
        TaskFileType taskFileType = (i3 & 256) != 0 ? installerTaskRecord.task_file_type : null;
        boolean z = (i3 & 512) != 0 ? installerTaskRecord.patched_install : false;
        String str12 = (i3 & 1024) != 0 ? installerTaskRecord.apk_cert_signature : null;
        String str13 = (i3 & 2048) != 0 ? installerTaskRecord.external_signature : null;
        String str14 = (i3 & 4096) != 0 ? installerTaskRecord.checksum : null;
        String str15 = (i3 & 8192) != 0 ? installerTaskRecord.etag : null;
        if ((i3 & Http2.INITIAL_MAX_FRAME_SIZE) != 0) {
            i4 = installerTaskRecord.failure_count;
        }
        long j7 = (i3 & 32768) != 0 ? installerTaskRecord.created_ts : 0L;
        if ((i3 & 65536) != 0) {
            j6 = installerTaskRecord.recent_update_ts;
        }
        if ((i3 & 131072) != 0) {
            j5 = installerTaskRecord.downloadable_total_bytes;
        }
        long j8 = (i3 & 262144) != 0 ? installerTaskRecord.real_total_bytes : 0L;
        if ((i3 & ApkUpdateInfoContract.STATE_TYPE_CANCELABLE) != 0) {
            j4 = installerTaskRecord.downloaded_bytes;
        }
        InstallTaskPriority installTaskPriority = (i3 & ApkUpdateInfoContract.UPDATE_TYPE_FULL) != 0 ? installerTaskRecord.task_priority : null;
        if ((2097152 & i3) != 0) {
            installTaskState2 = installerTaskRecord.task_state;
        }
        if ((i3 & 4194304) != 0) {
            installTaskStatusCode2 = installerTaskRecord.task_status_code;
        }
        boolean z2 = (i3 & ApkUpdateInfoContract.UPDATE_TYPE_STORE) != 0 ? installerTaskRecord.is_update : false;
        if ((i3 & 16777216) != 0) {
            str4 = installerTaskRecord.request_origin;
        }
        if ((i3 & ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED) != 0) {
            str3 = installerTaskRecord.install_uuid;
        }
        Map<String, String> map = (i3 & 67108864) != 0 ? installerTaskRecord.custom_headers : null;
        C08520qb.A1G(str6, str7);
        C08520qb.A1H(str8, str9, str10, str11);
        C03900dT.A01(8, taskFileType);
        C03900dT.A01(10, str12);
        C03900dT.A01(11, str13);
        C03900dT.A01(12, str14);
        C03900dT.A01(13, str15);
        C03900dT.A01(20, installTaskPriority);
        C03900dT.A01(21, installTaskState2);
        InstallTaskStatusCode installTaskStatusCode3 = installTaskStatusCode2;
        C03900dT.A01(22, installTaskStatusCode3);
        return new InstallerTaskRecord(installTaskPriority, installTaskState2, installTaskStatusCode3, taskFileType, str5, str6, str7, str8, str9, str10, str11, str12, str13, str14, str15, str4, str3, map, i5, i4, j7, j6, j5, j8, j4, z, z2);
    }
}
