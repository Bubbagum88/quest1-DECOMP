package com.facebook.video.heroplayer.ipc;

import X.AbstractC005402i;
import X.AbstractC10410d4;
import X.C0CZ;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class FirstDataSegmentCacheCheckStartEvent extends AbstractC005402i implements Parcelable {
    public static final Parcelable.Creator<FirstDataSegmentCacheCheckStartEvent> CREATOR = C52562g4.A00(18);
    public final long playerId;
    public final long requestLength;
    public final long startPos;
    public final int streamType;
    public final String videoId;

    public FirstDataSegmentCacheCheckStartEvent(Parcel parcel) {
        super(C0CZ.A0C);
        this.videoId = AbstractC005402i.A01(parcel);
        this.playerId = parcel.readLong();
        this.streamType = parcel.readInt();
        this.startPos = parcel.readLong();
        this.requestLength = parcel.readLong();
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        return AbstractC10410d4.A0Y(AbstractC10410d4.A0G("videoId=", this.videoId), AbstractC10410d4.A0E(", playerId=", this.playerId), AbstractC10410d4.A0C(", streamType=", this.streamType), AbstractC10410d4.A0E(", startPos=", this.startPos), AbstractC10410d4.A0E(", requestLength=", this.requestLength));
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.videoId);
        parcel.writeLong(this.playerId);
        parcel.writeInt(this.streamType);
        parcel.writeLong(this.startPos);
        parcel.writeLong(this.requestLength);
    }

    public FirstDataSegmentCacheCheckStartEvent(String str, int i, long j, long j2, long j3) {
        super(C0CZ.A0C);
        this.videoId = str;
        this.playerId = j;
        this.streamType = i;
        this.startPos = j2;
        this.requestLength = j3;
    }
}
