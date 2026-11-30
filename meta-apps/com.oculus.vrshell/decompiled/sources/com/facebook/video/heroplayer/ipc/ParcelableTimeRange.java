package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ParcelableTimeRange implements Parcelable {
    public static final Parcelable.Creator<ParcelableTimeRange> CREATOR = new Parcelable.Creator<ParcelableTimeRange>() { // from class: com.facebook.video.heroplayer.ipc.ParcelableTimeRange.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ParcelableTimeRange[] newArray(int i) {
            return new ParcelableTimeRange[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ParcelableTimeRange createFromParcel(Parcel parcel) {
            return new ParcelableTimeRange(parcel);
        }
    };
    public final long endTimeMs;
    public final long startTimeMs;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public ParcelableTimeRange(long j, long j2) {
        this.startTimeMs = j;
        this.endTimeMs = j2;
    }

    public ParcelableTimeRange(Parcel parcel) {
        this(parcel.readLong(), parcel.readLong());
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeLong(this.startTimeMs);
        parcel.writeLong(this.endTimeMs);
    }
}
