package com.oculus.inputinjectionservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IInputInjectionService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.inputinjectionservice.IInputInjectionService";

    boolean[] getButtons() throws RemoteException;

    float[] getHeadsetPose() throws RemoteException;

    float[] getJoysticks() throws RemoteException;

    float[] getLeftPose() throws RemoteException;

    float[] getRightPose() throws RemoteException;

    boolean[] getTurnOff() throws RemoteException;

    void setButtons(boolean[] zArr) throws RemoteException;

    void setHeadsetPose(float[] fArr) throws RemoteException;

    void setJoysticks(float[] fArr) throws RemoteException;

    void setLeftPose(float[] fArr) throws RemoteException;

    void setRightPose(float[] fArr) throws RemoteException;

    void setTurnOff(boolean[] zArr) throws RemoteException;

    public static class Default implements IInputInjectionService {
        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public float[] getLeftPose() throws RemoteException {
            return null;
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public void setLeftPose(float[] fArr) throws RemoteException {
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public float[] getRightPose() throws RemoteException {
            return null;
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public void setRightPose(float[] fArr) throws RemoteException {
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public float[] getHeadsetPose() throws RemoteException {
            return null;
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public void setHeadsetPose(float[] fArr) throws RemoteException {
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public boolean[] getTurnOff() throws RemoteException {
            return null;
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public void setTurnOff(boolean[] zArr) throws RemoteException {
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public boolean[] getButtons() throws RemoteException {
            return null;
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public void setButtons(boolean[] zArr) throws RemoteException {
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public float[] getJoysticks() throws RemoteException {
            return null;
        }

        @Override // com.oculus.inputinjectionservice.IInputInjectionService
        public void setJoysticks(float[] fArr) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IInputInjectionService {
        static final int TRANSACTION_getButtons = 9;
        static final int TRANSACTION_getHeadsetPose = 5;
        static final int TRANSACTION_getJoysticks = 11;
        static final int TRANSACTION_getLeftPose = 1;
        static final int TRANSACTION_getRightPose = 3;
        static final int TRANSACTION_getTurnOff = 7;
        static final int TRANSACTION_setButtons = 10;
        static final int TRANSACTION_setHeadsetPose = 6;
        static final int TRANSACTION_setJoysticks = 12;
        static final int TRANSACTION_setLeftPose = 2;
        static final int TRANSACTION_setRightPose = 4;
        static final int TRANSACTION_setTurnOff = 8;

        public Stub() {
            attachInterface(this, IInputInjectionService.DESCRIPTOR);
        }

        public static IInputInjectionService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IInputInjectionService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IInputInjectionService)) {
                return (IInputInjectionService) queryLocalInterface;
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
                parcel2.writeString(IInputInjectionService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    float[] leftPose = getLeftPose();
                    parcel2.writeNoException();
                    parcel2.writeFloatArray(leftPose);
                    return true;
                case 2:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    setLeftPose(parcel.createFloatArray());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    float[] rightPose = getRightPose();
                    parcel2.writeNoException();
                    parcel2.writeFloatArray(rightPose);
                    return true;
                case 4:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    setRightPose(parcel.createFloatArray());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    float[] headsetPose = getHeadsetPose();
                    parcel2.writeNoException();
                    parcel2.writeFloatArray(headsetPose);
                    return true;
                case 6:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    setHeadsetPose(parcel.createFloatArray());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    boolean[] turnOff = getTurnOff();
                    parcel2.writeNoException();
                    parcel2.writeBooleanArray(turnOff);
                    return true;
                case 8:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    setTurnOff(parcel.createBooleanArray());
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    boolean[] buttons = getButtons();
                    parcel2.writeNoException();
                    parcel2.writeBooleanArray(buttons);
                    return true;
                case 10:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    setButtons(parcel.createBooleanArray());
                    parcel2.writeNoException();
                    return true;
                case 11:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    float[] joysticks = getJoysticks();
                    parcel2.writeNoException();
                    parcel2.writeFloatArray(joysticks);
                    return true;
                case 12:
                    parcel.enforceInterface(IInputInjectionService.DESCRIPTOR);
                    setJoysticks(parcel.createFloatArray());
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IInputInjectionService {
            public static IInputInjectionService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IInputInjectionService.DESCRIPTOR;
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public float[] getLeftPose() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getLeftPose();
                    }
                    obtain2.readException();
                    return obtain2.createFloatArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public void setLeftPose(float[] fArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    obtain.writeFloatArray(fArr);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setLeftPose(fArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public float[] getRightPose() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getRightPose();
                    }
                    obtain2.readException();
                    return obtain2.createFloatArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public void setRightPose(float[] fArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    obtain.writeFloatArray(fArr);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setRightPose(fArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public float[] getHeadsetPose() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getHeadsetPose();
                    }
                    obtain2.readException();
                    return obtain2.createFloatArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public void setHeadsetPose(float[] fArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    obtain.writeFloatArray(fArr);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setHeadsetPose(fArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public boolean[] getTurnOff() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getTurnOff();
                    }
                    obtain2.readException();
                    return obtain2.createBooleanArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public void setTurnOff(boolean[] zArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    obtain.writeBooleanArray(zArr);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setTurnOff(zArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public boolean[] getButtons() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getButtons();
                    }
                    obtain2.readException();
                    return obtain2.createBooleanArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public void setButtons(boolean[] zArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    obtain.writeBooleanArray(zArr);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setButtons(zArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public float[] getJoysticks() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getJoysticks();
                    }
                    obtain2.readException();
                    return obtain2.createFloatArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.inputinjectionservice.IInputInjectionService
            public void setJoysticks(float[] fArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInputInjectionService.DESCRIPTOR);
                    obtain.writeFloatArray(fArr);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setJoysticks(fArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IInputInjectionService iInputInjectionService) {
            if (Proxy.sDefaultImpl == null && iInputInjectionService != null) {
                Proxy.sDefaultImpl = iInputInjectionService;
                return true;
            }
            return false;
        }

        public static IInputInjectionService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
