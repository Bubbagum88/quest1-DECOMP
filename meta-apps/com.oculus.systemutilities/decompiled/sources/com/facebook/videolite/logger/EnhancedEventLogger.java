package com.facebook.videolite.logger;

import com.facebook.fbuploader.EventLogger;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.base.appstate.AppStateProvider;
import com.facebook.videolite.base.battery.BatteryInfoProvider;
import com.facebook.videolite.base.network.InternetStatusProvider;
import com.facebook.videolite.base.network.NetworkStatusProvider;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class EnhancedEventLogger implements EventLogger {

    @Nullable
    public AppStateProvider mAppStateProvider;

    @Nullable
    public BatteryInfoProvider mBatteryInfoProvider;
    private final EventLogger mEventLogger;

    @Nullable
    public InternetStatusProvider mInternetStatusProvider;

    @Nullable
    private EventLogger mMediaUploadClientLogger;

    @Nullable
    public NetworkStatusProvider mNetworkStatusProvider;

    public EnhancedEventLogger(EventLogger eventLogger) {
        this.mEventLogger = eventLogger;
    }

    /* JADX WARN: Code restructure failed: missing block: B:32:0x0082, code lost:
    
        if ("session canceled".equals(r0) == false) goto L35;
     */
    /* JADX WARN: Removed duplicated region for block: B:19:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0088  */
    @Override // com.facebook.fbuploader.EventLogger
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void logEvent(java.lang.String r9, java.util.Map<java.lang.String, java.lang.String> r10) {
        /*
            r8 = this;
            com.facebook.videolite.base.network.NetworkStatusProvider r0 = r8.mNetworkStatusProvider
            r1 = 0
            if (r0 != 0) goto L9b
            com.facebook.videolite.base.appstate.AppStateProvider r0 = r8.mAppStateProvider
            if (r0 != 0) goto L97
            com.facebook.videolite.base.battery.BatteryInfoProvider r0 = r8.mBatteryInfoProvider
            if (r0 != 0) goto L93
            int r0 = android.os.Process.myPid()
            java.lang.String r0 = java.lang.Integer.toString(r0)
            java.lang.String r1 = "process_id"
            r10.put(r1, r0)
            com.facebook.videolite.base.network.InternetStatusProvider r0 = r8.mInternetStatusProvider
            java.lang.String r1 = "session fatal"
            java.lang.String r2 = "session failure"
            r3 = 1
            java.lang.String r4 = "desc"
            r5 = 0
            java.lang.String r6 = "media_upload_debug_info"
            if (r0 == 0) goto L58
            boolean r0 = r9.equals(r6)
            if (r0 == 0) goto L4a
            java.lang.Object r0 = r10.get(r4)
            java.lang.String r0 = (java.lang.String) r0
            java.lang.String r7 = "cancel session"
            boolean r7 = r7.equals(r0)
            if (r7 != 0) goto L48
            boolean r7 = r2.equals(r0)
            if (r7 != 0) goto L48
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L4a
        L48:
            r0 = 1
            goto L4b
        L4a:
            r0 = 0
        L4b:
            if (r0 == 0) goto L58
            com.facebook.videolite.base.network.InternetStatusProvider r0 = r8.mInternetStatusProvider
            java.lang.String r0 = r0.getInternetStatus()
            java.lang.String r7 = "internet_status"
            r10.put(r7, r0)
        L58:
            com.facebook.fbuploader.EventLogger r0 = r8.mMediaUploadClientLogger
            if (r0 == 0) goto L8d
            boolean r0 = r9.equals(r6)
            if (r0 == 0) goto L85
            java.lang.Object r0 = r10.get(r4)
            java.lang.String r0 = (java.lang.String) r0
            java.lang.String r4 = "session succeed"
            boolean r4 = r4.equals(r0)
            if (r4 != 0) goto L86
            boolean r2 = r2.equals(r0)
            if (r2 != 0) goto L86
            boolean r1 = r1.equals(r0)
            if (r1 != 0) goto L86
            java.lang.String r1 = "session canceled"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L85
            goto L86
        L85:
            r3 = 0
        L86:
            if (r3 == 0) goto L8d
            com.facebook.fbuploader.EventLogger r0 = r8.mMediaUploadClientLogger
            r0.logEvent(r9, r10)
        L8d:
            com.facebook.fbuploader.EventLogger r0 = r8.mEventLogger
            r0.logEvent(r9, r10)
            return
        L93:
            r0.getBatteryInfo()
            throw r1
        L97:
            r0.getAppState()
            throw r1
        L9b:
            r0.getNetworkStatus()
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.videolite.logger.EnhancedEventLogger.logEvent(java.lang.String, java.util.Map):void");
    }

    @Override // com.facebook.fbuploader.EventLogger
    public final long now() {
        return this.mEventLogger.now();
    }
}
