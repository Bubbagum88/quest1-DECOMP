package com.oculus.presence.grouping.capabilities.datasync;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public class AppData implements Parcelable {
    public static final Parcelable.Creator<AppData> CREATOR = new Parcelable.Creator<AppData>() { // from class: com.oculus.presence.grouping.capabilities.datasync.AppData.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public AppData createFromParcel(Parcel parcel) {
            AppData appData = new AppData();
            appData.readFromParcel(parcel);
            return appData;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public AppData[] newArray(int i) {
            return new AppData[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ AppData createFromParcel(Parcel parcel) {
            AppData appData = new AppData();
            appData.readFromParcel(parcel);
            return appData;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ AppData[] newArray(int i) {
            return new AppData[i];
        }
    };
    public Data[] data;
    public String packageName;

    private int describeContents(Object obj) {
        if (obj != null) {
            if (obj instanceof Object[]) {
                int i = 0;
                for (Object obj2 : (Object[]) obj) {
                    i |= describeContents(obj2);
                }
                return i;
            }
            if (obj instanceof Parcelable) {
                return ((Parcelable) obj).describeContents();
            }
        }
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
            this.packageName = parcel.readString();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.data = (Data[]) parcel.createTypedArray(Data.CREATOR);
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
        parcel.writeString(this.packageName);
        parcel.writeTypedArray(this.data, i);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.data);
    }
}
