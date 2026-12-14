package com.oculus.presence.cowatching;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public class ViewerDataPair implements Parcelable {
    public static final Parcelable.Creator<ViewerDataPair> CREATOR = new Parcelable.Creator<ViewerDataPair>() { // from class: com.oculus.presence.cowatching.ViewerDataPair.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ViewerDataPair createFromParcel(Parcel parcel) {
            ViewerDataPair viewerDataPair = new ViewerDataPair();
            viewerDataPair.readFromParcel(parcel);
            return viewerDataPair;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public ViewerDataPair[] newArray(int i) {
            return new ViewerDataPair[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ ViewerDataPair createFromParcel(Parcel parcel) {
            ViewerDataPair viewerDataPair = new ViewerDataPair();
            viewerDataPair.readFromParcel(parcel);
            return viewerDataPair;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ ViewerDataPair[] newArray(int i) {
            return new ViewerDataPair[i];
        }
    };
    public ViewerData viewerData;
    public long viewerId = 0;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }

    private int describeContents(Object obj) {
        return C17194Xx.A03(obj);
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
            this.viewerId = parcel.readLong();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.viewerData = (ViewerData) C1Gc.A0n(parcel, ViewerData.CREATOR);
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
        parcel.writeLong(this.viewerId);
        C1Gc.A1H(parcel, this.viewerData, i);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return C17194Xx.A03(this.viewerData);
    }
}
