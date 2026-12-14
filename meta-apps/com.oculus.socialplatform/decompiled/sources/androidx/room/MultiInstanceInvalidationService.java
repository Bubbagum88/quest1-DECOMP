package androidx.room;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import android.os.RemoteCallbackList;
import android.os.RemoteException;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.room.IMultiInstanceInvalidationCallback;
import androidx.room.IMultiInstanceInvalidationService;
import androidx.room.MultiInstanceInvalidationService;
import java.util.HashMap;
import kotlin.AnonymousClass001;
import kotlin.C02r;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* loaded from: classes3.dex */
public class MultiInstanceInvalidationService extends Service {
    public int A00 = 0;
    public final HashMap<Integer, String> A02 = AnonymousClass001.A0p();
    public final RemoteCallbackList<IMultiInstanceInvalidationCallback> A01 = new RemoteCallbackList<IMultiInstanceInvalidationCallback>() { // from class: X.4hB
        @Override // android.os.RemoteCallbackList
        public final /* bridge */ /* synthetic */ void onCallbackDied(IMultiInstanceInvalidationCallback callback, Object cookie) {
            MultiInstanceInvalidationService.this.A02.remove(cookie);
        }
    };
    public final IMultiInstanceInvalidationService.Stub A03 = new IMultiInstanceInvalidationService.Stub() { // from class: androidx.room.MultiInstanceInvalidationService.2
        @Override // androidx.room.IMultiInstanceInvalidationService
        public final int A7k(IMultiInstanceInvalidationCallback callback, String name) {
            if (name == null) {
                return 0;
            }
            MultiInstanceInvalidationService multiInstanceInvalidationService = MultiInstanceInvalidationService.this;
            RemoteCallbackList<IMultiInstanceInvalidationCallback> remoteCallbackList = multiInstanceInvalidationService.A01;
            synchronized (remoteCallbackList) {
                int i = multiInstanceInvalidationService.A00 + 1;
                multiInstanceInvalidationService.A00 = i;
                Integer valueOf = Integer.valueOf(i);
                if (remoteCallbackList.register(callback, valueOf)) {
                    multiInstanceInvalidationService.A02.put(valueOf, name);
                    return i;
                }
                multiInstanceInvalidationService.A00--;
                return 0;
            }
        }

        @Override // androidx.room.IMultiInstanceInvalidationService
        public final void A1Q(int clientId, String[] tables) {
            MultiInstanceInvalidationService multiInstanceInvalidationService = MultiInstanceInvalidationService.this;
            RemoteCallbackList<IMultiInstanceInvalidationCallback> remoteCallbackList = multiInstanceInvalidationService.A01;
            synchronized (remoteCallbackList) {
                HashMap<Integer, String> hashMap = multiInstanceInvalidationService.A02;
                String str = hashMap.get(Integer.valueOf(clientId));
                if (str == null) {
                    Log.w("ROOM", "Remote invalidation client ID not registered");
                } else {
                    int beginBroadcast = remoteCallbackList.beginBroadcast();
                    for (int i = 0; i < beginBroadcast; i++) {
                        try {
                            int intValue = ((Integer) remoteCallbackList.getBroadcastCookie(i)).intValue();
                            String str2 = hashMap.get(Integer.valueOf(intValue));
                            if (clientId != intValue && str.equals(str2)) {
                                try {
                                    remoteCallbackList.getBroadcastItem(i).A6H(tables);
                                } catch (RemoteException e) {
                                    Log.w("ROOM", "Error invoking a remote callback", e);
                                }
                            }
                        } catch (Throwable th) {
                            remoteCallbackList.finishBroadcast();
                            throw th;
                        }
                    }
                    remoteCallbackList.finishBroadcast();
                }
            }
        }

        @Override // androidx.room.IMultiInstanceInvalidationService
        public final void A9i(IMultiInstanceInvalidationCallback callback, int clientId) {
            MultiInstanceInvalidationService multiInstanceInvalidationService = MultiInstanceInvalidationService.this;
            RemoteCallbackList<IMultiInstanceInvalidationCallback> remoteCallbackList = multiInstanceInvalidationService.A01;
            synchronized (remoteCallbackList) {
                remoteCallbackList.unregister(callback);
                multiInstanceInvalidationService.A02.remove(Integer.valueOf(clientId));
            }
        }
    };

    @Override // android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        return this.A03;
    }
}
