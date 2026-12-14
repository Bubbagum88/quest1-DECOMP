package oculus.internal.systemuirender;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.RenderCommandInteractions;

/* loaded from: classes.dex */
public interface ISystemUIRenderCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.systemuirender.ISystemUIRenderCallback";

    void handleInteraction(RenderCommandInteractions renderCommandInteractions) throws RemoteException;

    public static class Default implements ISystemUIRenderCallback {
        @Override // oculus.internal.systemuirender.ISystemUIRenderCallback
        public void handleInteraction(RenderCommandInteractions renderCommandInteractions) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISystemUIRenderCallback {
        static final int TRANSACTION_handleInteraction = 1;

        public Stub() {
            attachInterface(this, ISystemUIRenderCallback.DESCRIPTOR);
        }

        public static ISystemUIRenderCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISystemUIRenderCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISystemUIRenderCallback)) {
                return (ISystemUIRenderCallback) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            RenderCommandInteractions renderCommandInteractions;
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(ISystemUIRenderCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ISystemUIRenderCallback.DESCRIPTOR);
            if (parcel.readInt() != 0) {
                renderCommandInteractions = RenderCommandInteractions.CREATOR.createFromParcel(parcel);
            } else {
                renderCommandInteractions = null;
            }
            handleInteraction(renderCommandInteractions);
            return true;
        }

        private static class Proxy implements ISystemUIRenderCallback {
            public static ISystemUIRenderCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISystemUIRenderCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.systemuirender.ISystemUIRenderCallback
            public void handleInteraction(RenderCommandInteractions renderCommandInteractions) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemUIRenderCallback.DESCRIPTOR);
                    if (renderCommandInteractions != null) {
                        obtain.writeInt(1);
                        renderCommandInteractions.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().handleInteraction(renderCommandInteractions);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISystemUIRenderCallback iSystemUIRenderCallback) {
            if (Proxy.sDefaultImpl == null && iSystemUIRenderCallback != null) {
                Proxy.sDefaultImpl = iSystemUIRenderCallback;
                return true;
            }
            return false;
        }

        public static ISystemUIRenderCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
