package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.facebook.video.heroplayer.ipc.ServiceEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CacheCheckEndEvent extends ServiceEvent implements Parcelable {
    public static final Parcelable.Creator<CacheCheckEndEvent> CREATOR = new Parcelable.Creator<CacheCheckEndEvent>() { // from class: com.facebook.video.heroplayer.ipc.CacheCheckEndEvent.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CacheCheckEndEvent[] newArray(int i) {
            return new CacheCheckEndEvent[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CacheCheckEndEvent createFromParcel(Parcel parcel) {
            return new CacheCheckEndEvent(parcel);
        }
    };
    public final CacheType cacheType;
    public final long playerId;
    public final int streamType;
    public final String videoId;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public CacheCheckEndEvent(String str, long j, int i, CacheType cacheType) {
        super(ServiceEvent.EventType.CACHE_CHECK_END);
        this.videoId = str;
        this.playerId = j;
        this.streamType = i;
        this.cacheType = cacheType;
    }

    public CacheCheckEndEvent(Parcel parcel) {
        super(ServiceEvent.EventType.CACHE_CHECK_END);
        String string = parcel.readString();
        this.videoId = string == null ? "" : string;
        this.playerId = parcel.readLong();
        this.streamType = parcel.readInt();
        CacheType cacheType = (CacheType) parcel.readValue(CacheType.class.getClassLoader());
        this.cacheType = cacheType == null ? CacheType.NOT_APPLY : cacheType;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.videoId);
        parcel.writeLong(this.playerId);
        parcel.writeInt(this.streamType);
        parcel.writeValue(this.cacheType);
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("videoId=" + this.videoId);
        sb.append(", playerId=" + this.playerId);
        sb.append(", streamType=" + this.streamType);
        sb.append(", cacheType=" + this.cacheType.mName);
        return sb.toString();
    }
}
