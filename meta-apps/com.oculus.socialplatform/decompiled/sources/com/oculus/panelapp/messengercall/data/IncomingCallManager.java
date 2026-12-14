package com.oculus.panelapp.messengercall.data;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.hyperspace.api2.CallObserver;
import com.facebook.hyperspace.api2.HyperspaceClient;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.hyperspace.api2.models.Participant;
import com.facebook.hyperspace.callexclusion.CallExclusionManager;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengercallhelpers.CallConstant;
import com.oculus.common.messengercallhelpers.DeepLinker;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.panelapp.messengercall.data.IncomingCallManager;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.MessengerCallInfo;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.panelapp.messengercall.util.NotificationIconCreator;
import com.oculus.socialplatform.R;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Optional;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@SuppressLint({"NewOculusClassesAreDestroysafe"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class IncomingCallManager {
    public static final String TAG = "IncomingCallManager";
    public boolean isCallLoggingGKEnabled;
    public boolean isCallTransferGKEnabled;
    public CallExclusionManager mCallExclusionManager;
    public CallNotificationHelper mCallNotificationHelper;
    public Context mContext;
    public ExecutorService mExecutorService = Executors.newSingleThreadExecutor();
    public Function<Integer, IGraphQlProvider> mGraphQlProviderPicker;
    public HyperspaceClient mHyperspace;
    public NotificationIconCreator mIconCreator;
    public MessengerVrQplClient mMessengerVrQplClient;
    public Intent mStopIntent;

    public class AcceptCallWithRetries {
        public static final int MAX_RETRIES = 3;
        public final int mCallApp;
        public final Context mContext;
        public final HyperspaceClient mHyperspace;
        public int mRetryCount = 0;

        @Nullable
        public ScheduledExecutorService mScheduledExecutorService = Executors.newSingleThreadScheduledExecutor();

        public AcceptCallWithRetries(HyperspaceClient hyperspaceClient, Context context, int i) {
            this.mHyperspace = hyperspaceClient;
            this.mContext = context;
            this.mCallApp = i;
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* renamed from: retry, reason: merged with bridge method [inline-methods] */
        public void m542x12e91f9a(long j) {
            if (this.mHyperspace.acceptIncomingCall(j, new CallObserver[0])) {
                launchCall();
            } else {
                int i = this.mRetryCount + 1;
                this.mRetryCount = i;
                String str = IncomingCallManager.TAG;
                C0P1.A01(str, C03K.A0A("Error accepting call on retry attempt ", " of ", i, 3));
                if (this.mRetryCount != 3) {
                    return;
                }
                this.mHyperspace.endOrRejectCall(j);
                C0P1.A01(str, "Error accepting call");
            }
            ScheduledExecutorService scheduledExecutorService = this.mScheduledExecutorService;
            if (scheduledExecutorService != null) {
                scheduledExecutorService.shutdown();
                this.mScheduledExecutorService = null;
            }
        }

        public void run(final long j) {
            if (this.mHyperspace.acceptIncomingCall(j, new CallObserver[0])) {
                launchCall();
                return;
            }
            C0P1.A01(IncomingCallManager.TAG, "Error accepting call. Retrying...");
            ScheduledExecutorService scheduledExecutorService = this.mScheduledExecutorService;
            if (scheduledExecutorService != null) {
                scheduledExecutorService.scheduleAtFixedRate(new Runnable() { // from class: com.oculus.panelapp.messengercall.data.IncomingCallManager$AcceptCallWithRetries$$ExternalSyntheticLambda0
                    @Override // java.lang.Runnable
                    public final void run() {
                        IncomingCallManager.AcceptCallWithRetries.this.m542x12e91f9a(j);
                    }
                }, 3L, 50L, TimeUnit.MILLISECONDS);
            }
        }

        private void launchCall() {
            Uri.Builder A0C = C1Ge.A0C();
            A0C.appendPath("messenger_call");
            Context context = this.mContext;
            context.sendBroadcast(DeepLinker.buildLaunchCallTabletIntent(context, C1Gc.A0s(A0C), false, this.mCallApp));
        }
    }

    @RequiresApi(api = 26)
    private void createIncomingCallNotification(long j, String str, int i, boolean z, boolean z2, @Nullable String str2, @Nullable String str3, int i2) {
        createIncomingCallNotification(j, str, i, z, z2, null, str2, str3, i2);
    }

    /* renamed from: lambda$onIncomingCall$5$com-oculus-panelapp-messengercall-data-IncomingCallManager, reason: not valid java name */
    public /* synthetic */ void m540x4b6e5ecd(long j, String str, int i, boolean z, MessengerCallState messengerCallState, String str2, int i2, Bitmap bitmap) {
        if (this.isCallLoggingGKEnabled) {
            this.mMessengerVrQplClient.markerEndSuccess(911228674);
        }
        createIncomingCallNotification(j, str, i, !z, messengerCallState.is_e2ee_encrypted, bitmap, messengerCallState.threadKey, str2, i2);
    }

    @RequiresApi(api = 26)
    private void fetchMessengerCallInfo(CallInfo callInfo, final Consumer<MessengerCallInfo> consumer) {
        this.mGraphQlProviderPicker.apply(Integer.valueOf(callInfo.callApp)).fetchMessengerCallInfo(callInfo.sharedCallId, ImmutableList.A0A((Collection) C1Gd.A0g(callInfo.remoteParticipants.stream().map(new Function() { // from class: com.oculus.panelapp.messengercall.data.IncomingCallManager$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((Participant) obj).userId;
            }
        }))), new IGraphQlProvider.OnFetchCompleted<MessengerCallInfo>() { // from class: com.oculus.panelapp.messengercall.data.IncomingCallManager.1
            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onFailure() {
                C0P1.A01(IncomingCallManager.TAG, "Failed to fetch call state info from GraphQL");
                IncomingCallManager.this.mMessengerVrQplClient.markerEndFail(911228674);
            }

            @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCompleted
            public void onSuccess(MessengerCallInfo messengerCallInfo) {
                consumer.accept(messengerCallInfo);
            }
        });
    }

    @Nullable
    @RequiresApi(api = 26)
    private CallInfo getIncomingCall() {
        String str;
        String str2;
        List<CallInfo> allCallsInfo = this.mHyperspace.getAllCallsInfo();
        if (allCallsInfo == null || allCallsInfo.isEmpty()) {
            str = TAG;
            str2 = "Received incoming call signal, but call info list was empty/null";
        } else {
            if (this.isCallLoggingGKEnabled) {
                this.mMessengerVrQplClient.markerStart(911228674);
            }
            Optional A0y = C1Gd.A0y(IncomingCallManager$$ExternalSyntheticLambda6.INSTANCE, allCallsInfo.stream());
            if (A0y.isPresent()) {
                return (CallInfo) A0y.get();
            }
            str = TAG;
            str2 = "Cannot find incoming call info in all calls info list";
        }
        C0P1.A01(str, str2);
        return null;
    }

    public static /* synthetic */ boolean lambda$onIncomingCall$3(MessengerCallState messengerCallState, CallParticipantState callParticipantState) {
        return (callParticipantState.isCaller || messengerCallState.fbViewerId.equals(callParticipantState.userId)) ? false : true;
    }

    public static /* synthetic */ boolean lambda$onIncomingCall$4(CallParticipantState callParticipantState) {
        return (callParticipantState == null || callParticipantState.userId == null) ? false : true;
    }

    private void stopNotificationService() {
        this.mContext.stopService(this.mStopIntent);
    }

    public void acceptIncomingCall(long j, boolean z, @Nullable String str) {
        String str2 = TAG;
        Uri.Builder A0C = C1Ge.A0C();
        CallInfo callInfo = this.mHyperspace.getCallInfo(j);
        AcceptCallWithRetries acceptCallWithRetries = new AcceptCallWithRetries(this.mHyperspace, this.mContext, callInfo != null ? callInfo.callApp : 0);
        if (z) {
            this.mCallNotificationHelper.dismissIncomingNotification();
            acceptCallWithRetries.run(j);
        } else if (TextUtils.isEmpty(str)) {
            C0P1.A01(str2, "Received an accept, but integrity check failed and thread key not found");
            this.mHyperspace.endOrRejectCall(j);
        } else {
            A0C.appendPath(CallConstant.PATH_JOIN_CALL);
            A0C.appendQueryParameter("thread_key", str);
            Context context = this.mContext;
            context.sendBroadcast(DeepLinker.buildLaunchCallTabletIntent(context, C1Gc.A0s(A0C), true, 0));
        }
    }

    @RequiresApi(api = 26)
    public void createCallTransferNotification(long j, String str, int i, boolean z, boolean z2, @Nullable String str2, @Nullable String str3, int i2) {
        this.mCallNotificationHelper.buildAndShowCallTransferNotification(j, i, str, z, z2, this.mCallExclusionManager, str2, str3, i2);
    }

    public void declineIncomingCall(long j) {
        this.mHyperspace.endOrRejectCall(j);
    }

    @Cleanup
    @RequiresApi(api = 26)
    public void destroy() {
        CallNotificationHelper callNotificationHelper = this.mCallNotificationHelper;
        if (callNotificationHelper != null) {
            callNotificationHelper.dismissIncomingNotification();
        }
        ExecutorService executorService = this.mExecutorService;
        if (executorService != null) {
            executorService.shutdown();
            this.mExecutorService = null;
        }
    }

    @RequiresApi(api = 26)
    @VisibleForTesting
    public void onIncomingCall(final long j, final MessengerCallState messengerCallState) {
        if (this.mCallNotificationHelper.isIncomingCallNotifActive()) {
            C0P1.A01(TAG, "Received another signal for incoming call when one already exists. Fast exiting");
            return;
        }
        String str = null;
        CallParticipantState callParticipantState = (CallParticipantState) C1Gd.A0y(new Predicate() { // from class: com.oculus.panelapp.messengercall.data.IncomingCallManager$$ExternalSyntheticLambda8
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((CallParticipantState) obj).isCaller;
            }
        }, C1Ge.A0r(messengerCallState)).orElse(null);
        if (callParticipantState == null) {
            stopNotificationService();
            return;
        }
        String str2 = callParticipantState.name;
        if (str2 == null) {
            str2 = this.mContext.getResources().getString(R.string.incoming_call_unknown_caller_name);
        }
        final int count = (int) C1Ge.A0r(messengerCallState).filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.data.IncomingCallManager$$ExternalSyntheticLambda5
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return IncomingCallManager.lambda$onIncomingCall$3(MessengerCallState.this, (CallParticipantState) obj);
            }
        }).count();
        String str3 = callParticipantState.profileImageUri;
        final boolean anyMatch = C1Ge.A0r(messengerCallState).anyMatch(new Predicate() { // from class: com.oculus.panelapp.messengercall.data.IncomingCallManager$$ExternalSyntheticLambda7
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((CallParticipantState) obj).isBlockedByViewer();
            }
        });
        CallInfo callInfo = this.mHyperspace.getCallInfo(j);
        int i = callInfo != null ? callInfo.callApp : 0;
        if (messengerCallState.isGroupCall() && !TextUtils.isEmpty(messengerCallState.fbViewerId) && !TextUtils.isEmpty(messengerCallState.sharedCallId)) {
            str = getMissedGroupCallUri(messengerCallState.fbViewerId, messengerCallState.sharedCallId, AnonymousClass001.A0v(C1Ge.A0r(messengerCallState).filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.data.IncomingCallManager$$ExternalSyntheticLambda9
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return IncomingCallManager.lambda$onIncomingCall$4((CallParticipantState) obj);
                }
            }).map(IncomingCallManager$$ExternalSyntheticLambda4.INSTANCE)));
        } else if (messengerCallState.isGroupCall() || TextUtils.isEmpty(callParticipantState.userId)) {
            C0P1.A01(TAG, "Cannot make missed call deeplink, posting incoming call notif, but will not be able to make missed call notif");
        } else {
            str = getMissedSoloCallUri(callParticipantState.userId);
        }
        if (messengerCallState.isCallIncomingTransfer && this.isCallTransferGKEnabled) {
            createCallTransferNotification(j, str2, count, !anyMatch, messengerCallState.is_e2ee_encrypted, messengerCallState.threadKey, str, i);
            return;
        }
        if (TextUtils.isEmpty(str3)) {
            if (this.isCallLoggingGKEnabled) {
                this.mMessengerVrQplClient.markerEndSuccess(911228674);
            }
            createIncomingCallNotification(j, str2, count, !anyMatch, messengerCallState.is_e2ee_encrypted, messengerCallState.threadKey, str, i);
        } else {
            final String str4 = str2;
            final String str5 = str;
            final int i2 = i;
            this.mIconCreator.getPicture(str3, new Consumer() { // from class: com.oculus.panelapp.messengercall.data.IncomingCallManager$$ExternalSyntheticLambda2
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    IncomingCallManager.this.m540x4b6e5ecd(j, str4, count, anyMatch, messengerCallState, str5, i2, (Bitmap) obj);
                }
            });
        }
    }

    public IncomingCallManager(Context context, boolean z, boolean z2, Intent intent, MessengerVrQplClient messengerVrQplClient, CallNotificationHelper callNotificationHelper, NotificationIconCreator notificationIconCreator, CallExclusionManager callExclusionManager, HyperspaceClient hyperspaceClient, Function<Integer, IGraphQlProvider> function) {
        this.mContext = context;
        this.mStopIntent = intent;
        this.mMessengerVrQplClient = messengerVrQplClient;
        this.mCallNotificationHelper = callNotificationHelper;
        this.mIconCreator = notificationIconCreator;
        this.isCallLoggingGKEnabled = z;
        this.isCallTransferGKEnabled = z2;
        this.mCallExclusionManager = callExclusionManager;
        this.mHyperspace = hyperspaceClient;
        this.mGraphQlProviderPicker = function;
    }

    private String getMissedGroupCallUri(String str, String str2, List<String> list) {
        Uri.Builder A0C = C1Ge.A0C();
        A0C.appendPath(CallConstant.PATH_START_OR_JOIN_CALL);
        A0C.appendQueryParameter(CallConstant.QUERY_PARAM_VIEWER_ID, str);
        A0C.appendQueryParameter(CallConstant.QUERY_PARAM_SHARED_CALL_ID, str2);
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            A0C.appendQueryParameter("target_user_id", AnonymousClass001.A0d(it));
        }
        return C1Gc.A0s(A0C);
    }

    private String getMissedSoloCallUri(String str) {
        Uri.Builder A0C = C1Ge.A0C();
        A0C.appendPath(CallConstant.PATH_START_CALL);
        A0C.appendQueryParameter("target_user_id", str);
        return C1Gc.A0s(A0C);
    }

    /* renamed from: lambda$onIncomingCall$1$com-oculus-panelapp-messengercall-data-IncomingCallManager, reason: not valid java name */
    public /* synthetic */ void m539x335f3151(long j, CallInfo callInfo, MessengerCallInfo messengerCallInfo) {
        onIncomingCall(j, new MessengerCallState(callInfo, messengerCallInfo, null, null, AnonymousClass001.A0p()));
    }

    /* renamed from: lambda$onIncomingTransfer$2$com-oculus-panelapp-messengercall-data-IncomingCallManager, reason: not valid java name */
    public /* synthetic */ void m541x53bb2b43(long j, CallInfo callInfo, MessengerCallInfo messengerCallInfo) {
        onIncomingCall(j, new MessengerCallState(callInfo, messengerCallInfo, null, null, AnonymousClass001.A0p(), true));
    }

    @RequiresApi(api = 26)
    public void onIncomingTransfer() {
        final CallInfo incomingCall = getIncomingCall();
        if (incomingCall != null) {
            final long j = incomingCall.callHandle;
            fetchMessengerCallInfo(incomingCall, new Consumer() { // from class: com.oculus.panelapp.messengercall.data.IncomingCallManager$$ExternalSyntheticLambda1
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    IncomingCallManager.this.m541x53bb2b43(j, incomingCall, (MessengerCallInfo) obj);
                }
            });
        }
    }

    @RequiresApi(api = 26)
    public void createIncomingCallNotification(long j, String str, int i, boolean z, boolean z2, @Nullable Bitmap bitmap, @Nullable String str2, @Nullable String str3, int i2) {
        this.mCallNotificationHelper.buildAndShowIncomingCallNotification(j, i, str, z, z2, this.mCallExclusionManager, bitmap, str2, str3, i2);
    }

    @RequiresApi(api = 26)
    public void onIncomingCall() {
        final CallInfo incomingCall = getIncomingCall();
        if (incomingCall != null) {
            final long j = incomingCall.callHandle;
            fetchMessengerCallInfo(incomingCall, new Consumer() { // from class: com.oculus.panelapp.messengercall.data.IncomingCallManager$$ExternalSyntheticLambda0
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    IncomingCallManager.this.m539x335f3151(j, incomingCall, (MessengerCallInfo) obj);
                }
            });
        }
    }
}
