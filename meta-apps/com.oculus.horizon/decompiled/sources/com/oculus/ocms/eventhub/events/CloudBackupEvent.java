package com.oculus.ocms.eventhub.events;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.FacebookSdk;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin;
import com.oculus.ocms.cloudbackup.model.CloudBackupStatus;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0003\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0014\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\u0018\u0000 32\u00020\u0001:\u00013B\u0097\u0001\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0010\b\u0002\u0010\f\u001a\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\r\u0012\n\b\u0002\u0010\u000e\u001a\u0004\u0018\u00010\u000f\u0012\n\b\u0002\u0010\u0010\u001a\u0004\u0018\u00010\u0011\u0012\n\b\u0002\u0010\u0012\u001a\u0004\u0018\u00010\u0013\u0012\n\b\u0002\u0010\u0014\u001a\u0004\u0018\u00010\u0015\u0012\n\b\u0002\u0010\u0016\u001a\u0004\u0018\u00010\u0005\u0012\u0010\b\u0002\u0010\u0017\u001a\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\r¢\u0006\u0002\u0010\u0018B\u000f\b\u0016\u0012\u0006\u0010\u0019\u001a\u00020\u001a¢\u0006\u0002\u0010\u001bJ\b\u0010-\u001a\u00020\u0011H\u0016J\b\u0010.\u001a\u00020/H\u0016J\u0018\u00100\u001a\u0002012\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u00102\u001a\u00020\u0011H\u0016R\u0019\u0010\u0017\u001a\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\r¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u001dR\u0011\u0010\n\u001a\u00020\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u001fR\u0019\u0010\f\u001a\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\r¢\u0006\b\n\u0000\u001a\u0004\b \u0010\u001dR\u0015\u0010\u0010\u001a\u0004\u0018\u00010\u0011¢\u0006\n\n\u0002\u0010#\u001a\u0004\b!\u0010\"R\u0013\u0010\u000e\u001a\u0004\u0018\u00010\u000f¢\u0006\b\n\u0000\u001a\u0004\b$\u0010%R\u0013\u0010\u0014\u001a\u0004\u0018\u00010\u0015¢\u0006\b\n\u0000\u001a\u0004\b&\u0010'R\u0013\u0010\u0012\u001a\u0004\u0018\u00010\u0013¢\u0006\b\n\u0000\u001a\u0004\b(\u0010)R\u0015\u0010\u0016\u001a\u0004\u0018\u00010\u0005¢\u0006\n\n\u0002\u0010,\u001a\u0004\b*\u0010+¨\u00064"}, d2 = {"Lcom/oculus/ocms/eventhub/events/CloudBackupEvent;", "Lcom/oculus/ocms/eventhub/events/DeviceEvent;", "eventType", "Lcom/oculus/ocms/eventhub/db_schema/EventType;", "timestamp", "", "saveToLedger", "", "telemetryEventType", "Lcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;", "backupId", "", "backupPackages", "", "cloudBackupStatus", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "backupResultCode", "", "requestOrigin", "Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;", UploadEventFields.EXCEPTION, "", "timeToBackupJob", "affectedBackupIds", "(Lcom/oculus/ocms/eventhub/db_schema/EventType;JZLcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;Ljava/lang/String;Ljava/util/List;Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;Ljava/lang/Integer;Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;Ljava/lang/Throwable;Ljava/lang/Long;Ljava/util/List;)V", "parcel", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "getAffectedBackupIds", "()Ljava/util/List;", "getBackupId", "()Ljava/lang/String;", "getBackupPackages", "getBackupResultCode", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "getCloudBackupStatus", "()Lcom/oculus/ocms/cloudbackup/model/CloudBackupStatus;", "getException", "()Ljava/lang/Throwable;", "getRequestOrigin", "()Lcom/oculus/ocms/cloudbackup/model/CloudBackupRequestOrigin;", "getTimeToBackupJob", "()Ljava/lang/Long;", "Ljava/lang/Long;", "describeContents", "toEventRecord", "Lcom/oculus/ocms/eventhub/db_schema/EventRecord;", "writeToParcel", "", "flags", "CREATOR", "fbandroid.java.com.oculus.ocms.eventhub.events.events"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class CloudBackupEvent extends DeviceEvent {

    /* renamed from: CREATOR, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Nullable
    public final List<String> affectedBackupIds;

    @NotNull
    public final String backupId;

    @Nullable
    public final List<String> backupPackages;

    @Nullable
    public final Integer backupResultCode;

    @Nullable
    public final CloudBackupStatus cloudBackupStatus;

    @Nullable
    public final Throwable exception;

    @Nullable
    public final CloudBackupRequestOrigin requestOrigin;

    @Nullable
    public final Long timeToBackupJob;

    @Override // com.oculus.ocms.eventhub.events.DeviceEvent, android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel parcel, int flags) {
        C03900dT.A01(0, parcel);
        super.writeToParcel(parcel, flags);
        parcel.writeString(this.backupId);
        parcel.writeStringList(this.backupPackages);
        CloudBackupStatus cloudBackupStatus = this.cloudBackupStatus;
        parcel.writeInt(cloudBackupStatus != null ? cloudBackupStatus.ordinal() : -1);
        Integer num = this.backupResultCode;
        parcel.writeInt(num != null ? num.intValue() : -1);
        CloudBackupRequestOrigin cloudBackupRequestOrigin = this.requestOrigin;
        parcel.writeInt(cloudBackupRequestOrigin != null ? cloudBackupRequestOrigin.ordinal() : -1);
        parcel.writeValue(this.exception);
        parcel.writeLong(C08530qc.A02(this.timeToBackupJob));
        parcel.writeStringList(this.affectedBackupIds);
    }

    @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0003J\u0010\u0010\u0004\u001a\u00020\u00022\u0006\u0010\u0005\u001a\u00020\u0006H\u0016J\u001d\u0010\u0007\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016¢\u0006\u0002\u0010\u000b¨\u0006\f"}, d2 = {"Lcom/oculus/ocms/eventhub/events/CloudBackupEvent$CREATOR;", "Landroid/os/Parcelable$Creator;", "Lcom/oculus/ocms/eventhub/events/CloudBackupEvent;", "()V", "createFromParcel", "parcel", "Landroid/os/Parcel;", "newArray", "", "size", "", "(I)[Lcom/oculus/ocms/eventhub/events/CloudBackupEvent;", "fbandroid.java.com.oculus.ocms.eventhub.events.events"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    /* renamed from: com.oculus.ocms.eventhub.events.CloudBackupEvent$CREATOR, reason: from kotlin metadata */
    public static final class Companion implements Parcelable.Creator<CloudBackupEvent> {
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CloudBackupEvent createFromParcel(Parcel parcel) {
            C03900dT.A01(0, parcel);
            return new CloudBackupEvent(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CloudBackupEvent[] newArray(int i) {
            return new CloudBackupEvent[i];
        }
    }

    public CloudBackupEvent(@NotNull Parcel parcel) {
        CloudBackupStatus cloudBackupStatus;
        CloudBackupRequestOrigin cloudBackupRequestOrigin;
        super(parcel);
        String string = parcel.readString();
        this.backupId = string == null ? "" : string;
        this.backupPackages = parcel.createStringArrayList();
        int i = parcel.readInt();
        CloudBackupStatus[] cloudBackupStatusArrValues = CloudBackupStatus.values();
        int length = cloudBackupStatusArrValues.length;
        int i2 = 0;
        while (true) {
            if (i2 >= length) {
                cloudBackupStatus = null;
                break;
            }
            cloudBackupStatus = cloudBackupStatusArrValues[i2];
            if (cloudBackupStatus.ordinal() == i) {
                break;
            } else {
                i2++;
            }
        }
        this.cloudBackupStatus = cloudBackupStatus;
        this.backupResultCode = Integer.valueOf(parcel.readInt());
        int i3 = parcel.readInt();
        CloudBackupRequestOrigin[] cloudBackupRequestOriginArrValues = CloudBackupRequestOrigin.values();
        int length2 = cloudBackupRequestOriginArrValues.length;
        int i4 = 0;
        while (true) {
            if (i4 >= length2) {
                cloudBackupRequestOrigin = null;
                break;
            }
            cloudBackupRequestOrigin = cloudBackupRequestOriginArrValues[i4];
            if (cloudBackupRequestOrigin.ordinal() == i3) {
                break;
            } else {
                i4++;
            }
        }
        this.requestOrigin = cloudBackupRequestOrigin;
        Object objA0i = C08540qd.A0i(parcel, Throwable.class);
        C03900dT.A08(objA0i, "null cannot be cast to non-null type kotlin.Throwable");
        this.exception = (Throwable) objA0i;
        this.timeToBackupJob = Long.valueOf(parcel.readLong());
        this.affectedBackupIds = parcel.createStringArrayList();
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public /* synthetic */ CloudBackupEvent(CloudBackupRequestOrigin cloudBackupRequestOrigin, CloudBackupStatus cloudBackupStatus, EventType eventType, TelemetryEventType telemetryEventType, Integer num, Long l, String str, Throwable th, List list, List list2, int i) {
        long jCurrentTimeMillis;
        Integer num2 = num;
        Long l2 = l;
        List list3 = list2;
        Throwable th2 = th;
        List list4 = list;
        TelemetryEventType telemetryEventType2 = telemetryEventType;
        if ((i & 2) != 0) {
            jCurrentTimeMillis = System.currentTimeMillis();
        } else {
            jCurrentTimeMillis = 0;
        }
        boolean zA1M = AnonymousClass000.A1M(i & 4);
        telemetryEventType2 = (i & 8) != 0 ? null : telemetryEventType2;
        list4 = (i & 32) != 0 ? null : list4;
        cloudBackupStatus = (i & 64) != 0 ? null : cloudBackupStatus;
        num2 = (i & FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE) != 0 ? null : num2;
        cloudBackupRequestOrigin = (i & 256) != 0 ? null : cloudBackupRequestOrigin;
        th2 = (i & 512) != 0 ? null : th2;
        l2 = (i & 1024) != 0 ? null : l2;
        list3 = (i & 2048) != 0 ? null : list3;
        C03900dT.A01(1, eventType);
        C03900dT.A01(5, str);
        super(eventType, telemetryEventType2, jCurrentTimeMillis, zA1M);
        this.backupId = str;
        this.backupPackages = list4;
        this.cloudBackupStatus = cloudBackupStatus;
        this.backupResultCode = num2;
        this.requestOrigin = cloudBackupRequestOrigin;
        this.exception = th2;
        this.timeToBackupJob = l2;
        this.affectedBackupIds = list3;
    }
}
