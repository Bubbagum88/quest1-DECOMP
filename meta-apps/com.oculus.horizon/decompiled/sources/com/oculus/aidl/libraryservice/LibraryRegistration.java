package com.oculus.aidl.libraryservice;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.aidl.libraryservice.ILibraryListener;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class LibraryRegistration implements Parcelable {
    public static final Parcelable.Creator<LibraryRegistration> CREATOR = new Parcelable.Creator<LibraryRegistration>() { // from class: com.oculus.aidl.libraryservice.LibraryRegistration.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryRegistration createFromParcel(Parcel parcel) {
            LibraryRegistration libraryRegistration = new LibraryRegistration();
            libraryRegistration.A00(parcel);
            return libraryRegistration;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ LibraryRegistration[] newArray(int i) {
            return new LibraryRegistration[i];
        }
    };
    public ILibraryListener callback;
    public int hashcode = 0;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final void A00(Parcel parcel) {
        int i;
        int iDataPosition = parcel.dataPosition();
        int i2 = parcel.readInt();
        try {
        } finally {
            if (iDataPosition <= i) {
            }
            throw C08540qd.A0F("Overflow in the size of parcelable");
        }
        if (i2 < 4) {
            throw C08540qd.A0F("Parcelable too small");
        }
        if (C08540qd.A04(parcel, iDataPosition) < i2) {
            this.callback = ILibraryListener.Stub.asInterface(parcel.readStrongBinder());
            if (C08540qd.A04(parcel, iDataPosition) < i2) {
                this.hashcode = parcel.readInt();
            }
        }
        if (iDataPosition <= Integer.MAX_VALUE - i2) {
            parcel.setDataPosition(iDataPosition + i2);
            return;
        }
        throw C08540qd.A0F("Overflow in the size of parcelable");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA03 = C08540qd.A03(parcel);
        parcel.writeStrongInterface(this.callback);
        parcel.writeInt(this.hashcode);
        C08520qb.A10(parcel, iA03);
    }
}
