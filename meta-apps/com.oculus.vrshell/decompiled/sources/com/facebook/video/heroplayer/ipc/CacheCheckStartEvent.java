package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CacheCheckStartEvent extends ServiceEvent implements Parcelable {
    public static final Parcelable.Creator<CacheCheckStartEvent> CREATOR = new Parcelable.Creator<CacheCheckStartEvent>() { // from class: com.facebook.video.heroplayer.ipc.CacheCheckStartEvent.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CacheCheckStartEvent[] newArray(int i) {
            return new CacheCheckStartEvent[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CacheCheckStartEvent createFromParcel(Parcel parcel) {
            return new CacheCheckStartEvent(parcel);
        }
    };
    public final long playerId;
    public final int streamType;
    public final String videoId;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public CacheCheckStartEvent(String str, long j, int i) {
        super(ServiceEvent.EventType.CACHE_CHECK_START);
        this.videoId = str;
        this.playerId = j;
        this.streamType = i;
    }

    public CacheCheckStartEvent(Parcel parcel) {
        super(ServiceEvent.EventType.CACHE_CHECK_START);
        String string = parcel.readString();
        this.videoId = string == null ? "" : string;
        this.playerId = parcel.readLong();
        this.streamType = parcel.readInt();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.videoId);
        parcel.writeLong(this.playerId);
        parcel.writeInt(this.streamType);
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("videoId=" + this.videoId);
        sb.append(", playerId=" + this.playerId);
        sb.append(", streamType=" + this.streamType);
        return sb.toString();
    }
}
