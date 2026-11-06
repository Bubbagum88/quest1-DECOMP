package androidx.room;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteCallbackList;
import android.os.RemoteException;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.room.IMultiInstanceInvalidationService;
import java.util.HashMap;
import kotlin.AnonymousClass000;
import kotlin.C02h;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* loaded from: classes2.dex */
public class MultiInstanceInvalidationService extends Service {
    public int A00 = 0;
    public final HashMap<Integer, String> A02 = AnonymousClass000.A0e();
    public final RemoteCallbackList<IMultiInstanceInvalidationCallback> A01 = new RemoteCallbackList<IMultiInstanceInvalidationCallback>() { // from class: X.1hd
        @Override // android.os.RemoteCallbackList
        public final /* bridge */ /* synthetic */ void onCallbackDied(IInterface iInterface, Object obj) {
            this.A00.A02.remove(obj);
        }
    };
    public final IMultiInstanceInvalidationService.Stub A03 = new IMultiInstanceInvalidationService.Stub() { // from class: androidx.room.MultiInstanceInvalidationService.2
        @Override // androidx.room.IMultiInstanceInvalidationService
        public final int A5a(IMultiInstanceInvalidationCallback iMultiInstanceInvalidationCallback, String str) {
            if (str == null) {
                return 0;
            }
            MultiInstanceInvalidationService multiInstanceInvalidationService = MultiInstanceInvalidationService.this;
            RemoteCallbackList<IMultiInstanceInvalidationCallback> remoteCallbackList = multiInstanceInvalidationService.A01;
            synchronized (remoteCallbackList) {
                int i = multiInstanceInvalidationService.A00 + 1;
                multiInstanceInvalidationService.A00 = i;
                Integer numValueOf = Integer.valueOf(i);
                if (remoteCallbackList.register(iMultiInstanceInvalidationCallback, numValueOf)) {
                    multiInstanceInvalidationService.A02.put(numValueOf, str);
                    return i;
                }
                multiInstanceInvalidationService.A00--;
                return 0;
            }
        }

        @Override // androidx.room.IMultiInstanceInvalidationService
        public final void A1O(int i, String[] strArr) {
            MultiInstanceInvalidationService multiInstanceInvalidationService = MultiInstanceInvalidationService.this;
            RemoteCallbackList<IMultiInstanceInvalidationCallback> remoteCallbackList = multiInstanceInvalidationService.A01;
            synchronized (remoteCallbackList) {
                HashMap<Integer, String> map = multiInstanceInvalidationService.A02;
                String str = map.get(Integer.valueOf(i));
                if (str == null) {
                    Log.w("ROOM", "Remote invalidation client ID not registered");
                } else {
                    int iBeginBroadcast = remoteCallbackList.beginBroadcast();
                    for (int i2 = 0; i2 < iBeginBroadcast; i2++) {
                        try {
                            int iIntValue = ((Integer) remoteCallbackList.getBroadcastCookie(i2)).intValue();
                            String str2 = map.get(Integer.valueOf(iIntValue));
                            if (i != iIntValue && str.equals(str2)) {
                                try {
                                    ((IMultiInstanceInvalidationCallback) remoteCallbackList.getBroadcastItem(i2)).A4f(strArr);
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
        public final void A6s(IMultiInstanceInvalidationCallback iMultiInstanceInvalidationCallback, int i) {
            MultiInstanceInvalidationService multiInstanceInvalidationService = MultiInstanceInvalidationService.this;
            RemoteCallbackList<IMultiInstanceInvalidationCallback> remoteCallbackList = multiInstanceInvalidationService.A01;
            synchronized (remoteCallbackList) {
                remoteCallbackList.unregister(iMultiInstanceInvalidationCallback);
                multiInstanceInvalidationService.A02.remove(Integer.valueOf(i));
            }
        }
    };

    @Override // android.app.Service
    @Nullable
    public final IBinder onBind(Intent intent) {
        return this.A03;
    }
}
