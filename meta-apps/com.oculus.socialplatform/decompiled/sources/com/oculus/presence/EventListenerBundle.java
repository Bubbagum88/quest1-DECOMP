package com.oculus.presence;

import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C02600bf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class EventListenerBundle<E extends IInterface> {

    @Nullable
    public IBinder.DeathRecipient mDeathRecipient;
    public final E mEventListener;

    public E getEventListener() {
        return this.mEventListener;
    }

    public void unlinkDeath() {
        if (this.mDeathRecipient != null) {
            IBinder asBinder = this.mEventListener.asBinder();
            C02600bf.A00(asBinder);
            asBinder.unlinkToDeath(this.mDeathRecipient, 0);
            this.mDeathRecipient = null;
        }
    }

    public EventListenerBundle(E e, @Nullable IBinder.DeathRecipient deathRecipient) throws RemoteException {
        this.mEventListener = e;
        this.mDeathRecipient = deathRecipient;
        if (deathRecipient != null) {
            IBinder asBinder = e.asBinder();
            C02600bf.A00(asBinder);
            asBinder.linkToDeath(deathRecipient, 0);
        }
    }
}
