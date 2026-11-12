package com.facebook.video.heroplayer.ipc;

import X.AbstractC005402i;
import X.C0CZ;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class PrefetchTaskDataFetchIssuedEvent extends AbstractC005402i implements Parcelable {
    public static final Parcelable.Creator<PrefetchTaskDataFetchIssuedEvent> CREATOR = C52562g4.A00(21);
    public static final long serialVersionUID = 7839888635267517754L;
    public final String mIsFollowupPrefetch;
    public final String mStreamType;
    public final String mVideoId;

    public PrefetchTaskDataFetchIssuedEvent(Parcel parcel) {
        super(C0CZ.A0Y);
        this.mVideoId = parcel.readString();
        this.mIsFollowupPrefetch = parcel.readString();
        this.mStreamType = parcel.readString();
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mVideoId);
        parcel.writeString(this.mIsFollowupPrefetch);
        parcel.writeString(this.mStreamType);
    }

    public PrefetchTaskDataFetchIssuedEvent(String str, String str2, String str3) {
        super(C0CZ.A0Y);
        this.mVideoId = str;
        this.mIsFollowupPrefetch = str2;
        this.mStreamType = str3;
    }
}
