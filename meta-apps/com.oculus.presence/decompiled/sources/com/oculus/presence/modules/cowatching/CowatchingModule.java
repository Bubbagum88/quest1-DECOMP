package com.oculus.presence.modules.cowatching;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C00170Hu;
import X.C02000zV;
import X.C0JA;
import X.C1Lu;
import X.C1MN;
import X.InterfaceC001200u;
import android.content.Context;
import com.oculus.graphql.oculus.calls.XOCTriggerCowatchingInviteData;
import com.oculus.graphql.oculus.presence.cowatching.TriggerCowatchingInviteMutationImpl;
import com.oculus.graphql.oculus.presence.cowatching.TriggerCowatchingInviteResponse;
import com.oculus.graphql.oculus.presence.cowatching.TriggerCowatchingInviteResponseImpl;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.currentuserfetcher.CurrentUserFetcherModule;
import com.oculus.presence.modules.graphqlexecutor.GraphQLExecutorModule;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.interfaces.MaybeError;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes2.dex */
public final class CowatchingModule implements IModule {
    public final CurrentUserFetcherModule mCurrentUserFetcherModule;
    public final IModule.IStatusListener mCurrentUserFetcherModuleListener;
    public final GraphQLExecutorModule mGraphQLExecutorModule;
    public final IModule.IStatusListener mGraphQLExecutorModuleListener;
    public NotificationData mNotificationData;
    public final int MAX_RETRIES = 2;
    public final Set mListeners = AnonymousClass002.A0w();
    public final Object mLock = AnonymousClass002.A0j();
    public boolean mCached = false;
    public boolean mGraphQLExecutorModuleReady = false;
    public boolean mCurrentUserFetcherModuleReady = false;
    public IModule.Status mStatus = IModule.Status.NOT_READY;

    public void performTriggerCowatchingInviteMutationOldApi(String str, String str2, String str3) {
        if (str2.isEmpty()) {
            ALog.A01(CowatchingModule.class, "App ID is empty.", C02000zV.A1a());
            return;
        }
        NotificationData notificationData = new NotificationData(str, str2, str3, "", false);
        this.mNotificationData = notificationData;
        performTriggerCowatchingInviteMutation(notificationData);
    }

    public class NotificationData {
        public String appId;
        public String casterId;
        public boolean isNewApi;
        public String packageName;
        public int retry = 0;
        public String videoTitle;

        public NotificationData(String str, String str2, String str3, String str4, boolean z) {
            this.casterId = str;
            this.appId = str2;
            this.videoTitle = str3;
            this.packageName = str4;
            this.isNewApi = z;
        }
    }

    private void checkReadiness() {
        if (!this.mGraphQLExecutorModuleReady || !this.mCurrentUserFetcherModuleReady) {
            setStatus(IModule.Status.NOT_READY);
            return;
        }
        setStatus(IModule.Status.READY);
        if (!this.mCached || this.mNotificationData == null) {
            return;
        }
        TelemetryUtils.qplPointMarkerCowatchingOptInNotificationTrigger("cached_notification_processing");
        performTriggerCowatchingInviteMutation(this.mNotificationData);
    }

