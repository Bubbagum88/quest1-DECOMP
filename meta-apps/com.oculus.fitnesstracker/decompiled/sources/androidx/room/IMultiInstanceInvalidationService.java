package androidx.room;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteCallbackList;
import android.os.RemoteException;
import android.util.Log;
import androidx.room.MultiInstanceInvalidationService;
import java.util.HashMap;

/* loaded from: classes2.dex */
public interface IMultiInstanceInvalidationService extends IInterface {

    public abstract class Stub extends Binder implements IMultiInstanceInvalidationService {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int code, Parcel data, Parcel reply, int flags) {
            IInterface queryLocalInterface;
            int i;
            IInterface queryLocalInterface2;
            if (code == 1) {
                data.enforceInterface("androidx.room.IMultiInstanceInvalidationService");
                IBinder readStrongBinder = data.readStrongBinder();
                if (readStrongBinder == null) {
                    queryLocalInterface = null;
                } else {
                    queryLocalInterface = readStrongBinder.queryLocalInterface("androidx.room.IMultiInstanceInvalidationCallback");
                    if (queryLocalInterface == null || !(queryLocalInterface instanceof IMultiInstanceInvalidationCallback)) {
                        queryLocalInterface = new IMultiInstanceInvalidationCallback$Stub$Proxy(readStrongBinder);
                    }
                }
                String readString = data.readString();
                MultiInstanceInvalidationService.AnonymousClass2 anonymousClass2 = (MultiInstanceInvalidationService.AnonymousClass2) this;
                if (readString != null) {
                    MultiInstanceInvalidationService multiInstanceInvalidationService = MultiInstanceInvalidationService.this;
                    RemoteCallbackList remoteCallbackList = multiInstanceInvalidationService.A01;
                    synchronized (remoteCallbackList) {
                        i = multiInstanceInvalidationService.A00 + 1;
                        multiInstanceInvalidationService.A00 = i;
                        Integer valueOf = Integer.valueOf(i);
                        if (remoteCallbackList.register(queryLocalInterface, valueOf)) {
                            multiInstanceInvalidationService.A02.put(valueOf, readString);
                        } else {
                            multiInstanceInvalidationService.A00--;
                        }
                    }
                    reply.writeNoException();
                    reply.writeInt(i);
                    return true;
                }
                i = 0;
                reply.writeNoException();
                reply.writeInt(i);
                return true;
            }
            if (code == 2) {
                data.enforceInterface("androidx.room.IMultiInstanceInvalidationService");
                IBinder readStrongBinder2 = data.readStrongBinder();
                if (readStrongBinder2 == null) {
                    queryLocalInterface2 = null;
                } else {
                    queryLocalInterface2 = readStrongBinder2.queryLocalInterface("androidx.room.IMultiInstanceInvalidationCallback");
                    if (queryLocalInterface2 == null || !(queryLocalInterface2 instanceof IMultiInstanceInvalidationCallback)) {
                        queryLocalInterface2 = new IMultiInstanceInvalidationCallback$Stub$Proxy(readStrongBinder2);
                    }
                }
                int readInt = data.readInt();
                MultiInstanceInvalidationService multiInstanceInvalidationService2 = MultiInstanceInvalidationService.this;
                RemoteCallbackList remoteCallbackList2 = multiInstanceInvalidationService2.A01;
                synchronized (remoteCallbackList2) {
                    remoteCallbackList2.unregister(queryLocalInterface2);
                    multiInstanceInvalidationService2.A02.remove(Integer.valueOf(readInt));
                }
                reply.writeNoException();
                return true;
            }
            if (code != 3) {
                if (code != 1598968902) {
                    return super.onTransact(code, data, reply, flags);
                }
                reply.writeString("androidx.room.IMultiInstanceInvalidationService");
                return true;
            }
            data.enforceInterface("androidx.room.IMultiInstanceInvalidationService");
            int readInt2 = data.readInt();
            String[] createStringArray = data.createStringArray();
            MultiInstanceInvalidationService multiInstanceInvalidationService3 = MultiInstanceInvalidationService.this;
            RemoteCallbackList remoteCallbackList3 = multiInstanceInvalidationService3.A01;
            synchronized (remoteCallbackList3) {
                HashMap hashMap = multiInstanceInvalidationService3.A02;
                String str = (String) hashMap.get(Integer.valueOf(readInt2));
                if (str == null) {
                    Log.w("ROOM", "Remote invalidation client ID not registered");
                } else {
                    int beginBroadcast = remoteCallbackList3.beginBroadcast();
                    for (int i2 = 0; i2 < beginBroadcast; i2++) {
                        try {
                            int intValue = ((Integer) remoteCallbackList3.getBroadcastCookie(i2)).intValue();
                            String str2 = (String) hashMap.get(Integer.valueOf(intValue));
                            if (readInt2 != intValue && str.equals(str2)) {
                                try {
                                    IMultiInstanceInvalidationCallback$Stub$Proxy iMultiInstanceInvalidationCallback$Stub$Proxy = (IMultiInstanceInvalidationCallback$Stub$Proxy) ((IMultiInstanceInvalidationCallback) remoteCallbackList3.getBroadcastItem(i2));
                                    Parcel obtain = Parcel.obtain();
                                    try {
                                        obtain.writeInterfaceToken("androidx.room.IMultiInstanceInvalidationCallback");
                                        obtain.writeStringArray(createStringArray);
                                        iMultiInstanceInvalidationCallback$Stub$Proxy.A00.transact(1, obtain, null, 1);
                                        obtain.recycle();
                                    } catch (Throwable th) {
                                        obtain.recycle();
                                        throw th;
                                    }
                                } catch (RemoteException e) {
                                    Log.w("ROOM", "Error invoking a remote callback", e);
                                }
                            }
                        } catch (Throwable th2) {
                            remoteCallbackList3.finishBroadcast();
                            throw th2;
                        }
                    }
                    remoteCallbackList3.finishBroadcast();
                }
            }
            return true;
        }

        public Stub() {
            attachInterface(this, "androidx.room.IMultiInstanceInvalidationService");
        }
    }
}
