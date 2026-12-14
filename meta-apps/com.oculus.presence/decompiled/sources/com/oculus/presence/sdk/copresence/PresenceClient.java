package com.oculus.presence.sdk.copresence;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0PR;
import android.content.Context;
import android.os.IBinder;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.presence.ALog;
import com.oculus.presence.ITravelManager;
import com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability;
import com.oculus.presence.modules.datasyncmanager.DataSyncManagerModule;
import com.oculus.presence.modules.datasyncmanager.GroupMap;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.presence.travel.ITravelCallback;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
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
    public Context mContext;
    public Long mCurrentUserId;
    public final List mGlobalListeners;
    public final GroupManager mGroupManager;
    public final List mListeners;
    public final Object mLock;
    public final List mQueuedLaunches;
    public ITravelManager mTravelManager;
    public final UserManager mUserManager;

    public interface ApiStateHandler {
    }

    public abstract class BaseGroupDefault extends IGroup.Stub {
        @Override // com.oculus.presence.stable.grouping.IGroup
        public final DeeplinkTarget A2I() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final long A3B() {
            return -1L;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final boolean A3O(User user) {
            return false;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final boolean A3Q() {
            return false;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final void A3j(User user) {
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final void A5t(long j) {
        }
    }

    public abstract class BaseLocalClientEventListener extends IClientEventListener.Stub {
        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A3U() {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A42(IGroup iGroup, DeeplinkTarget deeplinkTarget) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A48(String str, String str2) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A49(String str, IGroup iGroup) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A4A(IGroup iGroup) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A4C(IGroup iGroup) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A4D(IGroup iGroup, User user, boolean z) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A4j(IGroup iGroup, User user) {
            if (this instanceof DataSyncManagerModule.AnonymousClass1) {
                DataSyncManagerModule.AnonymousClass1 anonymousClass1 = (DataSyncManagerModule.AnonymousClass1) this;
                synchronized (DataSyncManagerModule.this.mLock) {
                    Map map = DataSyncManagerModule.this.mGroupMaps;
                    IBinder asBinder = iGroup.asBinder();
                    C0PR.A00(asBinder);
                    GroupMap groupMap = (GroupMap) map.get(asBinder);
                    if (groupMap != null) {
                        DataSyncManagerModule.A03(IDataSyncCapability.Stub.asInterface(iGroup.A2A(2)), groupMap, user.id);
                    }
                }
            }
        }

        @Override // com.oculus.presence.stable.grouping.IClientEventListener
        public final void A4k(IGroup iGroup, User user, int i) {
            if (this instanceof DataSyncManagerModule.AnonymousClass1) {
                DataSyncManagerModule.AnonymousClass1 anonymousClass1 = (DataSyncManagerModule.AnonymousClass1) this;
                synchronized (DataSyncManagerModule.this.mLock) {
                    Map map = DataSyncManagerModule.this.mGroupMaps;
                    IBinder asBinder = iGroup.asBinder();
                    C0PR.A00(asBinder);
                    GroupMap groupMap = (GroupMap) map.get(asBinder);
                    if (groupMap != null) {
                        groupMap.mUserMaps.remove(Long.valueOf(user.id));
                    }
                }
            }
        }
    }

    public class ListenerInfo {
        public final String mId = PresenceClient.SYSTEM_CALL_GROUP_ALIAS;
        public final IClientEventListener mListener;

        public ListenerInfo(IClientEventListener iClientEventListener) {
            this.mListener = iClientEventListener;
        }
    }

    public class QueuedLaunch {
        public ITravelCallback callback;
        public String clientId;
        public boolean skipLaunchChecks;
        public String source;
        public String targetId;
    }

    public static void A00(PresenceClient presenceClient, String str, String str2, String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(OCULUS_HOME_COPRESENCE_PRESENCE_CLIENT_LAUNCH_QUEUED);
        analyticsEvent.setExtra("deeplink_target_id", str);
        analyticsEvent.setExtra("source", str2);
        analyticsEvent.setExtra("client_id", str3);
        analyticsEvent.setExtra("error_message", "Failed to process queued launch request");
        UnifiedTelemetryLogger.getInstance(presenceClient.mContext).reportEvent(analyticsEvent, false);
    }

    @Override // java.lang.AutoCloseable
    public void close() {
        synchronized (this.mListeners) {
            for (ListenerInfo listenerInfo : this.mListeners) {
                GroupManager groupManager = this.mGroupManager;
                String str = listenerInfo.mId;
                IClientEventListener iClientEventListener = listenerInfo.mListener;
                List list = (List) groupManager.mListeners.get(str);
                if (list != null) {
                    list.remove(iClientEventListener);
                }
            }
            Iterator it = this.mGlobalListeners.iterator();
            while (it.hasNext()) {
                this.mGroupManager.mGlobalListeners.remove((IClientEventListener) it.next());
            }
            this.mListeners.clear();
            this.mGlobalListeners.clear();
        }
        synchronized (this.mLock) {
            if (!this.mQueuedLaunches.isEmpty()) {
                for (QueuedLaunch queuedLaunch : this.mQueuedLaunches) {
                    A00(this, queuedLaunch.targetId, queuedLaunch.source, queuedLaunch.clientId);
                }
            }
            this.mQueuedLaunches.clear();
        }
    }

    public PresenceClient(Context context) {
        UserManager userManager = new UserManager();
        this.mUserManager = userManager;
        this.mGroupManager = new GroupManager(userManager);
        this.mLock = AnonymousClass002.A0j();
        this.mListeners = AnonymousClass000.A0v();
        this.mGlobalListeners = AnonymousClass000.A0v();
        this.mQueuedLaunches = AnonymousClass000.A0v();
        ALog.A00(context);
        this.mContext = context;
    }
}
