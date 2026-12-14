package oculus.internal;

import android.frameworks.stats.V1_0.IStats;
import android.os.RemoteException;

/* compiled from: SuspendStatsCallbackA10.java */
/* loaded from: classes.dex */
final class GetIStatsService {
    GetIStatsService() {
    }

    static IStats getIStatsService() throws RemoteException {
        return IStats.getService(true);
    }
}
