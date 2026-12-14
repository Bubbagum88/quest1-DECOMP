package com.oculus.os;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IPostprocService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.os.IPostprocService";

    float getBacklightDutyCycle() throws RemoteException;

    void getPanelChromaticities(double[] dArr) throws RemoteException;

    void getPanelColorCorrection(float[] fArr) throws RemoteException;

    void setBacklightDutyCycle(float f) throws RemoteException;

    void setBlackLevel(float f) throws RemoteException;

    void setPanelColorCorrection(float[] fArr, int i) throws RemoteException;

    public static class Default implements IPostprocService {
        @Override // com.oculus.os.IPostprocService
        public void setBlackLevel(float f) throws RemoteException {
        }

        @Override // com.oculus.os.IPostprocService
        public void getPanelColorCorrection(float[] fArr) throws RemoteException {
        }

        @Override // com.oculus.os.IPostprocService
        public void setPanelColorCorrection(float[] fArr, int i) throws RemoteException {
        }

        @Override // com.oculus.os.IPostprocService
        public float getBacklightDutyCycle() throws RemoteException {
            return 0.0f;
        }

        @Override // com.oculus.os.IPostprocService
        public void setBacklightDutyCycle(float f) throws RemoteException {
        }

        @Override // com.oculus.os.IPostprocService
        public void getPanelChromaticities(double[] dArr) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IPostprocService {
        static final int TRANSACTION_getBacklightDutyCycle = 4;
        static final int TRANSACTION_getPanelChromaticities = 6;
        static final int TRANSACTION_getPanelColorCorrection = 2;
        static final int TRANSACTION_setBacklightDutyCycle = 5;
        static final int TRANSACTION_setBlackLevel = 1;
        static final int TRANSACTION_setPanelColorCorrection = 3;

        public Stub() {
            attachInterface(this, IPostprocService.DESCRIPTOR);
        }

        public static IPostprocService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPostprocService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IPostprocService)) {
                return (IPostprocService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IPostprocService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IPostprocService.DESCRIPTOR);
                    setBlackLevel(parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IPostprocService.DESCRIPTOR);
                    int readInt = parcel.readInt();
                    float[] fArr = readInt >= 0 ? new float[readInt] : null;
                    getPanelColorCorrection(fArr);
                    parcel2.writeNoException();
                    parcel2.writeFloatArray(fArr);
                    return true;
                case 3:
                    parcel.enforceInterface(IPostprocService.DESCRIPTOR);
                    setPanelColorCorrection(parcel.createFloatArray(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IPostprocService.DESCRIPTOR);
                    float backlightDutyCycle = getBacklightDutyCycle();
                    parcel2.writeNoException();
                    parcel2.writeFloat(backlightDutyCycle);
                    return true;
                case 5:
                    parcel.enforceInterface(IPostprocService.DESCRIPTOR);
                    setBacklightDutyCycle(parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IPostprocService.DESCRIPTOR);
                    int readInt2 = parcel.readInt();
                    double[] dArr = readInt2 >= 0 ? new double[readInt2] : null;
                    getPanelChromaticities(dArr);
                    parcel2.writeNoException();
                    parcel2.writeDoubleArray(dArr);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IPostprocService {
            public static IPostprocService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IPostprocService.DESCRIPTOR;
            }

            @Override // com.oculus.os.IPostprocService
            public void setBlackLevel(float f) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPostprocService.DESCRIPTOR);
                    obtain.writeFloat(f);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setBlackLevel(f);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.IPostprocService
            public void getPanelColorCorrection(float[] fArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPostprocService.DESCRIPTOR);
                    if (fArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(fArr.length);
                    }
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getPanelColorCorrection(fArr);
                    } else {
                        obtain2.readException();
                        obtain2.readFloatArray(fArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.IPostprocService
            public void setPanelColorCorrection(float[] fArr, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPostprocService.DESCRIPTOR);
                    obtain.writeFloatArray(fArr);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setPanelColorCorrection(fArr, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.IPostprocService
            public float getBacklightDutyCycle() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPostprocService.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getBacklightDutyCycle();
                    }
                    obtain2.readException();
                    return obtain2.readFloat();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.IPostprocService
            public void setBacklightDutyCycle(float f) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPostprocService.DESCRIPTOR);
                    obtain.writeFloat(f);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setBacklightDutyCycle(f);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.IPostprocService
            public void getPanelChromaticities(double[] dArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPostprocService.DESCRIPTOR);
                    if (dArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(dArr.length);
                    }
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getPanelChromaticities(dArr);
                    } else {
                        obtain2.readException();
                        obtain2.readDoubleArray(dArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPostprocService iPostprocService) {
            if (Proxy.sDefaultImpl == null && iPostprocService != null) {
                Proxy.sDefaultImpl = iPostprocService;
                return true;
            }
            return false;
        }

        public static IPostprocService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
