package com.oculus.ocms.cloudbackup.dbschema;

import androidx.room.ColumnInfo;
import androidx.room.Entity;
import androidx.room.PrimaryKey;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C0V8;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Entity(tableName = DatabaseConstants.CLOUD_BACKUP_TABLE)
@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0004\b\u0087\b\u0018\u00002\u00020\u0001B\u001f\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0007HÆ\u0003J'\u0010\u0012\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u0007HÆ\u0001J\u0013\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0016\u001a\u00020\u0003HÖ\u0001J\t\u0010\u0017\u001a\u00020\u0005HÖ\u0001R\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0016\u0010\u0006\u001a\u00020\u00078\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u0018"}, d2 = {"Lcom/oculus/ocms/cloudbackup/dbschema/CloudBackupRecord;", "", "record_id", "", "package_name", "", "timestamp", "", "(ILjava/lang/String;J)V", "getPackage_name", "()Ljava/lang/String;", "getRecord_id", "()I", "getTimestamp", "()J", "component1", "component2", "component3", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "toString", "fbandroid.java.com.oculus.ocms.cloudbackup.dbschema.dbschema"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.KEEP, toString_uniqueJvmName = C0V8.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class CloudBackupRecord {

    @ColumnInfo(name = "package_name")
    @NotNull
    public final String package_name;

    @PrimaryKey(autoGenerate = true)
    public final int record_id;

    @ColumnInfo(name = "timestamp")
    public final long timestamp;

    public CloudBackupRecord(int i, @NotNull String str, long j) {
        C03900dT.A01(2, str);
        this.record_id = i;
        this.package_name = str;
        this.timestamp = j;
    }

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof CloudBackupRecord) {
                CloudBackupRecord cloudBackupRecord = (CloudBackupRecord) other;
                if (this.record_id != cloudBackupRecord.record_id || !C03900dT.A0C(this.package_name, cloudBackupRecord.package_name) || this.timestamp != cloudBackupRecord.timestamp) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return C08520qb.A07(this.package_name, Integer.valueOf(this.record_id).hashCode() * 31) + Long.valueOf(this.timestamp).hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("CloudBackupRecord(record_id=");
        sbA0f.append(this.record_id);
        sbA0f.append(", package_name=");
        sbA0f.append(this.package_name);
        sbA0f.append(", timestamp=");
        sbA0f.append(this.timestamp);
        return C08520qb.A0l(sbA0f);
    }
}
