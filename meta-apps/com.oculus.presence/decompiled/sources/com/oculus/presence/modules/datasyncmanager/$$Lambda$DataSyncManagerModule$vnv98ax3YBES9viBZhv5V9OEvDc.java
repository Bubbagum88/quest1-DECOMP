package com.oculus.presence.modules.datasyncmanager;

import X.C02000zV;
import android.os.RemoteException;
import com.oculus.presence.datasync.IDataListener;
import com.oculus.presence.logging.ALog;

/* renamed from: com.oculus.presence.modules.datasyncmanager.-$$Lambda$DataSyncManagerModule$vnv98ax3YBES9viBZhv5V9OEvDc, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$DataSyncManagerModule$vnv98ax3YBES9viBZhv5V9OEvDc implements Runnable {
    public final /* synthetic */ IDataListener f$0;
    public final /* synthetic */ long f$1;
    public final /* synthetic */ int f$2;
    public final /* synthetic */ String f$3;

    public /* synthetic */ $$Lambda$DataSyncManagerModule$vnv98ax3YBES9viBZhv5V9OEvDc(IDataListener iDataListener, String str, int i, long j) {
        this.f$0 = iDataListener;
        this.f$1 = j;
        this.f$2 = i;
        this.f$3 = str;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.f$0.A4i(this.f$1, this.f$2, this.f$3);
        } catch (RemoteException e) {
            ALog.A00(DataSyncManagerModule.class, "Failed to notify client listeners.", e, C02000zV.A1a());
        }
    }
}
