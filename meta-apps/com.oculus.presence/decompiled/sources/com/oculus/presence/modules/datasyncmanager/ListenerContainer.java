package com.oculus.presence.modules.datasyncmanager;

import android.os.IBinder;
import com.oculus.presence.EventListenerBundle;
import com.oculus.presence.datasync.IDataListener;

/* loaded from: classes2.dex */
public class ListenerContainer {
    public final EventListenerBundle mListener;
    public final String mPackageName;

    public interface IDeathListener {
    }

    public ListenerContainer(IDataListener iDataListener, final IDeathListener iDeathListener, String str) {
        this.mPackageName = str;
        this.mListener = new EventListenerBundle(new IBinder.DeathRecipient() { // from class: com.oculus.presence.modules.datasyncmanager.ListenerContainer.1
            @Override // android.os.IBinder.DeathRecipient
            public final void binderDied() {
                $$Lambda$GroupMap$W9nlFLC4ioFcAJxejXuQZJ3m2U __lambda_groupmap_w9nlflc4iofcajxejxuqzj3m2u = ($$Lambda$GroupMap$W9nlFLC4ioFcAJxejXuQZJ3m2U) iDeathListener;
                __lambda_groupmap_w9nlflc4iofcajxejxuqzj3m2u.f$0.A01(__lambda_groupmap_w9nlflc4iofcajxejxuqzj3m2u.f$2, __lambda_groupmap_w9nlflc4iofcajxejxuqzj3m2u.f$1);
            }
        }, iDataListener);
    }
}
