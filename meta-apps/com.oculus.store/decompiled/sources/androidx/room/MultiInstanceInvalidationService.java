package androidx.room;

import X.AnonymousClass000;
import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteCallbackList;
import java.util.Map;

/* loaded from: classes.dex */
public final class MultiInstanceInvalidationService extends Service {
    public int A00;
    public final Map<Integer, String> A02 = AnonymousClass000.A0y();
    public final RemoteCallbackList<IMultiInstanceInvalidationCallback> A01 = new RemoteCallbackList<IMultiInstanceInvalidationCallback>() { // from class: X.1k8
        @Override // android.os.RemoteCallbackList
        public final /* bridge */ /* synthetic */ void onCallbackDied(IInterface iInterface, Object obj) {
            C12060fs.A0P(obj, 1);
            this.A00.A02.remove(obj);
        }
    };
    public final MultiInstanceInvalidationService$binder$1 A03 = new MultiInstanceInvalidationService$binder$1(this);

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return this.A03;
    }
}
