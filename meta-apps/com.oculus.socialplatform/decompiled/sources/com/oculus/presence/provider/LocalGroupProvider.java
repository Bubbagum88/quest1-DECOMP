package com.oculus.presence.provider;

import android.content.Context;
import android.os.RemoteException;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.presence.stable.grouping.IProviderManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LocalGroupProvider extends GroupProvider {
    public LocalGroupProvider(Context context, IProviderManager iProviderManager) throws RemoteException {
        super(context);
        onConnected(iProviderManager);
    }
}
