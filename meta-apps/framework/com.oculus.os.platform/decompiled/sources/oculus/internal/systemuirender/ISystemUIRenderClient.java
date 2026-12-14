package oculus.internal.systemuirender;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.RenderCommandPayload;
import com.oculus.os.RenderCommandTypes;
import oculus.internal.systemuirender.ISystemUIRenderCallback;

/* loaded from: classes.dex */
public interface ISystemUIRenderClient extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.systemuirender.ISystemUIRenderClient";

    void renderSystemUI(ISystemUIRenderCallback iSystemUIRenderCallback, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) throws RemoteException;

    public static class Default implements ISystemUIRenderClient {
        @Override // oculus.internal.systemuirender.ISystemUIRenderClient
        public void renderSystemUI(ISystemUIRenderCallback iSystemUIRenderCallback, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISystemUIRenderClient {
        static final int TRANSACTION_renderSystemUI = 1;

        public Stub() {
            attachInterface(this, ISystemUIRenderClient.DESCRIPTOR);
        }

        public static ISystemUIRenderClient asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISystemUIRenderClient.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISystemUIRenderClient)) {
                return (ISystemUIRenderClient) queryLocalInterface;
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
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(ISystemUIRenderClient.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ISystemUIRenderClient.DESCRIPTOR);
            ISystemUIRenderCallback asInterface = ISystemUIRenderCallback.Stub.asInterface(parcel.readStrongBinder());
            if (parcel.readInt() != 0) {
                renderCommandTypes = RenderCommandTypes.CREATOR.createFromParcel(parcel);
            } else {
                renderCommandTypes = null;
            }
            renderSystemUI(asInterface, renderCommandTypes, parcel.readInt() != 0 ? RenderCommandPayload.CREATOR.createFromParcel(parcel) : null);
            return true;
        }

        private static class Proxy implements ISystemUIRenderClient {
            public static ISystemUIRenderClient sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISystemUIRenderClient.DESCRIPTOR;
            }

            @Override // oculus.internal.systemuirender.ISystemUIRenderClient
            public void renderSystemUI(ISystemUIRenderCallback iSystemUIRenderCallback, RenderCommandTypes renderCommandTypes, RenderCommandPayload renderCommandPayload) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemUIRenderClient.DESCRIPTOR);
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
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().renderSystemUI(iSystemUIRenderCallback, renderCommandTypes, renderCommandPayload);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISystemUIRenderClient iSystemUIRenderClient) {
            if (Proxy.sDefaultImpl == null && iSystemUIRenderClient != null) {
                Proxy.sDefaultImpl = iSystemUIRenderClient;
                return true;
            }
            return false;
        }

        public static ISystemUIRenderClient getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
