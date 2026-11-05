package com.oculus.ocms.eventhub.events;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\b\u0016\u0018\u0000 \u001d2\u00020\u0001:\u0001\u001dB\u000f\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004B-\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\b\u0002\u0010\u0007\u001a\u00020\b\u0012\b\b\u0002\u0010\t\u001a\u00020\n\u0012\n\b\u0002\u0010\u000b\u001a\u0004\u0018\u00010\f¢\u0006\u0002\u0010\rJ\b\u0010\u0016\u001a\u00020\u0017H\u0016J\b\u0010\u0018\u001a\u00020\u0019H\u0016J\u0018\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u001c\u001a\u00020\u0017H\u0016R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0013\u0010\u000b\u001a\u0004\u0018\u00010\f¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015¨\u0006\u001e"}, d2 = {"Lcom/oculus/ocms/eventhub/events/DeviceEvent;", "Landroid/os/Parcelable;", "parcel", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "eventType", "Lcom/oculus/ocms/eventhub/db_schema/EventType;", "timestamp", "", "saveToLedger", "", "telemetryEventType", "Lcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;", "(Lcom/oculus/ocms/eventhub/db_schema/EventType;JZLcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;)V", "getEventType", "()Lcom/oculus/ocms/eventhub/db_schema/EventType;", "getSaveToLedger", "()Z", "getTelemetryEventType", "()Lcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;", "getTimestamp", "()J", "describeContents", "", "toEventRecord", "Lcom/oculus/ocms/eventhub/db_schema/EventRecord;", "writeToParcel", "", "flags", "CREATOR", "fbandroid.java.com.oculus.ocms.eventhub.events.events"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public class DeviceEvent implements Parcelable {

    /* renamed from: CREATOR, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public final EventType eventType;
    public final boolean saveToLedger;

    @Nullable
    public final TelemetryEventType telemetryEventType;
    public final long timestamp;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(@NotNull Parcel parcel, int flags) {
        C03900dT.A01(0, parcel);
        parcel.writeInt(this.eventType.ordinal());
        parcel.writeLong(this.timestamp);
        parcel.writeValue(Boolean.valueOf(this.saveToLedger));
        TelemetryEventType telemetryEventType = this.telemetryEventType;
        parcel.writeString(telemetryEventType != null ? telemetryEventType.name() : null);
    }

    @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0003J\u0010\u0010\u0004\u001a\u00020\u00022\u0006\u0010\u0005\u001a\u00020\u0006H\u0016J\u001d\u0010\u0007\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016¢\u0006\u0002\u0010\u000b¨\u0006\f"}, d2 = {"Lcom/oculus/ocms/eventhub/events/DeviceEvent$CREATOR;", "Landroid/os/Parcelable$Creator;", "Lcom/oculus/ocms/eventhub/events/DeviceEvent;", "()V", "createFromParcel", "parcel", "Landroid/os/Parcel;", "newArray", "", "size", "", "(I)[Lcom/oculus/ocms/eventhub/events/DeviceEvent;", "fbandroid.java.com.oculus.ocms.eventhub.events.events"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    /* renamed from: com.oculus.ocms.eventhub.events.DeviceEvent$CREATOR, reason: from kotlin metadata */
    public static final class Companion implements Parcelable.Creator<DeviceEvent> {
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ DeviceEvent createFromParcel(Parcel parcel) {
            C03900dT.A01(0, parcel);
            return new DeviceEvent(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ DeviceEvent[] newArray(int i) {
            return new DeviceEvent[i];
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public DeviceEvent(@NotNull Parcel parcel) {
        TelemetryEventType telemetryEventType;
        EventType eventType = EventType.values()[parcel.readInt()];
        long j = parcel.readLong();
        Object objA0i = C08540qd.A0i(parcel, Boolean.TYPE);
        C03900dT.A08(objA0i, "null cannot be cast to non-null type kotlin.Boolean");
        boolean zA1X = AnonymousClass000.A1X(objA0i);
        String string = parcel.readString();
        TelemetryEventType[] telemetryEventTypeArrValues = TelemetryEventType.values();
        int length = telemetryEventTypeArrValues.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                telemetryEventType = null;
                break;
            }
            telemetryEventType = telemetryEventTypeArrValues[i];
            if (C03900dT.A0C(telemetryEventType.getEventName(), string)) {
                break;
            } else {
                i++;
            }
        }
        this(eventType, telemetryEventType, j, zA1X);
    }

    public DeviceEvent(@NotNull EventType eventType, TelemetryEventType telemetryEventType, long j, @Nullable boolean z) {
        C03900dT.A01(1, eventType);
        this.eventType = eventType;
        this.timestamp = j;
        this.saveToLedger = z;
        this.telemetryEventType = telemetryEventType;
    }
}
