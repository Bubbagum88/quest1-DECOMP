package com.oculus.websafety.gsb;

import android.util.Log;
import com.oculus.websafety.utils.IGateKeeperProvider;
import com.oculus.websafety.utils.ITelemetryLogger;
import com.oculus.websafety.utils.UpdaterJobServiceBase;
import java.io.IOException;

/* loaded from: classes.dex */
public final class GsbUpdaterJobServiceImpl extends UpdaterJobServiceBase {
    private IGateKeeperProvider mGateKeeper;
    private ITelemetryLogger mTelemetryLogger;
    private GsbHashUpdater mgsbHashUpdater;
    private static final String TAG = "GsbUpdaterJobServiceImpl";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public GsbUpdaterJobServiceImpl(GsbHashUpdater gsbHashUpdater, ITelemetryLogger iTelemetryLogger, IGateKeeperProvider iGateKeeperProvider) {
        this.mgsbHashUpdater = gsbHashUpdater;
        this.mTelemetryLogger = iTelemetryLogger;
        this.mGateKeeper = iGateKeeperProvider;
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected void doUpdate() throws IOException {
        this.mgsbHashUpdater.update();
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected boolean isEnabled() {
        return this.mGateKeeper.isGoogleSafeBrowsingEnabled();
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected String getUpdaterName() {
        return GsbUpdaterJobServiceImpl.class.getSimpleName();
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected void logDatabaseUpdateEvent(long j, Throwable th) {
        this.mTelemetryLogger.logDatabaseUpdateEventForGSB(j, th);
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected void logFailedEvent(Throwable th) {
        this.mTelemetryLogger.logFailedEvent(th);
    }

    @Override // com.oculus.websafety.utils.UpdaterJobServiceBase
    protected void logStoppedEvent() {
        this.mTelemetryLogger.logGSBStoppedEvent();
    }
}
