package com.oculus.presence;

import X.C0PR;
import android.os.IBinder;
import android.os.IInterface;

/* loaded from: classes2.dex */
public class EventListenerBundle {
    public IBinder.DeathRecipient mDeathRecipient;
    public final IInterface mEventListener;

    public final void A00() {
        if (this.mDeathRecipient != null) {
            IBinder asBinder = this.mEventListener.asBinder();
            C0PR.A00(asBinder);
            asBinder.unlinkToDeath(this.mDeathRecipient, 0);
            this.mDeathRecipient = null;
        }
    }

    public EventListenerBundle(IBinder.DeathRecipient deathRecipient, IInterface iInterface) {
        this.mEventListener = iInterface;
        this.mDeathRecipient = deathRecipient;
        IBinder asBinder = iInterface.asBinder();
        C0PR.A00(asBinder);
        asBinder.linkToDeath(deathRecipient, 0);
    }
}
