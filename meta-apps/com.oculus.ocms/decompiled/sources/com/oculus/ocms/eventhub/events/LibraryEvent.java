package com.oculus.ocms.eventhub.events;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.acra.util.HttpRequest;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.ocms.eventhub.db_schema.EventDatabaseConstants;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import kotlin.AnonymousClass000;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\u0018\u0000 #2\u00020\u0001:\u0001#Bk\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\u000e\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\u000f\u001a\u0004\u0018\u00010\u000b¢\u0006\u0002\u0010\u0010B\u000f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0011B\u000f\b\u0016\u0012\u0006\u0010\u0012\u001a\u00020\u0013¢\u0006\u0002\u0010\u0014J\b\u0010\u001b\u001a\u00020\u001cH\u0016J\b\u0010\u001d\u001a\u00020\u001eH\u0016J\b\u0010\u001f\u001a\u00020\u000bH\u0016J\u0018\u0010 \u001a\u00020!2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\"\u001a\u00020\u001cH\u0016R\u0013\u0010\f\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u0013\u0010\u000e\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0016R\u0013\u0010\r\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0016R\u0013\u0010\u000f\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u0016R\u0013\u0010\n\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u0016¨\u0006$"}, d2 = {"Lcom/oculus/ocms/eventhub/events/LibraryEvent;", "Lcom/oculus/ocms/eventhub/events/DeviceEvent;", "eventType", "Lcom/oculus/ocms/eventhub/db_schema/EventType;", "timestamp", "", "saveToLedger", "", "telemetryEventType", "Lcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;", "packageName", "", "appId", EventDatabaseConstants.DETAILS_COLUMN, LibrarySyncMutationParams.PARAM_APP_STATUS, "oldAppStatus", "(Lcom/oculus/ocms/eventhub/db_schema/EventType;JZLcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "(Lcom/oculus/ocms/eventhub/db_schema/EventType;)V", "parcel", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "getAppId", "()Ljava/lang/String;", "getAppStatus", "getDetails", "getOldAppStatus", "getPackageName", "describeContents", "", "toEventRecord", "Lcom/oculus/ocms/eventhub/db_schema/EventRecord;", "toString", "writeToParcel", "", "flags", "CREATOR", "fbandroid.java.com.oculus.ocms.eventhub.events.events"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LibraryEvent extends DeviceEvent {

    /* renamed from: CREATOR, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Nullable
    public final String appId;

    @Nullable
    public final String appStatus;

    @Nullable
    public final String details;

    @Nullable
    public final String oldAppStatus;

    @Nullable
    public final String packageName;

    @Override // com.oculus.ocms.eventhub.events.DeviceEvent, android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel parcel, int flags) {
        C0Z0.A06(parcel, 0);
        super.writeToParcel(parcel, flags);
        parcel.writeString(this.packageName);
        parcel.writeString(this.appId);
        parcel.writeString(this.details);
        parcel.writeString(this.appStatus);
        parcel.writeString(this.oldAppStatus);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("LibraryEvent(packageName='");
        sbA0Y.append(this.packageName);
        sbA0Y.append("', appId='");
        sbA0Y.append(this.appId);
        sbA0Y.append("', details='");
        sbA0Y.append(this.details);
        return AnonymousClass000.A0Q("')", sbA0Y);
    }

    public LibraryEvent(@NotNull Parcel parcel) {
        super(parcel);
        this.packageName = parcel.readString();
        this.appId = parcel.readString();
        this.details = parcel.readString();
        this.appStatus = parcel.readString();
        this.oldAppStatus = parcel.readString();
    }

    @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0003J\u0010\u0010\u0004\u001a\u00020\u00022\u0006\u0010\u0005\u001a\u00020\u0006H\u0016J\u001d\u0010\u0007\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016¢\u0006\u0002\u0010\u000b¨\u0006\f"}, d2 = {"Lcom/oculus/ocms/eventhub/events/LibraryEvent$CREATOR;", "Landroid/os/Parcelable$Creator;", "Lcom/oculus/ocms/eventhub/events/LibraryEvent;", "()V", "createFromParcel", "parcel", "Landroid/os/Parcel;", "newArray", "", "size", "", "(I)[Lcom/oculus/ocms/eventhub/events/LibraryEvent;", "fbandroid.java.com.oculus.ocms.eventhub.events.events"}, k = 1, mv = {1, 7, 1}, xi = 48)
    /* renamed from: com.oculus.ocms.eventhub.events.LibraryEvent$CREATOR, reason: from kotlin metadata */
    public static final class Companion implements Parcelable.Creator<LibraryEvent> {
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryEvent createFromParcel(Parcel parcel) {
            C0Z0.A06(parcel, 0);
            return new LibraryEvent(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryEvent[] newArray(int i) {
            return new LibraryEvent[i];
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public /* synthetic */ LibraryEvent(EventType eventType, TelemetryEventType telemetryEventType, String str, String str2, String str3, String str4, String str5, int i) {
        long jCurrentTimeMillis;
        TelemetryEventType telemetryEventType2 = telemetryEventType;
        if ((i & 2) != 0) {
            jCurrentTimeMillis = System.currentTimeMillis();
        } else {
            jCurrentTimeMillis = 0;
        }
        boolean zA1A = AnonymousClass000.A1A(i & 4);
        telemetryEventType2 = (i & 8) != 0 ? null : telemetryEventType2;
        str = (i & 16) != 0 ? null : str;
        str2 = (i & 32) != 0 ? null : str2;
        str3 = (i & 64) != 0 ? null : str3;
        str4 = (i & 128) != 0 ? null : str4;
        String str6 = (i & HttpRequest.CHAR_ARRAY_BUFFER_SIZE) == 0 ? str5 : null;
        C0Z0.A06(eventType, 1);
        super(eventType, telemetryEventType2, jCurrentTimeMillis, zA1A);
        this.packageName = str;
        this.appId = str2;
        this.details = str3;
        this.appStatus = str4;
        this.oldAppStatus = str6;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LibraryEvent(@NotNull EventType eventType) {
        super(eventType, null, System.currentTimeMillis(), true);
        C0Z0.A06(eventType, 1);
        this.packageName = null;
        this.appId = null;
        this.details = null;
        this.appStatus = null;
        this.oldAppStatus = null;
    }
}
