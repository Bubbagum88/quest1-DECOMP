package com.oculus.presence.stable.party;

import android.os.Parcel;
import android.os.Parcelable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class VrApplication implements Parcelable {
    public static final Parcelable.Creator<VrApplication> CREATOR = new Parcelable.Creator<VrApplication>() { // from class: com.oculus.presence.stable.party.VrApplication.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrApplication createFromParcel(Parcel parcel) {
            VrApplication vrApplication = new VrApplication();
            vrApplication.readFromParcel(parcel);
            return vrApplication;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public VrApplication[] newArray(int i) {
            return new VrApplication[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ VrApplication createFromParcel(Parcel parcel) {
            VrApplication vrApplication = new VrApplication();
            vrApplication.readFromParcel(parcel);
            return vrApplication;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ VrApplication[] newArray(int i) {
            return new VrApplication[i];
        }
    };
    public String displayName;
    public String iconImageUri;
    public long id = 0;
    public boolean isViewerEntitled = false;
    public String packageName;
    public int vrPlatform;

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
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.displayName = parcel.readString();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.packageName = parcel.readString();
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.iconImageUri = parcel.readString();
                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                            this.isViewerEntitled = AnonymousClass001.A1O(parcel.readInt());
                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                this.vrPlatform = parcel.readInt();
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
        parcel.writeLong(this.id);
        parcel.writeString(this.displayName);
        parcel.writeString(this.packageName);
        parcel.writeString(this.iconImageUri);
        parcel.writeInt(this.isViewerEntitled ? 1 : 0);
        parcel.writeInt(this.vrPlatform);
        C1Gc.A1G(parcel, A03);
    }
}
