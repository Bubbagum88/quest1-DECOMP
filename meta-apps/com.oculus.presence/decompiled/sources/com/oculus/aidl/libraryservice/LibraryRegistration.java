package com.oculus.aidl.libraryservice;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.aidl.libraryservice.ILibraryListener;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class LibraryRegistration implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.aidl.libraryservice.LibraryRegistration.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            LibraryRegistration libraryRegistration = new LibraryRegistration();
            libraryRegistration.A00(parcel);
            return libraryRegistration;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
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
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        if (readInt >= 0) {
            try {
                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                    this.callback = ILibraryListener.Stub.asInterface(parcel.readStrongBinder());
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        this.hashcode = parcel.readInt();
                    }
                }
            } finally {
                if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                    parcel.setDataPosition(dataPosition + readInt);
                }
            }
        }
        if (dataPosition <= i) {
            return;
        }
        throw C02000zV.A0J();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A05 = C02000zV.A05(parcel);
        ILibraryListener iLibraryListener = this.callback;
        parcel.writeStrongBinder(iLibraryListener != null ? iLibraryListener.asBinder() : null);
        parcel.writeInt(this.hashcode);
        C02000zV.A11(parcel, A05);
    }
}
