package com.oculus.websafety.blackhole;

import android.util.Log;
import com.oculus.websafety.utils.IGateKeeperProvider;
import com.oculus.websafety.utils.ITelemetryLogger;
import com.oculus.websafety.utils.UpdaterJobServiceBase;
import com.oculus.websafety.utils.graphql.IBlackholeGraphQLClient;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public final class BlackholeHashUpdaterJobServiceImpl extends UpdaterJobServiceBase {
    private BlackholeHashUpdater mBlackholeHashUpdater;
    private IGateKeeperProvider mGateKeeper;
    private Supplier<IBlackholeGraphQLClient> mIBlackholeGraphQLClientSupplier;
    private ITelemetryLogger mTelemetryLogger;
    private static final String TAG = "BlackholeHashUpdaterJobServiceImpl";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public BlackholeHashUpdaterJobServiceImpl(Supplier<IBlackholeGraphQLClient> supplier, BlackholeHashUpdater blackholeHashUpdater, ITelemetryLogger iTelemetryLogger, IGateKeeperProvider iGateKeeperProvider) {
        this.mIBlackholeGraphQLClientSupplier = supplier;
        this.mBlackholeHashUpdater = blackholeHashUpdater;
        this.mTelemetryLogger = iTelemetryLogger;
        this.mGateKeeper = iGateKeeperProvider;
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected void doUpdate() throws Exception {
        this.mBlackholeHashUpdater.update(this.mIBlackholeGraphQLClientSupplier.get());
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected boolean isEnabled() {
        return this.mGateKeeper.isBHOnlineEnabled();
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected String getUpdaterName() {
        return BlackholeHashUpdaterJobServiceImpl.class.getSimpleName();
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected void logDatabaseUpdateEvent(long j, Throwable th) {
        this.mTelemetryLogger.logDatabaseUpdateEventForBlackhole(j, th);
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected void logFailedEvent(Throwable th) {
        this.mTelemetryLogger.logFailedEvent(th);
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected void logStoppedEvent() {
        this.mTelemetryLogger.logBHStoppedEvent();
    }
}
