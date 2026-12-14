package com.oculus.presence.modules.datasyncmanager;

import X.C02000zV;
import android.os.RemoteException;
import com.oculus.presence.datasync.IDataListener;
import com.oculus.presence.logging.ALog;

/* renamed from: com.oculus.presence.modules.datasyncmanager.-$$Lambda$DataSyncManagerModule$T62_6uJPaLSAgBY0DwGEU9O4t0M, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$DataSyncManagerModule$T62_6uJPaLSAgBY0DwGEU9O4t0M implements Runnable {
    public final /* synthetic */ IDataListener f$0;
    public final /* synthetic */ int f$1;
    public final /* synthetic */ GroupData f$2;

    public /* synthetic */ $$Lambda$DataSyncManagerModule$T62_6uJPaLSAgBY0DwGEU9O4t0M(IDataListener iDataListener, GroupData groupData, int i) {
        this.f$0 = iDataListener;
        this.f$1 = i;
        this.f$2 = groupData;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.f$0.A4B(this.f$1, this.f$2.mValue);
        } catch (RemoteException e) {
            ALog.A00(DataSyncManagerModule.class, "Failed to notify client listeners.", e, C02000zV.A1a());
        }
    }
}
