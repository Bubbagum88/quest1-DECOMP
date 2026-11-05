package com.oculus.presence.sdk.copresence;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.RemoteException;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.presence.ALog;
import com.oculus.presence.ITravelManager;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IClientManager;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.presence.travel.ITravelCallback;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class PresenceClient implements AutoCloseable {
    public static final String ANCHORED_HOME_GROUP_ALIAS = "AnchoredHomeGroup";
    public static final String CLIENT_ID = "client_id";
    public static final String CURRENT_USER_HOME_GROUP = "CurrentUserHomeGroup";
    public static final String DEEPLINK_TARGET_ID = "deeplink_target_id";
    public static final String ERROR_MESSAGE = "error_message";
    public static final String OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_LAUNCH_QUEUED = "oculus_home_copresence_presence_client_launch_queued";
    public static final String OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_TRAVEL_INITIATED = "oculus_home_copresence_presence_client_travel_initiated";
    public static final String OC_TRAVEL_LOG_SOURCE_GK = "oculus_shared_social:oc_travel_log_source";
    public static final String SOURCE = "source";
    public static final String SYSTEM_CALL_GROUP_ALIAS = "SystemCallGroup";
    private Context mContext;

    @Nullable
    private Long mCurrentUserId;

    @Nullable
    private ITravelManager mTravelManager;
    private final UserManager mUserManager = new UserManager();
    private final GroupManager mGroupManager = new GroupManager(this.mUserManager);
    private final Object mLock = new Object();
    private final List<ListenerInfo> mListeners = new ArrayList();
    private final List<IClientEventListener> mGlobalListeners = new ArrayList();
    private final List<QueuedLaunch> mQueuedLaunches = new ArrayList();

    public interface ApiStateHandler {
        void invoked(@Nullable IPresenceServiceApi iPresenceServiceApi);
    }

    public static abstract class BaseGroupDefault extends IGroup.Stub {
        @Override // com.oculus.presence.stable.grouping.IGroup
        @Nullable
        public DeeplinkTarget getDeeplinkTarget() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public long getTravelProviderID() {
            return -1L;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public boolean hasKickCapability(User user) {
            return false;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public boolean hasTravelCapability() {
            return false;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public void kickUser(User user) {
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public void setDeeplinkTarget(long j) {
        }
    }

    public static abstract class BaseLocalClientEventListener extends IClientEventListener.Stub {
        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void initialEnumerationFinished() {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onDestinationChanged(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupAliasChanged(String str, String str2) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupAliasChangedByGroup(String str, IGroup iGroup) {
        }

        public void onGroupCreated(IGroup iGroup) throws RemoteException {
        }

        public void onGroupDestroyed(IGroup iGroup) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupOwnerModified(IGroup iGroup, User user, boolean z) {
        }

        public void onUserJoined(IGroup iGroup, User user) throws RemoteException {
        }

        public void onUserLeft(IGroup iGroup, User user, int i) throws RemoteException {
        }
    }

    public PresenceClient(Context context) throws PackageManager.NameNotFoundException {
        ALog.init(context);
        this.mContext = context;
    }

    @Override // java.lang.AutoCloseable
    public void close() {
        synchronized (this.mListeners) {
            for (ListenerInfo listenerInfo : this.mListeners) {
                this.mGroupManager.removeListener(listenerInfo.getId(), listenerInfo.getListener());
            }
            Iterator<IClientEventListener> it = this.mGlobalListeners.iterator();
            while (it.hasNext()) {
                this.mGroupManager.removeListener(it.next());
            }
            this.mListeners.clear();
            this.mGlobalListeners.clear();
        }
        synchronized (this.mLock) {
            if (!this.mQueuedLaunches.isEmpty()) {
                for (QueuedLaunch queuedLaunch : this.mQueuedLaunches) {
                    logLaunch(OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_LAUNCH_QUEUED, queuedLaunch.targetId, queuedLaunch.source, queuedLaunch.clientId, "Failed to process queued launch request");
                }
            }
            this.mQueuedLaunches.clear();
        }
    }

    public Collection<Group> getGroups() {
        return this.mGroupManager.getGroups();
    }

    public void kickUser(IGroup iGroup, User user) throws RemoteException {
        this.mGroupManager.kickUser(iGroup, user);
    }

    public Group getGroup(String str) {
        return this.mGroupManager.getGroup(str);
    }

    @Nullable
    public Group getGroupByAlias(String str) {
        return this.mGroupManager.getGroupByAlias(str);
    }

    public void setEventListener(String str, IClientEventListener iClientEventListener) {
        ALog.d(PresenceClient.class, "setEventListener id=%s", str);
        synchronized (this.mListeners) {
            this.mGroupManager.addListener(str, iClientEventListener);
            this.mListeners.add(new ListenerInfo(str, iClientEventListener));
        }
    }

    public void setEventListener(IClientEventListener iClientEventListener) {
        ALog.d(PresenceClient.class, "setEventListener (no id)", new Object[0]);
        synchronized (this.mListeners) {
            this.mGroupManager.addListener(iClientEventListener);
            this.mGlobalListeners.add(iClientEventListener);
        }
    }

    public void travel(String str) {
        travel(str, null, null);
    }

    public void travel(String str, @Nullable String str2, @Nullable String str3) {
        travel(str, str2, str3, null);
    }

    public void travel(String str, @Nullable String str2, @Nullable String str3, @Nullable ITravelCallback iTravelCallback) {
        travel(str, false, str2, str3, iTravelCallback);
    }

    public void travel(String str, boolean z, @Nullable String str2, @Nullable String str3, @Nullable ITravelCallback iTravelCallback) {
        synchronized (this.mLock) {
            if (this.mTravelManager == null) {
                this.mQueuedLaunches.add(new QueuedLaunch(str, z, str2, str3, iTravelCallback));
                logLaunch(OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_LAUNCH_QUEUED, str, str2, str3, null);
            } else {
                try {
                    ALog.i(PresenceClient.class, "Executing Travel request with targetId: " + IdAnonymizer.get(str), new Object[0]);
                    if (!getDeviceConfigClient().getBoolean(OC_TRAVEL_LOG_SOURCE_GK)) {
                        this.mTravelManager.travel(str);
                    } else if (!z) {
                        this.mTravelManager.travelV2(str, str2, str3, iTravelCallback);
                    } else {
                        this.mTravelManager.travelWithSkipLaunchChecks(str, z, str2, str3, iTravelCallback);
                    }
                    logLaunch(OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_TRAVEL_INITIATED, str, str2, str3, null);
                } catch (RemoteException e) {
                    ALog.e(PresenceClient.class, e, "Got RemoteException in travel", new Object[0]);
                }
            }
        }
    }

    @Nullable
    public Long getCurrentUserId() {
        return this.mCurrentUserId;
    }

    @VisibleForTesting
    DeviceConfigClient getDeviceConfigClient() {
        return DeviceConfigHolder.getInstance(this.mContext);
    }

    void onServiceUp(IClientManager iClientManager, @Nullable ITravelManager iTravelManager, @Nullable Long l) {
        ALog.i(PresenceClient.class, "onServiceUp", new Object[0]);
        synchronized (this.mLock) {
            this.mCurrentUserId = l;
            try {
                this.mGroupManager.connected(iClientManager);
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
                if (getDeviceConfigClient().getBoolean(OC_TRAVEL_LOG_SOURCE_GK)) {
                    if (!queuedLaunch.skipLaunchChecks) {
                        this.mTravelManager.travelV2(queuedLaunch.targetId, queuedLaunch.source, queuedLaunch.clientId, queuedLaunch.callback);
                    } else {
                        this.mTravelManager.travelWithSkipLaunchChecks(queuedLaunch.targetId, queuedLaunch.skipLaunchChecks, queuedLaunch.source, queuedLaunch.clientId, queuedLaunch.callback);
                    }
                } else {
                    this.mTravelManager.travel(queuedLaunch.targetId);
                }
                logLaunch(OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_TRAVEL_INITIATED, queuedLaunch.targetId, queuedLaunch.source, queuedLaunch.clientId, null);
            }
            this.mQueuedLaunches.clear();
        }
    }

    void onServiceDown() {
        synchronized (this.mLock) {
            this.mGroupManager.disconnected();
            this.mTravelManager = null;
        }
    }

    private void logLaunch(String str, String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        analyticsEvent.setExtra("deeplink_target_id", str2);
        analyticsEvent.setExtra("source", str3);
        analyticsEvent.setExtra(CLIENT_ID, str4);
        analyticsEvent.setExtra("error_message", str5);
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(analyticsEvent, false);
    }

    private class ListenerInfo {
        private final String mId;
        private final IClientEventListener mListener;

        public ListenerInfo(String str, IClientEventListener iClientEventListener) {
            this.mId = str;
            this.mListener = iClientEventListener;
        }

        public String getId() {
            return this.mId;
        }

        public IClientEventListener getListener() {
            return this.mListener;
        }
    }

    private static class QueuedLaunch {

        @Nullable
        public ITravelCallback callback;

        @Nullable
        public String clientId;
        public boolean skipLaunchChecks;

        @Nullable
        public String source;
        public String targetId;

        QueuedLaunch(String str, boolean z, @Nullable String str2, @Nullable String str3, @Nullable ITravelCallback iTravelCallback) {
            this.targetId = str;
            this.skipLaunchChecks = z;
            this.source = str2;
            this.clientId = str3;
            this.callback = iTravelCallback;
        }
    }
}
