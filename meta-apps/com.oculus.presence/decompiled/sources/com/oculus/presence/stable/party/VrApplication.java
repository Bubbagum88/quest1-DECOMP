package com.oculus.presence.stable.party;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class VrApplication implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.stable.party.VrApplication.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            VrApplication vrApplication = new VrApplication();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        vrApplication.id = parcel.readLong();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            vrApplication.displayName = parcel.readString();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                vrApplication.packageName = parcel.readString();
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    vrApplication.iconImageUri = parcel.readString();
                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                        vrApplication.isViewerEntitled = AnonymousClass000.A1S(parcel.readInt());
                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                            vrApplication.vrPlatform = parcel.readInt();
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
                return vrApplication;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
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
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A05 = C02000zV.A05(parcel);
        parcel.writeLong(this.id);
        parcel.writeString(this.displayName);
        parcel.writeString(this.packageName);
        parcel.writeString(this.iconImageUri);
        parcel.writeInt(this.isViewerEntitled ? 1 : 0);
        parcel.writeInt(this.vrPlatform);
        C02000zV.A11(parcel, A05);
    }
}
