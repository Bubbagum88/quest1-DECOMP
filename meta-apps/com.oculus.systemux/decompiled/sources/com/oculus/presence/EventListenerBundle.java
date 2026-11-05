package com.oculus.presence;

import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class EventListenerBundle<E extends IInterface> {

    @Nullable
    public IBinder.DeathRecipient mDeathRecipient;
    public final E mEventListener;

    public EventListenerBundle(E e, @Nullable IBinder.DeathRecipient deathRecipient) throws RemoteException {
        this.mEventListener = e;
        this.mDeathRecipient = deathRecipient;
        if (deathRecipient != null) {
            ((IBinder) Assertions.assertNotNull(this.mEventListener.asBinder())).linkToDeath(deathRecipient, 0);
        }
    }

    public void unlinkDeath() {
        if (this.mDeathRecipient != null) {
            ((IBinder) Assertions.assertNotNull(this.mEventListener.asBinder())).unlinkToDeath(this.mDeathRecipient, 0);
            this.mDeathRecipient = null;
        }
    }

    public E getEventListener() {
        return this.mEventListener;
    }
}
