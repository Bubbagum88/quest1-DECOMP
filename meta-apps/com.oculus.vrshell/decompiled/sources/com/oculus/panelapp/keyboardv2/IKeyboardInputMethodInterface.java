package com.oculus.panelapp.keyboardv2;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IKeyboardInputMethodInterface extends IInterface {
    void closeConnection() throws RemoteException;

    void submitInput(String str, String str2) throws RemoteException;

    public static abstract class Stub extends Binder implements IKeyboardInputMethodInterface {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface");
                submitInput(parcel.readString(), parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface");
                closeConnection();
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements IKeyboardInputMethodInterface {
            public static IKeyboardInputMethodInterface sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface
            public final void submitInput(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.submitInput(str, str2);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface
            public final void closeConnection() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface");
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.closeConnection();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
