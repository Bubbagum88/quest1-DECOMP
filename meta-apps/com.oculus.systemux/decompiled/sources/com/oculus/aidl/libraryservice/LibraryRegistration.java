package com.oculus.aidl.libraryservice;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.aidl.libraryservice.ILibraryListener;

/* loaded from: classes.dex */
public class LibraryRegistration implements Parcelable {
    public static final Parcelable.Creator<LibraryRegistration> CREATOR = new Parcelable.Creator<LibraryRegistration>() { // from class: com.oculus.aidl.libraryservice.LibraryRegistration.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryRegistration createFromParcel(Parcel parcel) {
            LibraryRegistration libraryRegistration = new LibraryRegistration();
            libraryRegistration.readFromParcel(parcel);
            return libraryRegistration;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryRegistration[] newArray(int i) {
            return new LibraryRegistration[i];
        }
    };
    public ILibraryListener callback;
    public int hashcode = 0;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        ILibraryListener iLibraryListener = this.callback;
        parcel.writeStrongBinder(iLibraryListener != null ? iLibraryListener.asBinder() : null);
        parcel.writeInt(this.hashcode);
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
                    this.callback = ILibraryListener.Stub.asInterface(parcel.readStrongBinder());
                    if (parcel.dataPosition() - iDataPosition < i) {
                        this.hashcode = parcel.readInt();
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
