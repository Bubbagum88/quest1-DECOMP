package com.oculus.presence.cowatching;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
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

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ ViewerData createFromParcel(Parcel parcel) {
            ViewerData viewerData = new ViewerData();
            viewerData.readFromParcel(parcel);
            return viewerData;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ ViewerData[] newArray(int i) {
            return new ViewerData[i];
        }
    };
    public String extraData;
    public boolean isInAd = false;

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
            this.isInAd = AnonymousClass001.A1O(parcel.readInt());
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.extraData = parcel.readString();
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
        parcel.writeInt(this.isInAd ? 1 : 0);
        parcel.writeString(this.extraData);
        C1Gc.A1G(parcel, A03);
    }
}
