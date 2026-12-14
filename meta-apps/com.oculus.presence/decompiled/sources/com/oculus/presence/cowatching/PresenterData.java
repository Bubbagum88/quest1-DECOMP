package com.oculus.presence.cowatching;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class PresenterData implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.cowatching.PresenterData.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            PresenterData presenterData = new PresenterData();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        presenterData.videoTitle = parcel.readString();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            presenterData.videoId = parcel.readString();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                presenterData.state = parcel.readInt();
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    presenterData.positionMs = parcel.readInt();
                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                        presenterData.bufferedPositionMs = parcel.readInt();
                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                            presenterData.extraData = parcel.readString();
                                        }
                                    }
                                }
                            }
                        }
                    }
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return presenterData;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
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
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A05 = C02000zV.A05(parcel);
        parcel.writeString(this.videoTitle);
        parcel.writeString(this.videoId);
        parcel.writeInt(this.state);
        parcel.writeInt(this.positionMs);
        parcel.writeInt(this.bufferedPositionMs);
        parcel.writeString(this.extraData);
        C02000zV.A11(parcel, A05);
    }
}
