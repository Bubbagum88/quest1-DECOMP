package com.oculus.presence.sdk.copresence;

import android.content.Context;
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
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class PresenceClient implements AutoCloseable {
    public static final String ANCHORED_HOME_GROUP_ALIAS = "AnchoredHomeGroup";
    public static final String CLIENT_ID = "client_id";
    public static final String DEEPLINK_TARGET_ID = "deeplink_target_id";
    public static final String ERROR_MESSAGE = "error_message";
    public static final String OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_LAUNCH_QUEUED = "oculus_home_copresence_presence_client_launch_queued";
    public static final String OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_TRAVEL_INITIATED = "oculus_home_copresence_presence_client_travel_initiated";
    public static final String OC_TRAVEL_LOG_SOURCE_GK = "oculus_shared_social:oc_travel_log_source";
    public static final String SOURCE = "source";
    public static final String SYSTEM_CALL_GROUP_ALIAS = "SystemCallGroup";
    public Context mContext;

    @Nullable
    public Long mCurrentUserId;
    public final List<IClientEventListener> mGlobalListeners;
    public final GroupManager mGroupManager;
    public final List<ListenerInfo> mListeners;
    public final Object mLock;
    public final List<QueuedLaunch> mQueuedLaunches;

    @Nullable
    public ITravelManager mTravelManager;
    public final UserManager mUserManager;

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

        public void onGroupOwnerModified(IGroup iGroup, User user, boolean z) {
        }

        public void onUserJoined(IGroup iGroup, User user) throws RemoteException {
        }

        public void onUserLeft(IGroup iGroup, User user, int i) throws RemoteException {
        }
    }

    public class ListenerInfo {
        public final String mId;
        public final IClientEventListener mListener;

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

    @Override // java.lang.AutoCloseable
    public void close() {
        synchronized (this.mListeners) {
            for (ListenerInfo listenerInfo : this.mListeners) {
                this.mGroupManager.removeListener(listenerInfo.mId, listenerInfo.mListener);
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

    public void onServiceUp(IClientManager iClientManager, @Nullable ITravelManager iTravelManager, @Nullable Long l) {
        synchronized (this.mLock) {
            this.mCurrentUserId = l;
            try {
                this.mGroupManager.connected(iClientManager);
            } catch (RemoteException unused) {
                this.mGroupManager.disconnected();
            }
            try {
                this.mTravelManager = iTravelManager;
                if (iTravelManager != null) {
                    for (QueuedLaunch queuedLaunch : this.mQueuedLaunches) {
                        if (DeviceConfigHolder.getInstanceWithDefaultSubscribe(this.mContext).internalGetBoolean("oculus_shared_social:oc_travel_log_source")) {
                            this.mTravelManager.travelV2(queuedLaunch.targetId, queuedLaunch.source, queuedLaunch.clientId, queuedLaunch.callback);
                        } else {
                            this.mTravelManager.travel(queuedLaunch.targetId);
                        }
                        logLaunch(OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_TRAVEL_INITIATED, queuedLaunch.targetId, queuedLaunch.source, queuedLaunch.clientId, null);
                    }
                    this.mQueuedLaunches.clear();
                }
            } catch (RemoteException unused2) {
                this.mTravelManager = null;
            }
        }
    }

    public static class QueuedLaunch {

        @Nullable
        public ITravelCallback callback;

        @Nullable
        public String clientId;

        @Nullable
        public String source;
        public String targetId;

        public QueuedLaunch(String str, @Nullable String str2, @Nullable String str3, @Nullable ITravelCallback iTravelCallback) {
            this.targetId = str;
            this.source = str2;
            this.clientId = str3;
            this.callback = iTravelCallback;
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

    @Nullable
    public Long getCurrentUserId() {
        return this.mCurrentUserId;
    }

    @VisibleForTesting
    public DeviceConfigClient getDeviceConfigClient() {
        return DeviceConfigHolder.getInstanceWithDefaultSubscribe(this.mContext);
    }

    public Group getGroup(String str) {
        return this.mGroupManager.getGroup(str);
    }

    @Nullable
    public Group getGroupByAlias(String str) {
        return this.mGroupManager.getGroupByAlias(str);
    }

    public Collection<Group> getGroups() {
        return this.mGroupManager.mGroups.values();
    }

    public void kickUser(IGroup iGroup, User user) throws RemoteException {
        this.mGroupManager.kickUser(iGroup, user);
    }

    public void onServiceDown() {
        synchronized (this.mLock) {
            this.mGroupManager.disconnected();
            this.mTravelManager = null;
        }
    }

    public void setEventListener(String str, IClientEventListener iClientEventListener) {
        synchronized (this.mListeners) {
            this.mGroupManager.addListener(str, iClientEventListener);
            this.mListeners.add(new ListenerInfo(str, iClientEventListener));
        }
    }

    public void travel(String str, @Nullable String str2, @Nullable String str3, @Nullable ITravelCallback iTravelCallback) {
        synchronized (this.mLock) {
            if (this.mTravelManager == null) {
                this.mQueuedLaunches.add(new QueuedLaunch(str, str2, str3, iTravelCallback));
                logLaunch(OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_LAUNCH_QUEUED, str, str2, str3, null);
            } else {
                try {
                    IdAnonymizer.get(str);
                    if (DeviceConfigHolder.getInstanceWithDefaultSubscribe(this.mContext).internalGetBoolean("oculus_shared_social:oc_travel_log_source")) {
                        this.mTravelManager.travelV2(str, str2, str3, iTravelCallback);
                    } else {
                        this.mTravelManager.travel(str);
                    }
                    logLaunch(OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_TRAVEL_INITIATED, str, str2, str3, null);
                } catch (RemoteException e) {
                    ALog.e(PresenceClient.class, e, "Got RemoteException in travel", new Object[0]);
                }
            }
        }
    }

    public PresenceClient(Context context) {
        UserManager userManager = new UserManager();
        this.mUserManager = userManager;
        this.mGroupManager = new GroupManager(userManager);
        this.mLock = C1Gd.A0e();
        this.mListeners = AnonymousClass001.A0m();
        this.mGlobalListeners = AnonymousClass001.A0m();
        this.mQueuedLaunches = AnonymousClass001.A0m();
        ALog.init(context);
        this.mContext = context;
    }

    public void setEventListener(IClientEventListener iClientEventListener) {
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
}
