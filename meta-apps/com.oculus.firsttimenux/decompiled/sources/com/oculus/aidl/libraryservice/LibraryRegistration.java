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
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        ILibraryListener iLibraryListener = this.callback;
        parcel.writeStrongBinder(iLibraryListener != null ? iLibraryListener.asBinder() : null);
        parcel.writeInt(this.hashcode);
        int dataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(dataPosition);
        parcel.writeInt(dataPosition2 - dataPosition);
        parcel.setDataPosition(dataPosition2);
    }

    public final void readFromParcel(Parcel parcel) {
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        if (readInt >= 0) {
            try {
                if (parcel.dataPosition() - dataPosition < readInt) {
                    this.callback = ILibraryListener.Stub.asInterface(parcel.readStrongBinder());
                    if (parcel.dataPosition() - dataPosition < readInt) {
                        this.hashcode = parcel.readInt();
                        if (dataPosition > Integer.MAX_VALUE - readInt) {
                            throw new BadParcelableException("Overflow in the size of parcelable");
                        }
                    } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                        throw new BadParcelableException("Overflow in the size of parcelable");
                    }
                } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
            } catch (Throwable th) {
                if (dataPosition > Integer.MAX_VALUE - readInt) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
                parcel.setDataPosition(dataPosition + readInt);
                throw th;
            }
        } else if (dataPosition > Integer.MAX_VALUE - readInt) {
            throw new BadParcelableException("Overflow in the size of parcelable");
        }
        parcel.setDataPosition(dataPosition + readInt);
    }
}
