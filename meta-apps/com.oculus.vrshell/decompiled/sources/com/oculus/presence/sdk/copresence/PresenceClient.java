package com.oculus.presence.sdk.copresence;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.RemoteException;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.presence.ALog;
import com.oculus.presence.ITravelManager;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IClientManager;
import com.oculus.presence.travel.ITravelCallback;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class PresenceClient implements AutoCloseable {
    private Context mContext;
    private Long mCurrentUserId;
    private ITravelManager mTravelManager;
    private final UserManager mUserManager = new UserManager();
    public final GroupManager mGroupManager = new GroupManager(this.mUserManager);
    private final Object mLock = new Object();
    private final List<ListenerInfo> mListeners = new ArrayList();
    private final List<IClientEventListener> mGlobalListeners = new ArrayList();
    private final List<QueuedLaunch> mQueuedLaunches = new ArrayList();

    class ListenerInfo {
    }

    public PresenceClient(Context context) throws PackageManager.NameNotFoundException {
        ALog.init(context);
        this.mContext = context;
    }

    @Override // java.lang.AutoCloseable
    public void close() {
        synchronized (this.mListeners) {
            Iterator<ListenerInfo> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                GroupManager groupManager = this.mGroupManager;
                throw null;
            }
            for (IClientEventListener iClientEventListener : this.mGlobalListeners) {
                GroupManager groupManager2 = this.mGroupManager;
                ALog.i(GroupManager.class, "removeListener with no id", new Object[0]);
                groupManager2.mGlobalListeners.remove(iClientEventListener);
            }
            this.mListeners.clear();
            this.mGlobalListeners.clear();
        }
        synchronized (this.mLock) {
            if (!this.mQueuedLaunches.isEmpty()) {
                for (QueuedLaunch queuedLaunch : this.mQueuedLaunches) {
                    logLaunch("oculus_home_copresence_presence_client_launch_queued", queuedLaunch.targetId, queuedLaunch.source, queuedLaunch.clientId, "Failed to process queued launch request");
                }
            }
            this.mQueuedLaunches.clear();
        }
    }

    public final Group getGroupByAlias(String str) {
        return this.mGroupManager.getGroupByAlias(str);
    }

    public final void travel(String str, boolean z, String str2, String str3, ITravelCallback iTravelCallback) {
        synchronized (this.mLock) {
            if (this.mTravelManager == null) {
                this.mQueuedLaunches.add(new QueuedLaunch(str, false, str2, str3, iTravelCallback));
                logLaunch("oculus_home_copresence_presence_client_launch_queued", str, str2, str3, null);
            } else {
                try {
                    ALog.i(PresenceClient.class, "Executing Travel request with targetId: " + IdAnonymizer.get(str), new Object[0]);
                    if (DeviceConfigHolder.getInstanceWithDefaultSubscribe(this.mContext).getBoolean("oculus_shared_social:oc_travel_log_source")) {
                        this.mTravelManager.travelV2(str, str2, str3, iTravelCallback);
                    } else {
                        this.mTravelManager.travel(str);
                    }
                    logLaunch("oculus_home_copresence_presence_client_travel_initiated", str, str2, str3, null);
                } catch (RemoteException e) {
                    ALog.e(PresenceClient.class, e, "Got RemoteException in travel", new Object[0]);
                }
            }
        }
    }

    private DeviceConfigClient getDeviceConfigClient() {
        return DeviceConfigHolder.getInstanceWithDefaultSubscribe(this.mContext);
    }

    final void onServiceUp(IClientManager iClientManager, ITravelManager iTravelManager, Long l) {
        ALog.i(PresenceClient.class, "onServiceUp", new Object[0]);
        synchronized (this.mLock) {
            this.mCurrentUserId = l;
            try {
                GroupManager groupManager = this.mGroupManager;
                ALog.i(GroupManager.class, "onConnected", new Object[0]);
                synchronized (groupManager.mLock) {
                    groupManager.mClientManager = iClientManager;
                    groupManager.mClientManager.addEventListener(groupManager);
                }
            } catch (RemoteException unused) {
                this.mGroupManager.disconnected();
            }
            try {
                this.mTravelManager = iTravelManager;
            } catch (RemoteException unused2) {
                this.mTravelManager = null;
            }
            if (this.mTravelManager == null) {
                return;
            }
            for (QueuedLaunch queuedLaunch : this.mQueuedLaunches) {
                if (getDeviceConfigClient().getBoolean("oculus_shared_social:oc_travel_log_source")) {
                    if (!queuedLaunch.skipLaunchChecks) {
                        this.mTravelManager.travelV2(queuedLaunch.targetId, queuedLaunch.source, queuedLaunch.clientId, queuedLaunch.callback);
                    } else {
                        this.mTravelManager.travelWithSkipLaunchChecks(queuedLaunch.targetId, queuedLaunch.skipLaunchChecks, queuedLaunch.source, queuedLaunch.clientId, queuedLaunch.callback);
                    }
                } else {
                    this.mTravelManager.travel(queuedLaunch.targetId);
                }
                logLaunch("oculus_home_copresence_presence_client_travel_initiated", queuedLaunch.targetId, queuedLaunch.source, queuedLaunch.clientId, null);
            }
            this.mQueuedLaunches.clear();
        }
    }

    final void onServiceDown() {
        synchronized (this.mLock) {
            this.mGroupManager.disconnected();
            this.mTravelManager = null;
        }
    }

    private void logLaunch(String str, String str2, String str3, String str4, String str5) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        analyticsEvent.setExtra("deeplink_target_id", str2);
        analyticsEvent.setExtra("source", str3);
        analyticsEvent.setExtra("client_id", str4);
        analyticsEvent.setExtra("error_message", str5);
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(analyticsEvent, false);
    }

    static class QueuedLaunch {
        public ITravelCallback callback;
        public String clientId;
        public boolean skipLaunchChecks;
        public String source;
        public String targetId;

        QueuedLaunch(String str, boolean z, String str2, String str3, ITravelCallback iTravelCallback) {
            this.targetId = str;
            this.skipLaunchChecks = z;
            this.source = str2;
            this.clientId = str3;
            this.callback = iTravelCallback;
        }
    }
}
