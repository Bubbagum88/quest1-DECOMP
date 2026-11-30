package com.oculus.presence.cowatching;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class ViewerDataPair implements Parcelable {
    public static final Parcelable.Creator<ViewerDataPair> CREATOR = new Parcelable.Creator<ViewerDataPair>() { // from class: com.oculus.presence.cowatching.ViewerDataPair.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ViewerDataPair createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static ViewerDataPair createFromParcel2(Parcel parcel) {
            ViewerDataPair viewerDataPair = new ViewerDataPair();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        viewerDataPair.viewerId = parcel.readLong();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            if (parcel.readInt() != 0) {
                                viewerDataPair.viewerData = ViewerData.CREATOR.createFromParcel(parcel);
                            } else {
                                viewerDataPair.viewerData = null;
                            }
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw new BadParcelableException("Overflow in the size of parcelable");
                            }
                        } else if (iDataPosition > Integer.MAX_VALUE - i) {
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
            return viewerDataPair;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ViewerDataPair[] newArray(int i) {
            return new ViewerDataPair[i];
        }
    };
    public ViewerData viewerData;
    public long viewerId = 0;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.viewerId);
        if (this.viewerData != null) {
            parcel.writeInt(1);
            this.viewerData.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        ViewerData viewerData = this.viewerData;
        return ((viewerData == null || !(viewerData instanceof Parcelable)) ? 0 : viewerData.describeContents()) | 0;
    }
}
