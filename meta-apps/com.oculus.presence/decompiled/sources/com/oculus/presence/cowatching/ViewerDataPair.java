package com.oculus.presence.cowatching;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class ViewerDataPair implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.cowatching.ViewerDataPair.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            ViewerDataPair viewerDataPair = new ViewerDataPair();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        viewerDataPair.viewerId = parcel.readLong();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            viewerDataPair.viewerData = parcel.readInt() != 0 ? (ViewerData) ViewerData.CREATOR.createFromParcel(parcel) : null;
                        }
                    }
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return viewerDataPair;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new ViewerDataPair[i];
        }
    };
    public ViewerData viewerData;
    public long viewerId = 0;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return C02000zV.A07(this.viewerData);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.viewerId);
        if (this.viewerData != null) {
            parcel.writeInt(1);
            this.viewerData.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        C02000zV.A11(parcel, dataPosition);
    }
}