    private void performTriggerCowatchingInviteMutation(final NotificationData notificationData) {
        if (this.mStatus != IModule.Status.READY) {
            this.mCached = true;
            TelemetryUtils.qplPointMarkerCowatchingOptInNotificationTrigger("notification_cached");
            return;
        }
        this.mCached = false;
        if (notificationData.retry > 2) {
            ALog.A01(CowatchingModule.class, "Exceeding maximum retries of %d.", AnonymousClass001.A1b(2));
            TelemetryUtils.qplFailMarkerCowatchingOptInNotificationTrigger("exceed_retries");
            return;
        }
        String valueOf = String.valueOf(this.mCurrentUserFetcherModule.getCurrentUserId());
        TriggerCowatchingInviteMutationImpl.Builder builder = new TriggerCowatchingInviteMutationImpl.Builder();
        XOCTriggerCowatchingInviteData xOCTriggerCowatchingInviteData = new XOCTriggerCowatchingInviteData();
        xOCTriggerCowatchingInviteData.put("recipient_id", valueOf);
        xOCTriggerCowatchingInviteData.put("client_mutation_id", C0JA.A00().toString());
        xOCTriggerCowatchingInviteData.put("app_id", notificationData.appId);
        xOCTriggerCowatchingInviteData.put("package_name", notificationData.packageName);
        xOCTriggerCowatchingInviteData.put("caster_id", notificationData.casterId);
        xOCTriggerCowatchingInviteData.put("video_title", notificationData.videoTitle);
        xOCTriggerCowatchingInviteData.put("is_new_api", Boolean.valueOf(notificationData.isNewApi));
        builder.mParams.A00.put(RealtimeGraphQLQueryExecutor.K_CLIENT_INPUT, xOCTriggerCowatchingInviteData);
        builder.isInputSet = true;
        this.mGraphQLExecutorModule.A02().A1x(builder.A1M(), new InterfaceC001200u() { // from class: com.oculus.presence.modules.cowatching.CowatchingModule.1
            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
                ALog.A00(CowatchingModule.class, "Failed to trigger notification. Retrying...", th, C02000zV.A1a());
                CowatchingModule.this.retryPerformTriggerCowatchingInviteMutation(notificationData);
            }

            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj) {
                String str;
                Object obj2;
                C1MN c1mn = (C1MN) obj;
                CowatchingModule.this.mNotificationData = null;
                if (c1mn != null && (obj2 = c1mn.A00) != null) {
                    C1Lu c1Lu = (C1Lu) ((TriggerCowatchingInviteResponse) obj2);
                    if (c1Lu.A06(TriggerCowatchingInviteResponseImpl.XocTriggerCowatchingInvite.class, "xoc_trigger_cowatching_invite") != null) {
                        C1Lu c1Lu2 = (C1Lu) ((TriggerCowatchingInviteResponse.XocTriggerCowatchingInvite) c1Lu.A06(TriggerCowatchingInviteResponseImpl.XocTriggerCowatchingInvite.class, "xoc_trigger_cowatching_invite"));
                        if ((!c1Lu2.mRawModel.isNull("success")) && c1Lu2.mRawModel.optBoolean("success")) {
                            TelemetryUtils.qplEndMarkerCowatchingOptInNotificationTrigger();
                            return;
                        }
                        C02000zV.A1K(CowatchingModule.class, C00170Hu.A08("Failed to trigger noitification. Error message: ", c1Lu2.A09("error_msg")));
                        str = "response_failure";
                        TelemetryUtils.qplFailMarkerCowatchingOptInNotificationTrigger(str);
                    }
                }
                ALog.A01(CowatchingModule.class, "Result is null.", new Object[0]);
                str = "null_result";
                TelemetryUtils.qplFailMarkerCowatchingOptInNotificationTrigger(str);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void retryPerformTriggerCowatchingInviteMutation(NotificationData notificationData) {
        if (notificationData == this.mNotificationData) {
            notificationData.retry++;
            performTriggerCowatchingInviteMutation(notificationData);
        }
    }

    private void setStatus(IModule.Status status) {
        synchronized (this.mLock) {
            if (this.mStatus != status) {
                this.mStatus = status;
                Iterator it = this.mListeners.iterator();
                while (it.hasNext()) {
                    ((IModule.IStatusListener) it.next()).A4c(this.mStatus);
                }
            }
        }
    }

    public /* synthetic */ void lambda$new$0$CowatchingModule(IModule.Status status) {
        synchronized (this.mLock) {
            this.mGraphQLExecutorModuleReady = status == IModule.Status.READY;
            checkReadiness();
        }
    }

    public /* synthetic */ void lambda$new$1$CowatchingModule(IModule.Status status) {
        synchronized (this.mLock) {
            this.mCurrentUserFetcherModuleReady = status == IModule.Status.READY;
            checkReadiness();
        }
    }

    public MaybeError onCreate(Context context) {
        return new MaybeError();
    }

    public MaybeError onDestroy() {
        return new MaybeError();
    }

    public void performTriggerCowatchingInviteMutationNewApi(String str, String str2, String str3) {
        NotificationData notificationData = new NotificationData(str, "", str3, str2, true);
        this.mNotificationData = notificationData;
        if (notificationData.isNewApi && notificationData.packageName.equals("")) {
            ALog.A01(CowatchingModule.class, "New Api but package name is empty.", C02000zV.A1a());
        } else {
            performTriggerCowatchingInviteMutation(notificationData);
        }
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        synchronized (this.mLock) {
            this.mListeners.add(iStatusListener);
            iStatusListener.A4c(this.mStatus);
        }
    }

    public void unsubscribeFromStatus(IModule.IStatusListener iStatusListener) {
        synchronized (this.mLock) {
            this.mListeners.remove(iStatusListener);
        }
    }

    public CowatchingModule(GraphQLExecutorModule graphQLExecutorModule, CurrentUserFetcherModule currentUserFetcherModule) {
        this.mGraphQLExecutorModule = graphQLExecutorModule;
        IModule.IStatusListener iStatusListener = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.cowatching.-$$Lambda$CowatchingModule$TB1DV7JFOYgG7pZVi5vzJ8C9Fhk
            @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
            public final void A4c(IModule.Status status) {
                CowatchingModule.this.lambda$new$0$CowatchingModule(status);
            }
        };
        this.mGraphQLExecutorModuleListener = iStatusListener;
        graphQLExecutorModule.subscribeToStatus(iStatusListener);
        this.mCurrentUserFetcherModule = currentUserFetcherModule;
        IModule.IStatusListener iStatusListener2 = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.cowatching.-$$Lambda$CowatchingModule$on35faSjlsP_NZrS7ck0Svdy0Kw
            @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
            public final void A4c(IModule.Status status) {
                CowatchingModule.this.lambda$new$1$CowatchingModule(status);
            }
        };
        this.mCurrentUserFetcherModuleListener = iStatusListener2;
        currentUserFetcherModule.subscribeToStatus(iStatusListener2);
    }
}
