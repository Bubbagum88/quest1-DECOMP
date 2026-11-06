package com.oculus.ocms.os;

import android.content.pm.IPackageDataObserver;
import android.os.ResultReceiver;

/* loaded from: classes2.dex */
public class PackageDataObserverStubImpl extends IPackageDataObserver.Stub {
    public ResultReceiver mReceiver;

    public void onRemoveCompleted(String str, boolean z) {
        ResultReceiver resultReceiver = this.mReceiver;
        if (resultReceiver == null || str == null) {
            return;
        }
        resultReceiver.send(z ? 1 : 0, null);
    }

    public PackageDataObserverStubImpl(ResultReceiver resultReceiver) {
        this.mReceiver = resultReceiver;
    }
}
