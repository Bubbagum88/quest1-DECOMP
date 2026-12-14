package com.oculus.presence.stable.home;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public class AnchoredHome implements Parcelable {
    public static final Parcelable.Creator<AnchoredHome> CREATOR = new Parcelable.Creator<AnchoredHome>() { // from class: com.oculus.presence.stable.home.AnchoredHome.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public AnchoredHome createFromParcel(Parcel parcel) {
            AnchoredHome anchoredHome = new AnchoredHome();
            anchoredHome.readFromParcel(parcel);
            return anchoredHome;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public AnchoredHome[] newArray(int i) {
            return new AnchoredHome[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ AnchoredHome createFromParcel(Parcel parcel) {
            AnchoredHome anchoredHome = new AnchoredHome();
            anchoredHome.readFromParcel(parcel);
            return anchoredHome;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ AnchoredHome[] newArray(int i) {
            return new AnchoredHome[i];
        }
    };
    public long id = 0;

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
            this.id = parcel.readLong();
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
        parcel.writeLong(this.id);
        C1Gc.A1G(parcel, A03);
    }
}
