package com.facebook.video.heroplayer.ipc;

import X.AbstractC005402i;
import X.AbstractC10410d4;
import X.C08f;
import X.C0CZ;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class FirstDataSegmentCacheCheckEndEvent extends AbstractC005402i implements Parcelable {
    public static final Parcelable.Creator<FirstDataSegmentCacheCheckEndEvent> CREATOR = C52562g4.A00(17);
    public final C08f cacheType;
    public final long playerId;
    public final long readByteLength;
    public final long requestLength;
    public final long startPos;
    public final int streamType;
    public final String videoId;

    public FirstDataSegmentCacheCheckEndEvent(Parcel parcel) {
        super(C0CZ.A0B);
        this.videoId = AbstractC005402i.A01(parcel);
        this.playerId = parcel.readLong();
        this.streamType = parcel.readInt();
        C08f c08f = (C08f) parcel.readValue(C08f.class.getClassLoader());
        this.cacheType = c08f == null ? C08f.NOT_APPLY : c08f;
        this.startPos = parcel.readLong();
        this.requestLength = parcel.readLong();
        this.readByteLength = parcel.readLong();
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        return AbstractC10410d4.A0a(AbstractC10410d4.A0G("videoId=", this.videoId), AbstractC10410d4.A0E(", playerId=", this.playerId), AbstractC10410d4.A0C(", streamType=", this.streamType), AbstractC10410d4.A0G(", cacheType=", this.cacheType.mName), AbstractC10410d4.A0E(", startPos=", this.startPos), AbstractC10410d4.A0E(", requestLength=", this.requestLength), AbstractC10410d4.A0E(", readByteLength=", this.readByteLength));
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.videoId);
        parcel.writeLong(this.playerId);
        parcel.writeInt(this.streamType);
        parcel.writeValue(this.cacheType);
        parcel.writeLong(this.startPos);
        parcel.writeLong(this.requestLength);
        parcel.writeLong(this.readByteLength);
    }

    public FirstDataSegmentCacheCheckEndEvent(C08f c08f, String str, int i, long j, long j2, long j3, long j4) {
        super(C0CZ.A0B);
        this.videoId = str;
        this.playerId = j;
        this.streamType = i;
        this.cacheType = c08f;
        this.startPos = j2;
        this.requestLength = j3;
        this.readByteLength = j4;
    }
}
