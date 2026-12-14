package oculus.internal.systemuirender;

import android.content.ComponentName;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.RenderCommandPayload;
import com.oculus.os.RenderCommandTypes;
import java.util.List;
import oculus.internal.systemuirender.ISystemUIRenderCallback;

/* loaded from: classes.dex */
public interface ISystemUIRenderService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.systemuirender.ISystemUIRenderService";

    boolean canExecuteCommand(RenderCommandTypes renderCommandTypes) throws RemoteException;

    boolean executeRenderCommand(ISystemUIRenderCallback iSystemUIRenderCallback, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) throws RemoteException;

    void registerClient(ComponentName componentName, String str, List<RenderCommandTypes> list) throws RemoteException;

    public static class Default implements ISystemUIRenderService {
        @Override // oculus.internal.systemuirender.ISystemUIRenderService
        public boolean canExecuteCommand(RenderCommandTypes renderCommandTypes) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.systemuirender.ISystemUIRenderService
        public boolean executeRenderCommand(ISystemUIRenderCallback iSystemUIRenderCallback, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.systemuirender.ISystemUIRenderService
        public void registerClient(ComponentName componentName, String str, List<RenderCommandTypes> list) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISystemUIRenderService {
        static final int TRANSACTION_canExecuteCommand = 1;
        static final int TRANSACTION_executeRenderCommand = 2;
        static final int TRANSACTION_registerClient = 3;

        public Stub() {
            attachInterface(this, ISystemUIRenderService.DESCRIPTOR);
        }

        public static ISystemUIRenderService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISystemUIRenderService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISystemUIRenderService)) {
                return (ISystemUIRenderService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            RenderCommandTypes renderCommandTypes;
            RenderCommandTypes renderCommandTypes2 = null;
            ComponentName componentName = null;
            RenderCommandPayload renderCommandPayload = null;
            if (i == 1) {
                parcel.enforceInterface(ISystemUIRenderService.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    renderCommandTypes2 = RenderCommandTypes.CREATOR.createFromParcel(parcel);
                }
                boolean canExecuteCommand = canExecuteCommand(renderCommandTypes2);
                parcel2.writeNoException();
                parcel2.writeInt(canExecuteCommand ? 1 : 0);
                return true;
            }
            if (i != 2) {
                if (i != 3) {
                    if (i == 1598968902) {
                        parcel2.writeString(ISystemUIRenderService.DESCRIPTOR);
                        return true;
                    }
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                parcel.enforceInterface(ISystemUIRenderService.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    componentName = (ComponentName) ComponentName.CREATOR.createFromParcel(parcel);
                }
                registerClient(componentName, parcel.readString(), parcel.createTypedArrayList(RenderCommandTypes.CREATOR));
                parcel2.writeNoException();
                return true;
            }
            parcel.enforceInterface(ISystemUIRenderService.DESCRIPTOR);
            ISystemUIRenderCallback asInterface = ISystemUIRenderCallback.Stub.asInterface(parcel.readStrongBinder());
            if (parcel.readInt() != 0) {
                renderCommandTypes = RenderCommandTypes.CREATOR.createFromParcel(parcel);
            } else {
                renderCommandTypes = null;
            }
            if (parcel.readInt() != 0) {
                renderCommandPayload = RenderCommandPayload.CREATOR.createFromParcel(parcel);
            }
            boolean executeRenderCommand = executeRenderCommand(asInterface, renderCommandTypes, renderCommandPayload);
            parcel2.writeNoException();
            parcel2.writeInt(executeRenderCommand ? 1 : 0);
            return true;
        }

        private static class Proxy implements ISystemUIRenderService {
            public static ISystemUIRenderService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISystemUIRenderService.DESCRIPTOR;
            }

            @Override // oculus.internal.systemuirender.ISystemUIRenderService
            public boolean canExecuteCommand(RenderCommandTypes renderCommandTypes) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemUIRenderService.DESCRIPTOR);
                    if (renderCommandTypes != null) {
                        obtain.writeInt(1);
                        renderCommandTypes.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().canExecuteCommand(renderCommandTypes);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.systemuirender.ISystemUIRenderService
            public boolean executeRenderCommand(ISystemUIRenderCallback iSystemUIRenderCallback, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemUIRenderService.DESCRIPTOR);
                    obtain.writeStrongBinder(iSystemUIRenderCallback != null ? iSystemUIRenderCallback.asBinder() : null);
                    if (renderCommandTypes != null) {
                        obtain.writeInt(1);
                        renderCommandTypes.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (renderCommandPayload != null) {
                        obtain.writeInt(1);
                        renderCommandPayload.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().executeRenderCommand(iSystemUIRenderCallback, renderCommandTypes, renderCommandPayload);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.systemuirender.ISystemUIRenderService
            public void registerClient(ComponentName componentName, String str, List<RenderCommandTypes> list) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemUIRenderService.DESCRIPTOR);
                    if (componentName != null) {
                        obtain.writeInt(1);
                        componentName.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeString(str);
                    obtain.writeTypedList(list);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerClient(componentName, str, list);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISystemUIRenderService iSystemUIRenderService) {
            if (Proxy.sDefaultImpl == null && iSystemUIRenderService != null) {
                Proxy.sDefaultImpl = iSystemUIRenderService;
                return true;
            }
            return false;
        }

        public static ISystemUIRenderService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
