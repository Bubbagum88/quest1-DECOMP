package com.oculus.presence.cowatching;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class ViewerData implements Parcelable {
    public static final Parcelable.Creator<ViewerData> CREATOR = new Parcelable.Creator<ViewerData>() { // from class: com.oculus.presence.cowatching.ViewerData.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ViewerData createFromParcel(Parcel parcel) {
            ViewerData viewerData = new ViewerData();
            viewerData.readFromParcel(parcel);
            return viewerData;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ViewerData[] newArray(int i) {
            return new ViewerData[i];
        }
    };
    public String extraData;
    public boolean isInAd = false;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeInt(this.isInAd ? 1 : 0);
        parcel.writeString(this.extraData);
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }

    public final void readFromParcel(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        if (i >= 0) {
            try {
                if (parcel.dataPosition() - iDataPosition < i) {
                    this.isInAd = parcel.readInt() != 0;
                    if (parcel.dataPosition() - iDataPosition < i) {
                        this.extraData = parcel.readString();
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw new BadParcelableException("Overflow in the size of parcelable");
                        }
                        parcel.setDataPosition(iDataPosition + i);
                        return;
                    }
                    if (iDataPosition > Integer.MAX_VALUE - i) {
                        throw new BadParcelableException("Overflow in the size of parcelable");
                    }
                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
            } catch (Throwable th) {
                if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
                parcel.setDataPosition(iDataPosition + i);
                throw th;
            }
        } else if (iDataPosition > Integer.MAX_VALUE - i) {
            throw new BadParcelableException("Overflow in the size of parcelable");
        }
        parcel.setDataPosition(iDataPosition + i);
    }
}
