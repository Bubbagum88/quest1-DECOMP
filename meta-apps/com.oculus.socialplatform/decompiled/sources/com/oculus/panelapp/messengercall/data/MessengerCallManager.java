package com.oculus.panelapp.messengercall.data;

import android.text.TextUtils;
import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.hyperspace.api2.CallObserver;
import com.facebook.hyperspace.api2.HyperspaceClient;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.hyperspace.api2.models.Participant;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengercallhelpers.CallCommonUtil;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse;
import com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutationResponse;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse;
import com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutationResponse;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.panelapp.messengercall.data.HomeGroupListener;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.HomeState;
import com.oculus.panelapp.messengercall.models.JoinContext;
import com.oculus.panelapp.messengercall.models.Location;
import com.oculus.panelapp.messengercall.models.MessengerCallInfo;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.panelapp.messengercall.models.PresenceState;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.BiConsumer;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.LongSupplier;
import java.util.function.Predicate;
import java.util.stream.Stream;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;

@RequiresApi(api = 28)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallManager implements IMessengerCallDataProvider, CallObserver, HomeGroupListener.HomeUpdateCallback {
    public static final int MAX_RETRIES = 3;
    public static final long NO_ACTIVE_CALL_HANDLE = -1;
    public static final String TAG = LoggingUtil.tag(MessengerCallManager.class);
    public final ConcurrentLinkedQueue<IMessengerCallDataProvider.OnActiveCallChangedCallback> mActiveCallChangedCallbacks;
    public long mActiveCallHandle;
    public int mCallApp;
    public EncryptionType mEncryptionType;

    @Nullable
    public IGraphQlProvider mGraphQlManager;
    public HomeGroupListener mHomeGroupListener;

    @Nullable
    public HyperspaceClient mHyperspace;
    public final BiConsumer<List<String>, Consumer<List<String>>> mIDMapper;
    public boolean mIsTravelEnabled;

    @Nullable
    public MessengerCallInfo mLatestGraphQlQueryResponse;
    public long mLatestGraphQlQueryTimestamp;

    @Nullable
    public MessengerCallGroupLaunchQueryResponse mLatestGroupLaunchResponse;

    @Nullable
    public HomeState mLatestHomeState;

    @Nullable
    public CallInfo mLatestHyperspaceCallInfo;
    public IMessengerCallPanelApp mPanelApp;
    public final Map<String, PresenceState> mParticipantsOCPresenceData;
    public boolean mPassesE2eeGK;
    public final AtomicBoolean sShouldSetInitialGroupLaunch;

    public static class StartCallWithRetries {
        public final int mMaxRetries;

        private long retry(LongSupplier longSupplier) {
            long j = -1;
            int i = 0;
            while (i < this.mMaxRetries) {
                j = longSupplier.getAsLong();
                if (j != -1) {
                    break;
                }
                i++;
                C0P1.A0A(MessengerCallManager.TAG, "Error starting call on retry attempt %d of ", AnonymousClass001.A1b(Integer.valueOf(i), this.mMaxRetries));
            }
            return j;
        }

        public StartCallWithRetries(int i) {
            this.mMaxRetries = i;
        }

        public long run(LongSupplier longSupplier) {
            long asLong = longSupplier.getAsLong();
            if (asLong != -1) {
                return asLong;
            }
            C0P1.A01(MessengerCallManager.TAG, "Error starting call. Retrying...");
            return retry(longSupplier);
        }
    }

    private void resetCallState() {
        this.mLatestGraphQlQueryResponse = null;
        this.mLatestGroupLaunchResponse = null;
        this.mParticipantsOCPresenceData.clear();
        if (isTravelEnabled()) {
            this.sShouldSetInitialGroupLaunch.set(false);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void setHomeImageURL(@Nullable String str) {
        HomeState homeState = this.mLatestHomeState;
        if (homeState != null) {
            homeState.mImageURL = str;
            notifyCallUpdated();
        }
    }

    public synchronized void destroy() {
        this.mActiveCallChangedCallbacks.clear();
        if (this.mHyperspace != null) {
            HyperspaceClient.releaseInstance();
            this.mHyperspace = null;
        }
        IGraphQlProvider iGraphQlProvider = this.mGraphQlManager;
        if (iGraphQlProvider != null) {
            iGraphQlProvider.destroy();
            this.mGraphQlManager = null;
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    @Nullable
    public synchronized IGraphQlProvider getGraphQlManager() {
        return this.mGraphQlManager;
    }

    @Nullable
    public synchronized HyperspaceClient getHyperspace() {
        return this.mHyperspace;
    }

    @Override // com.facebook.hyperspace.api2.CallObserver
    public synchronized void onCallUpdated(CallInfo callInfo) {
        if (callInfo == null) {
            C0P1.A01(TAG, "Call info is unexpectedly null in onCallUpdated. Ending any active calls.");
            endMessengerCall();
        } else {
            if (callInfo.callHandle != this.mActiveCallHandle && CallCommonUtil.isCallActive(callInfo)) {
                this.mActiveCallHandle = callInfo.callHandle;
                resetCallState();
            } else if (callInfo.callHandle != this.mActiveCallHandle) {
            }
            this.mLatestHyperspaceCallInfo = callInfo;
            int i = callInfo.status;
            if (i == 5 || i == 0) {
                clearCallHandleAndNotifyCallEnded(callInfo.endedReason);
            } else {
                if (!TextUtils.isEmpty(callInfo.sharedCallId)) {
                    if (this.sShouldSetInitialGroupLaunch.compareAndSet(true, false)) {
                        setInitialGroupLaunch(this.mLatestHyperspaceCallInfo);
                    } else {
                        fetchGroupLaunch(this.mLatestHyperspaceCallInfo);
                    }
                }
                if (shouldRefetchGraphQlData(this.mLatestHyperspaceCallInfo, this.mLatestGraphQlQueryResponse)) {
                    refetchGraphQlAndNotifyCallUpdated(this.mLatestHyperspaceCallInfo);
                } else {
                    notifyCallUpdated(C1Gd.A0W(this.mLatestHyperspaceCallInfo, this, this.mLatestGraphQlQueryResponse));
                }
            }
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public synchronized void registerActiveCallChangedCallback(IMessengerCallDataProvider.OnActiveCallChangedCallback onActiveCallChangedCallback) {
        CallInfo callInfo;
        this.mActiveCallChangedCallbacks.add(onActiveCallChangedCallback);
        if (this.mActiveCallHandle != -1 && (callInfo = this.mLatestHyperspaceCallInfo) != null) {
            onActiveCallChangedCallback.onCallUpdated(C1Gd.A0W(callInfo, this, this.mLatestGraphQlQueryResponse));
        }
    }

    @Override // com.oculus.panelapp.messengercall.data.HomeGroupListener.HomeUpdateCallback
    public synchronized void setHomeInfo(String str, int i, long j, boolean z) {
        HomeState homeState = this.mLatestHomeState;
        if (homeState == null || !homeState.mHomeID.equals(str)) {
            this.mLatestHomeState = new HomeState(str);
            fetchHomeDataViaGraphQL(str);
        }
        HomeState homeState2 = this.mLatestHomeState;
        homeState2.mRosterCount = i;
        homeState2.mOwnerID = j;
        homeState2.mIsViewerInHome = z;
        notifyCallUpdated();
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000a, code lost:
    
        if (r10.length() <= 0) goto L6;
     */
    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void startMessengerCall(@androidx.annotation.Nullable final java.lang.String r10, java.util.List<java.lang.String> r11, final java.util.function.Consumer<java.lang.Long> r12) {
        /*
            r9 = this;
            r5 = r11
            r3 = 1
            r6 = r10
            if (r10 == 0) goto Lc
            int r0 = r10.length()
            r7 = 1
            if (r0 > 0) goto Ld
        Lc:
            r7 = 0
        Ld:
            if (r11 != 0) goto L13
            com.google.common.collect.ImmutableList r5 = com.google.common.collect.ImmutableList.of()
        L13:
            r8 = r12
            if (r7 != 0) goto L34
            int r0 = r5.size()
            if (r0 == r3) goto L34
            java.lang.String r2 = com.oculus.panelapp.messengercall.data.MessengerCallManager.TAG
            int r0 = r5.size()
            java.lang.Object[] r1 = kotlin.AnonymousClass001.A1a(r0)
            java.lang.String r0 = "No thread key provided. Expecting 1 user id but received: %d"
            kotlin.C0P1.A0A(r2, r0, r1)
            r0 = -1
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            r12.accept(r0)
        L34:
            r4 = r9
            boolean r0 = r9.isTravelEnabled()
            if (r0 == 0) goto L46
            int r0 = r5.size()
            if (r0 <= 0) goto L46
            java.util.concurrent.atomic.AtomicBoolean r0 = r9.sShouldSetInitialGroupLaunch
            r0.set(r3)
        L46:
            java.util.function.BiConsumer<java.util.List<java.lang.String>, java.util.function.Consumer<java.util.List<java.lang.String>>> r0 = r9.mIDMapper
            com.oculus.panelapp.messengercall.data.MessengerCallManager$$ExternalSyntheticLambda4 r3 = new com.oculus.panelapp.messengercall.data.MessengerCallManager$$ExternalSyntheticLambda4
            r3.<init>()
            r0.accept(r5, r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallManager.startMessengerCall(java.lang.String, java.util.List, java.util.function.Consumer):void");
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public synchronized void unregisterActiveCallChangedCallback(IMessengerCallDataProvider.OnActiveCallChangedCallback onActiveCallChangedCallback) {
        this.mActiveCallChangedCallbacks.remove(onActiveCallChangedCallback);
    }

    public MessengerCallManager(HyperspaceClient hyperspaceClient, IMessengerCallPanelApp iMessengerCallPanelApp, IGraphQlProvider iGraphQlProvider, int i) {
        this(hyperspaceClient, iMessengerCallPanelApp, iGraphQlProvider, i, new BiConsumer() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager$$ExternalSyntheticLambda2
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                ((Consumer) obj2).accept(obj);
            }
        });
    }

    private void clearCallHandleAndNotifyCallEnded(final int i) {
        this.mActiveCallChangedCallbacks.size();
        this.mActiveCallHandle = -1L;
        this.mLatestHyperspaceCallInfo = null;
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallManager.this.m544xd94e7e4c(i);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyCallUpdated(final MessengerCallState messengerCallState) {
        this.mActiveCallChangedCallbacks.size();
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager$$ExternalSyntheticLambda1
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallManager.this.m546x7f647ef2(messengerCallState);
            }
        });
    }

    private void refetchGraphQlAndNotifyCallUpdated(CallInfo callInfo) {
        String str = TAG;
        IGraphQlProvider graphQlManager = getGraphQlManager();
        if (graphQlManager == null) {
            C0P1.A02(str, "graphQlManager is null, cannot continue fetching GQL data.");
            return;
        }
        List A0v = AnonymousClass001.A0v(callInfo.remoteParticipants.stream().map(new Function() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((Participant) obj).userId;
            }
        }));
        A0v.add(callInfo.selfParticipant.userId);
        final long currentTimeMillis = System.currentTimeMillis();
        graphQlManager.fetchMessengerCallInfo(callInfo.sharedCallId, ImmutableList.A0A(A0v), new IGraphQlProvider.OnFetchCompleted<MessengerCallInfo>() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager.6
            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onFailure() {
                C0P1.A02(MessengerCallManager.TAG, "refetchGraphQlAndNotifyCallUpdated - received error, sending update with previous state");
                MessengerCallManager messengerCallManager = MessengerCallManager.this;
                CallInfo callInfo2 = messengerCallManager.mLatestHyperspaceCallInfo;
                if (callInfo2 != null) {
                    messengerCallManager.notifyCallUpdated(C1Gd.A0W(callInfo2, messengerCallManager, messengerCallManager.mLatestGraphQlQueryResponse));
                }
            }

            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onSuccess(MessengerCallInfo messengerCallInfo) {
                CallInfo callInfo2;
                long j = currentTimeMillis;
                MessengerCallManager messengerCallManager = MessengerCallManager.this;
                if (j < messengerCallManager.mLatestGraphQlQueryTimestamp || (callInfo2 = messengerCallManager.mLatestHyperspaceCallInfo) == null) {
                    return;
                }
                messengerCallManager.mLatestGraphQlQueryResponse = messengerCallInfo;
                messengerCallManager.mLatestGraphQlQueryTimestamp = j;
                messengerCallManager.notifyCallUpdated(C1Gd.A0W(callInfo2, messengerCallManager, messengerCallInfo));
            }
        });
    }

    private boolean shouldRefetchGraphQlData(CallInfo callInfo, @Nullable MessengerCallInfo messengerCallInfo) {
        if (!TextUtils.isEmpty(callInfo.sharedCallId)) {
            if (messengerCallInfo != null) {
                Set A0z = C1Gd.A0z(IncomingCallManager$$ExternalSyntheticLambda4.INSTANCE, messengerCallInfo.mCallParticipants.stream());
                if (A0z.contains(callInfo.selfParticipant.userId)) {
                    Iterator<Participant> it = callInfo.remoteParticipants.iterator();
                    while (it.hasNext()) {
                        if (!A0z.contains(it.next().userId)) {
                        }
                    }
                }
            }
            return true;
        }
        return false;
    }

    @VisibleForTesting
    public long getActiveCallHandle() {
        return this.mActiveCallHandle;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public EncryptionType getEncryptionType() {
        return this.mEncryptionType;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public boolean hasActiveCall() {
        return AnonymousClass001.A1O((this.mActiveCallHandle > (-1L) ? 1 : (this.mActiveCallHandle == (-1L) ? 0 : -1)));
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public boolean isE2eeEnabled() {
        return this.mPassesE2eeGK;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public boolean isTravelEnabled() {
        return this.mIsTravelEnabled;
    }

    /* renamed from: lambda$addUsersToCall$6$com-oculus-panelapp-messengercall-data-MessengerCallManager, reason: not valid java name */
    public /* synthetic */ void m543xcc52a456(HyperspaceClient hyperspaceClient, List list, List list2) {
        if (list2 != null) {
            hyperspaceClient.addUsersToCall(this.mActiveCallHandle, list);
        }
    }

    /* renamed from: lambda$clearCallHandleAndNotifyCallEnded$7$com-oculus-panelapp-messengercall-data-MessengerCallManager, reason: not valid java name */
    public /* synthetic */ void m544xd94e7e4c(int i) {
        Iterator<IMessengerCallDataProvider.OnActiveCallChangedCallback> it = this.mActiveCallChangedCallbacks.iterator();
        while (it.hasNext()) {
            it.next().onCallEnded(i);
        }
    }

    /* renamed from: lambda$joinMessengerCall$4$com-oculus-panelapp-messengercall-data-MessengerCallManager, reason: not valid java name */
    public /* synthetic */ long m545x72a68b41(HyperspaceClient hyperspaceClient, String str) {
        return hyperspaceClient.joinCallWithLink(str, AnonymousClass001.A1Z(this.mEncryptionType, EncryptionType.E2EE), this.mCallApp, this);
    }

    /* renamed from: lambda$notifyCallUpdated$8$com-oculus-panelapp-messengercall-data-MessengerCallManager, reason: not valid java name */
    public /* synthetic */ void m546x7f647ef2(MessengerCallState messengerCallState) {
        if (this.mPanelApp.isPanelDestroyed()) {
            return;
        }
        Iterator<IMessengerCallDataProvider.OnActiveCallChangedCallback> it = this.mActiveCallChangedCallbacks.iterator();
        while (it.hasNext()) {
            it.next().onCallUpdated(messengerCallState);
        }
    }

    /* renamed from: lambda$startMessengerCall$1$com-oculus-panelapp-messengercall-data-MessengerCallManager, reason: not valid java name */
    public /* synthetic */ long m547xaed971a0(HyperspaceClient hyperspaceClient, String str) {
        return hyperspaceClient.startCall(str, AnonymousClass001.A1Z(this.mEncryptionType, EncryptionType.E2EE), this.mCallApp, this);
    }

    /* renamed from: lambda$startMessengerCall$2$com-oculus-panelapp-messengercall-data-MessengerCallManager, reason: not valid java name */
    public /* synthetic */ long m548x694f1221(HyperspaceClient hyperspaceClient, String str, List list) {
        return hyperspaceClient.startThreadCall(str, list, AnonymousClass001.A1Z(this.mEncryptionType, EncryptionType.E2EE), this.mCallApp, this);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void setEncryptionType(EncryptionType encryptionType) {
        this.mEncryptionType = encryptionType;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void setHomeEnabled() {
        this.mHomeGroupListener.initialize();
    }

    public void setPassesE2eeGK(boolean z) {
        this.mPassesE2eeGK = z;
    }

    public void setTravelEnabled(boolean z) {
        this.mIsTravelEnabled = z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0038, code lost:
    
        if (r5 != false) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean acceptIncomingCall() {
        /*
            r8 = this;
            com.facebook.hyperspace.api2.HyperspaceClient r6 = r8.getHyperspace()
            r7 = 0
            if (r6 == 0) goto L44
            long r1 = r8.mActiveCallHandle
            r3 = -1
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 == 0) goto L44
            com.facebook.hyperspace.api2.CallObserver[] r0 = new com.facebook.hyperspace.api2.CallObserver[r7]
            boolean r5 = r6.acceptIncomingCall(r1, r0)
            if (r5 != 0) goto L3a
            r0 = 0
        L18:
            int r4 = r0 + 1
            r3 = 3
            if (r0 >= r3) goto L38
            if (r5 != 0) goto L3a
            long r1 = r8.mActiveCallHandle
            com.facebook.hyperspace.api2.CallObserver[] r0 = new com.facebook.hyperspace.api2.CallObserver[r7]
            boolean r5 = r6.acceptIncomingCall(r1, r0)
            java.lang.String r2 = com.oculus.panelapp.messengercall.data.MessengerCallManager.TAG
            java.lang.Integer r0 = java.lang.Integer.valueOf(r4)
            java.lang.Object[] r1 = kotlin.AnonymousClass001.A1b(r0, r3)
            java.lang.String r0 = "Error accepting call on retry attempt %d of %d"
            kotlin.C0P1.A0A(r2, r0, r1)
            r0 = r4
            goto L18
        L38:
            if (r5 == 0) goto L43
        L3a:
            long r1 = r8.mActiveCallHandle
            com.facebook.hyperspace.api2.CallObserver[] r0 = new com.facebook.hyperspace.api2.CallObserver[]{r8}
            r6.subscribeToCall(r1, r0)
        L43:
            return r5
        L44:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.data.MessengerCallManager.acceptIncomingCall():boolean");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void fetchGroupLaunch(@Nullable final CallInfo callInfo) {
        IGraphQlProvider graphQlManager = getGraphQlManager();
        if (!isTravelEnabled() || callInfo == null || graphQlManager == null) {
            return;
        }
        graphQlManager.fetchGroupLaunch(callInfo.sharedCallId, new IGraphQlProvider.OnFetchCompleted<MessengerCallGroupLaunchQueryResponse>() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager.5
            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onFailure() {
                C0P1.A02(MessengerCallManager.TAG, "fetchGroupLaunch - received error");
            }

            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onSuccess(MessengerCallGroupLaunchQueryResponse messengerCallGroupLaunchQueryResponse) {
                MessengerCallManager messengerCallManager = MessengerCallManager.this;
                messengerCallManager.mLatestGroupLaunchResponse = messengerCallGroupLaunchQueryResponse;
                messengerCallManager.notifyCallUpdated(new MessengerCallState(callInfo, messengerCallManager.mLatestGraphQlQueryResponse, messengerCallGroupLaunchQueryResponse, messengerCallManager.mLatestHomeState, messengerCallManager.mParticipantsOCPresenceData));
                if (messengerCallGroupLaunchQueryResponse == null || messengerCallGroupLaunchQueryResponse.getMessengerCallGroupLaunch() == null) {
                    return;
                }
                messengerCallGroupLaunchQueryResponse.getMessengerCallGroupLaunch().getId();
            }
        });
    }

    private void fetchHomeDataViaGraphQL(String str) {
        IGraphQlProvider graphQlManager = getGraphQlManager();
        if (graphQlManager == null) {
            C0P1.A02(TAG, "Unable to fetch home data via graphql. GraphQL Manager is null.");
        } else {
            graphQlManager.fetchHomeByID(str, new IGraphQlProvider.OnFetchCompleted<Location>() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager.9
                @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
                public void onFailure() {
                    C0P1.A02(MessengerCallManager.TAG, "Error fetching home by ID");
                }

                @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
                public void onSuccess(Location location) {
                    MessengerCallManager.this.setHomeImageURL(location.imageUri);
                }
            });
        }
    }

    private void setInitialGroupLaunch(final CallInfo callInfo) {
        IGraphQlProvider graphQlManager = getGraphQlManager();
        if (!isTravelEnabled() || graphQlManager == null) {
            return;
        }
        graphQlManager.setMessengerCallGroupLaunch(callInfo.sharedCallId, null, new IGraphQlProvider.OnFetchCompleted<SetMessengerCallGroupLaunchMutationResponse>() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager.3
            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onFailure() {
                MessengerCallManager.this.sShouldSetInitialGroupLaunch.set(true);
                C0P1.A02(MessengerCallManager.TAG, "setInitialGroupLaunch - received error");
            }

            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onSuccess(SetMessengerCallGroupLaunchMutationResponse setMessengerCallGroupLaunchMutationResponse) {
                MessengerCallManager.this.fetchGroupLaunch(callInfo);
                if (setMessengerCallGroupLaunchMutationResponse == null || setMessengerCallGroupLaunchMutationResponse.getSetMessengerCallGroupLaunch() == null || setMessengerCallGroupLaunchMutationResponse.getSetMessengerCallGroupLaunch().getGroupLaunch() == null) {
                    return;
                }
                setMessengerCallGroupLaunchMutationResponse.getSetMessengerCallGroupLaunch().getGroupLaunch().getId();
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void addUsersToCall(final List<String> list) {
        final HyperspaceClient hyperspace = getHyperspace();
        if (this.mActiveCallHandle == -1 || hyperspace == null) {
            return;
        }
        this.mIDMapper.accept(list, new Consumer() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager$$ExternalSyntheticLambda3
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                MessengerCallManager.this.m543xcc52a456(hyperspace, list, (List) obj);
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void declineIncomingCall() {
        CallInfo incomingCall;
        HyperspaceClient hyperspace = getHyperspace();
        if (hyperspace == null || (incomingCall = CallCommonUtil.getIncomingCall(hyperspace)) == null) {
            return;
        }
        hyperspace.endOrRejectCall(incomingCall.callHandle);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void endMessengerCall() {
        HyperspaceClient hyperspace = getHyperspace();
        long j = this.mActiveCallHandle;
        if (j == -1 || hyperspace == null) {
            return;
        }
        hyperspace.endOrRejectCall(j);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public boolean hasIncomingCall() {
        List<CallInfo> allCallsInfo;
        HyperspaceClient hyperspace = getHyperspace();
        return (hyperspace == null || (allCallsInfo = hyperspace.getAllCallsInfo()) == null || !allCallsInfo.stream().anyMatch(IncomingCallManager$$ExternalSyntheticLambda6.INSTANCE)) ? false : true;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void initiateGroupLaunch() {
        MessengerCallGroupLaunchQueryResponse messengerCallGroupLaunchQueryResponse;
        IGraphQlProvider graphQlManager = getGraphQlManager();
        if (!isTravelEnabled() || graphQlManager == null || (messengerCallGroupLaunchQueryResponse = this.mLatestGroupLaunchResponse) == null || messengerCallGroupLaunchQueryResponse.getMessengerCallGroupLaunch() == null || this.mLatestGroupLaunchResponse.getMessengerCallGroupLaunch().getId() == null) {
            return;
        }
        graphQlManager.initiateGroupLaunch(this.mLatestGroupLaunchResponse.getMessengerCallGroupLaunch().getId(), new IGraphQlProvider.OnFetchCompleted<GroupLaunchHandleSoloLaunchMutationResponse>() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager.2
            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onFailure() {
                C0P1.A02(MessengerCallManager.TAG, "initiateGroupLaunch - received error");
            }

            /* renamed from: onSuccess, reason: avoid collision after fix types in other method */
            public void onSuccess2(GroupLaunchHandleSoloLaunchMutationResponse groupLaunchHandleSoloLaunchMutationResponse) {
            }

            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public /* bridge */ /* synthetic */ void onSuccess(GroupLaunchHandleSoloLaunchMutationResponse groupLaunchHandleSoloLaunchMutationResponse) {
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void joinMessengerCall(JoinContext joinContext, Consumer<Long> consumer) {
        final HyperspaceClient hyperspace = getHyperspace();
        if (hyperspace != null) {
            String str = joinContext.mThreadKey;
            if (str != null) {
                startMessengerCall(str, ImmutableList.of(), consumer);
            } else {
                if (joinContext.mLinkUri == null || !this.mPanelApp.getFeatureToggleConfig().isCallVisibilityEnabled()) {
                    return;
                }
                final String str2 = joinContext.mLinkUri;
                this.mActiveCallHandle = new StartCallWithRetries(3).run(new LongSupplier() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager$$ExternalSyntheticLambda6
                    @Override // java.util.function.LongSupplier
                    public final long getAsLong() {
                        return MessengerCallManager.this.m545x72a68b41(hyperspace, str2);
                    }
                });
            }
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void joinOrRestartCall(String str, final String str2, List<String> list, final BiConsumer<String, List<String>> biConsumer, final Consumer<JoinContext> consumer) {
        IGraphQlProvider graphQlManager = getGraphQlManager();
        if (graphQlManager != null) {
            graphQlManager.fetchMessengerCallInfo(str, ImmutableList.A0A(list), new IGraphQlProvider.OnFetchCompleted<MessengerCallInfo>() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager.1
                @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
                public void onFailure() {
                    C0P1.A01(MessengerCallManager.TAG, "Failed to get state of call to restart or join.");
                }

                @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
                public void onSuccess(MessengerCallInfo messengerCallInfo) {
                    if (TextUtils.isEmpty(messengerCallInfo.mThreadKey)) {
                        C0P1.A01(MessengerCallManager.TAG, "Cannot find threadkey in graphQL response");
                        return;
                    }
                    if (!messengerCallInfo.mIsEnded) {
                        MessengerCallManager.this.mLatestGraphQlQueryResponse = messengerCallInfo;
                        consumer.accept(new JoinContext(messengerCallInfo.mThreadKey, null));
                    } else {
                        Stream<R> map = messengerCallInfo.mCallParticipants.stream().map(IncomingCallManager$$ExternalSyntheticLambda4.INSTANCE);
                        final String str3 = str2;
                        biConsumer.accept(messengerCallInfo.mThreadKey, C1Gd.A0g(map.filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager$1$$ExternalSyntheticLambda0
                            @Override // java.util.function.Predicate
                            public final boolean test(Object obj) {
                                return !StrangerSocialUser$$ExternalSyntheticBackport0.m(obj, str3);
                            }
                        })));
                    }
                }

                public static /* synthetic */ boolean lambda$onSuccess$0(String str3, String str4) {
                    return !StrangerSocialUser$$ExternalSyntheticBackport0.m(str4, str3);
                }
            });
        }
    }

    /* renamed from: lambda$startMessengerCall$3$com-oculus-panelapp-messengercall-data-MessengerCallManager, reason: not valid java name */
    public /* synthetic */ void m549x23c4b2a2(List list, final String str, boolean z, Consumer consumer, final List list2) {
        long run;
        final HyperspaceClient hyperspace = getHyperspace();
        if (list2 == null || hyperspace == null) {
            return;
        }
        if (list.size() == 1 && !AnonymousClass001.A0e(list, 0).equals(list2.get(0))) {
            str = (String) list2.get(0);
        }
        if (list2.size() == 1 && (!z || AnonymousClass001.A0e(list2, 0).equals(str) || this.mEncryptionType == EncryptionType.E2EE)) {
            final String A0e = AnonymousClass001.A0e(list2, 0);
            run = new StartCallWithRetries(3).run(new LongSupplier() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager$$ExternalSyntheticLambda7
                @Override // java.util.function.LongSupplier
                public final long getAsLong() {
                    return MessengerCallManager.this.m547xaed971a0(hyperspace, A0e);
                }
            });
        } else {
            run = new StartCallWithRetries(3).run(new LongSupplier() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager$$ExternalSyntheticLambda8
                @Override // java.util.function.LongSupplier
                public final long getAsLong() {
                    return MessengerCallManager.this.m548x694f1221(hyperspace, str, list2);
                }
            });
        }
        this.mActiveCallHandle = run;
        consumer.accept(Long.valueOf(run));
        if (this.mActiveCallHandle != -1) {
            hyperspace.subscribeToActiveCall(this);
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public Pair<Boolean, Integer> maybeAcceptIncomingCall(String str) {
        CallInfo incomingCall = CallCommonUtil.getIncomingCall(getHyperspace());
        Integer num = 0;
        boolean z = false;
        if (str == null || incomingCall == null) {
            C0P1.A02(TAG, "Thread id or incoming call is null");
        } else if (incomingCall.threadId.equals(str)) {
            this.mActiveCallHandle = incomingCall.callHandle;
            if (acceptIncomingCall()) {
                z = C1Gc.A0i();
                num = null;
            }
        } else {
            num = 3;
        }
        return C1Gf.A09(z, num);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void setAudioState(int i) {
        HyperspaceClient hyperspace = getHyperspace();
        long j = this.mActiveCallHandle;
        if (j == -1 || hyperspace == null) {
            return;
        }
        if (i == 0) {
            hyperspace.muteSelf(j, true);
        } else {
            if (i != 1) {
                if (i == 2) {
                    hyperspace.toggleMicRecording(j, false);
                    return;
                }
                return;
            }
            hyperspace.muteSelf(j, false);
        }
        hyperspace.toggleMicRecording(this.mActiveCallHandle, true);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void setCallVisibility(@JoinableVideoChatsVisibilityMode final String str) {
        CallInfo callInfo;
        String str2;
        IGraphQlProvider graphQlManager = getGraphQlManager();
        MessengerCallInfo messengerCallInfo = this.mLatestGraphQlQueryResponse;
        if (graphQlManager == null || (callInfo = this.mLatestHyperspaceCallInfo) == null || (str2 = callInfo.sharedCallId) == null || messengerCallInfo == null) {
            return;
        }
        graphQlManager.setCallVisibility(str2, str, new IGraphQlProvider.OnFetchCompleted<Void>() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager.8
            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onFailure() {
            }

            /* renamed from: onSuccess, reason: avoid collision after fix types in other method */
            public void onSuccess2(@Nullable Void r8) {
                MessengerCallManager messengerCallManager = MessengerCallManager.this;
                MessengerCallInfo messengerCallInfo2 = messengerCallManager.mLatestGraphQlQueryResponse;
                CallInfo callInfo2 = messengerCallManager.mLatestHyperspaceCallInfo;
                if (callInfo2 == null || messengerCallInfo2 == null) {
                    return;
                }
                MessengerCallInfo messengerCallInfo3 = new MessengerCallInfo(messengerCallInfo2.mThreadKey, messengerCallInfo2.mCallParticipants, messengerCallInfo2.mIsEnded, JoinableVideoChatsVisibilityMode.ALL_FRIENDS.equals(str));
                messengerCallManager.mLatestGraphQlQueryResponse = messengerCallInfo3;
                messengerCallManager.notifyCallUpdated(C1Gd.A0W(callInfo2, messengerCallManager, messengerCallInfo3));
            }

            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public /* bridge */ /* synthetic */ void onSuccess(@Nullable Void r2) {
                onSuccess2((Void) null);
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void setLocation(String str) {
        CallInfo callInfo;
        IGraphQlProvider graphQlManager = getGraphQlManager();
        if (!isTravelEnabled() || (callInfo = this.mLatestHyperspaceCallInfo) == null || graphQlManager == null) {
            return;
        }
        graphQlManager.setMessengerCallGroupLaunch(callInfo.sharedCallId, str, new IGraphQlProvider.OnFetchCompleted<SetMessengerCallGroupLaunchMutationResponse>() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager.4
            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onFailure() {
                C0P1.A02(MessengerCallManager.TAG, "setLocation - received error");
            }

            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onSuccess(SetMessengerCallGroupLaunchMutationResponse setMessengerCallGroupLaunchMutationResponse) {
                MessengerCallManager.this.sShouldSetInitialGroupLaunch.set(false);
                MessengerCallManager messengerCallManager = MessengerCallManager.this;
                messengerCallManager.fetchGroupLaunch(messengerCallManager.mLatestHyperspaceCallInfo);
                if (setMessengerCallGroupLaunchMutationResponse == null || setMessengerCallGroupLaunchMutationResponse.getSetMessengerCallGroupLaunch() == null || setMessengerCallGroupLaunchMutationResponse.getSetMessengerCallGroupLaunch().getGroupLaunch() == null) {
                    return;
                }
                setMessengerCallGroupLaunchMutationResponse.getSetMessengerCallGroupLaunch().getGroupLaunch().getId();
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void setPlaybackVolume(float f) {
        HyperspaceClient hyperspace = getHyperspace();
        long j = this.mActiveCallHandle;
        if (j == -1 || hyperspace == null) {
            return;
        }
        hyperspace.setPlaybackVolume(j, f);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public boolean subscribeToActiveCall() {
        HyperspaceClient hyperspace = getHyperspace();
        if (hyperspace != null) {
            if (this.mActiveCallHandle == -1) {
                CallInfo activeCall = CallCommonUtil.getActiveCall(hyperspace);
                if (activeCall != null) {
                    long j = activeCall.callHandle;
                    this.mActiveCallHandle = j;
                    hyperspace.subscribeToCall(j, this);
                    onCallUpdated(activeCall);
                }
            }
            return true;
        }
        return false;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider
    public void updatePresenceInfo(final String str) {
        IGraphQlProvider graphQlManager = getGraphQlManager();
        if (str == null || graphQlManager == null) {
            return;
        }
        if (!this.mParticipantsOCPresenceData.containsKey(str) || this.mParticipantsOCPresenceData.get(str).isExpired()) {
            boolean containsKey = this.mParticipantsOCPresenceData.containsKey(str);
            Map<String, PresenceState> map = this.mParticipantsOCPresenceData;
            if (containsKey) {
                map.get(str).extendExpiration();
            } else {
                map.put(str, new PresenceState(null));
            }
            graphQlManager.fetchOculusPresenceInfo(str, new IGraphQlProvider.OnFetchCompleted<CallParticipantsPresenceQueryResponse>() { // from class: com.oculus.panelapp.messengercall.data.MessengerCallManager.7
                @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
                public void onFailure() {
                }

                @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
                public void onSuccess(CallParticipantsPresenceQueryResponse callParticipantsPresenceQueryResponse) {
                    MessengerCallManager.this.mParticipantsOCPresenceData.put(str, new PresenceState(callParticipantsPresenceQueryResponse == null ? null : callParticipantsPresenceQueryResponse.getUserOrBlockedUser()));
                    MessengerCallManager messengerCallManager = MessengerCallManager.this;
                    CallInfo callInfo = messengerCallManager.mLatestHyperspaceCallInfo;
                    if (callInfo != null) {
                        messengerCallManager.notifyCallUpdated(C1Gd.A0W(callInfo, messengerCallManager, messengerCallManager.mLatestGraphQlQueryResponse));
                    }
                }
            });
        }
    }

    public MessengerCallManager(HyperspaceClient hyperspaceClient, IMessengerCallPanelApp iMessengerCallPanelApp, IGraphQlProvider iGraphQlProvider, int i, BiConsumer<List<String>, Consumer<List<String>>> biConsumer) {
        this.mEncryptionType = EncryptionType.UNSUPPORTED;
        this.mIsTravelEnabled = false;
        this.mPassesE2eeGK = false;
        this.sShouldSetInitialGroupLaunch = new AtomicBoolean(false);
        this.mActiveCallChangedCallbacks = new ConcurrentLinkedQueue<>();
        this.mActiveCallHandle = -1L;
        this.mParticipantsOCPresenceData = AnonymousClass001.A0p();
        this.mLatestGroupLaunchResponse = null;
        this.mLatestGraphQlQueryTimestamp = 0L;
        this.mLatestHomeState = null;
        this.mPanelApp = iMessengerCallPanelApp;
        this.mHyperspace = hyperspaceClient;
        this.mGraphQlManager = iGraphQlProvider;
        this.mCallApp = i;
        this.mIDMapper = biConsumer;
        this.mHomeGroupListener = new HomeGroupListener(iMessengerCallPanelApp.getPresenceClient(), this.mPanelApp.getViewerOculusId(), this);
    }

    private void notifyCallUpdated() {
        CallInfo callInfo = this.mLatestHyperspaceCallInfo;
        if (callInfo != null) {
            notifyCallUpdated(C1Gd.A0W(callInfo, this, this.mLatestGraphQlQueryResponse));
        }
    }
}
