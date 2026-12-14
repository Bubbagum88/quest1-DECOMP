package com.oculus.presence.cowatching;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public class PresenterData implements Parcelable {
    public static final Parcelable.Creator<PresenterData> CREATOR = new Parcelable.Creator<PresenterData>() { // from class: com.oculus.presence.cowatching.PresenterData.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PresenterData createFromParcel(Parcel parcel) {
            PresenterData presenterData = new PresenterData();
            presenterData.readFromParcel(parcel);
            return presenterData;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public PresenterData[] newArray(int i) {
            return new PresenterData[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PresenterData createFromParcel(Parcel parcel) {
            PresenterData presenterData = new PresenterData();
            presenterData.readFromParcel(parcel);
            return presenterData;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ PresenterData[] newArray(int i) {
            return new PresenterData[i];
        }
    };
    public String extraData;
    public int state;
    public String videoId;
    public String videoTitle;
    public int positionMs = 0;
    public int bufferedPositionMs = 0;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public final void readFromParcel(Parcel parcel) {
        int i;
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        try {
        } finally {
            if (dataPosition <= i) {
            }
            throw C1Gd.A0H("Overflow in the size of parcelable");
        }
        if (readInt < 4) {
            throw C1Gd.A0H("Parcelable too small");
        }
        if (C1Gc.A04(parcel, dataPosition) < readInt) {
            this.videoTitle = parcel.readString();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.videoId = parcel.readString();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.state = parcel.readInt();
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.positionMs = parcel.readInt();
                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                            this.bufferedPositionMs = parcel.readInt();
                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                this.extraData = parcel.readString();
                            }
                        }
                    }
                }
            }
        }
        if (dataPosition <= Integer.MAX_VALUE - readInt) {
            parcel.setDataPosition(dataPosition + readInt);
            return;
        }
        throw C1Gd.A0H("Overflow in the size of parcelable");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A03 = C1Gd.A03(parcel);
        parcel.writeString(this.videoTitle);
        parcel.writeString(this.videoId);
        parcel.writeInt(this.state);
        parcel.writeInt(this.positionMs);
        parcel.writeInt(this.bufferedPositionMs);
        parcel.writeString(this.extraData);
        C1Gc.A1G(parcel, A03);
    }
}
