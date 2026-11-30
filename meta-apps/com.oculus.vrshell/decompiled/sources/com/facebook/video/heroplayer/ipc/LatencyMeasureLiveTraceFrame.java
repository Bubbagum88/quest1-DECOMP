package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LatencyMeasureLiveTraceFrame implements Parcelable {
    public static final Parcelable.Creator<LatencyMeasureLiveTraceFrame> CREATOR = new Parcelable.Creator<LatencyMeasureLiveTraceFrame>() { // from class: com.facebook.video.heroplayer.ipc.LatencyMeasureLiveTraceFrame.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LatencyMeasureLiveTraceFrame[] newArray(int i) {
            return new LatencyMeasureLiveTraceFrame[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LatencyMeasureLiveTraceFrame createFromParcel(Parcel parcel) {
            return new LatencyMeasureLiveTraceFrame(parcel);
        }
    };
    public final long eventTimeMs;
    public final int frameEventType;
    public final String streamId;
    public final int streamType;
    public final long[] traceIds;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public LatencyMeasureLiveTraceFrame(long[] jArr, int i, long j, String str, int i2) {
        this.traceIds = jArr;
        this.frameEventType = i;
        this.streamId = str;
        this.streamType = i2;
        this.eventTimeMs = j;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.traceIds.length);
        parcel.writeLongArray(this.traceIds);
        parcel.writeInt(this.frameEventType);
        parcel.writeString(this.streamId);
        parcel.writeInt(this.streamType);
        parcel.writeLong(this.eventTimeMs);
    }

    public LatencyMeasureLiveTraceFrame(Parcel parcel) {
        this.traceIds = new long[parcel.readInt()];
        parcel.readLongArray(this.traceIds);
        this.frameEventType = parcel.readInt();
        this.streamId = parcel.readString();
        this.streamType = parcel.readInt();
        this.eventTimeMs = parcel.readLong();
    }
}
