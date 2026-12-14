package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.ConnectionState;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.panelapp.messengercall.util.NotificationIconCreator;
import com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel;
import com.oculus.tablet.view.ViewModelLifecycle;
import io.reactivex.annotations.Nullable;
import java.util.List;
import java.util.TimerTask;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C07201Bk;
import kotlin.C0Em;
import kotlin.C0P1;
import kotlin.C0v9;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3EU;
import kotlin.C3EW;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallInfoViewModel extends C0Em implements IMessengerCallDataProvider.OnActiveCallChangedCallback, ViewModelLifecycle {
    public static final int MAX_CALLEE_NAMES_TO_SHOW = 2;
    public static final long NO_ACTIVE_CALL_HANDLE = -1;
    public static final String TAG = LoggingUtil.tag(MessengerCallInfoViewModel.class);

    @Nullable
    public MessengerCallCalleeRecyclerViewAdapter mCalleeRecyclerViewAdapter;
    public Context mContext;
    public IMessengerCallDataProvider mDataProvider;
    public IMessengerCallPanelApp mPanelApp;

    @Nullable
    public String mReturnRoute;

    @Nullable
    public String mReturnUri;
    public int mStartCallSecondsRemaining = -1;
    public ConnectionState mCallConnectionState = ConnectionState.PRE_RINGING;
    public final C0v9<Boolean> mShouldShowInfoView = new C0v9<>(false);
    public final C0v9<Boolean> mIsCallEncrypted = new C0v9<>(false);
    public final C0v9<CharSequence> mInfoBody = new C0v9<>();
    public final C0v9<String> mUsernameString = new C0v9<>();
    public final C0v9<String> mSubtitle = new C0v9<>();
    public boolean mIsCallInPreOrRingingState = false;
    public List<CallParticipantState> mRemoteParticipants = AnonymousClass001.A0m();

    /* renamed from: com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel$1, reason: invalid class name */
    public class AnonymousClass1 implements IGraphQlProvider.OnFetchCalleesCallback {
        @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCalleesCallback
        public void onFailure(String str) {
        }

        public AnonymousClass1() {
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-messengercall-views-MessengerCallInfoViewModel$1, reason: not valid java name */
        public /* synthetic */ void m580x41f14dd6(List list) {
            MessengerCallCalleeRecyclerViewAdapter messengerCallCalleeRecyclerViewAdapter = MessengerCallInfoViewModel.this.mCalleeRecyclerViewAdapter;
            if (messengerCallCalleeRecyclerViewAdapter != null) {
                messengerCallCalleeRecyclerViewAdapter.setCalleeList(list);
            }
            MessengerCallInfoViewModel.this.setCalleeInfo(list);
        }

        @Override // com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider.OnFetchCalleesCallback
        public void onSuccess(final List<CallParticipantState> list) {
            C1Gc.A0K().post(new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    MessengerCallInfoViewModel.AnonymousClass1.this.m580x41f14dd6(list);
                }
            });
        }
    }

    /* renamed from: com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel$2, reason: invalid class name */
    public class AnonymousClass2 extends TimerTask {
        public final /* synthetic */ StartCallScheduler val$startCallScheduler;
        public final /* synthetic */ List val$targetUserIDs;
        public final /* synthetic */ String val$threadKey;

        public AnonymousClass2(StartCallScheduler startCallScheduler, String str, List list) {
            this.val$startCallScheduler = startCallScheduler;
            this.val$threadKey = str;
            this.val$targetUserIDs = list;
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public void run() {
            double timeRemainingMs = this.val$startCallScheduler.getTimeRemainingMs();
            MessengerCallInfoViewModel.this.setStartCallSecondsRemaining((int) Math.ceil(timeRemainingMs / 1000.0d));
            if (timeRemainingMs <= 0.0d) {
                IMessengerCallDataProvider iMessengerCallDataProvider = MessengerCallInfoViewModel.this.mDataProvider;
                String str = this.val$threadKey;
                List<String> list = this.val$targetUserIDs;
                final StartCallScheduler startCallScheduler = this.val$startCallScheduler;
                iMessengerCallDataProvider.startMessengerCall(str, list, new Consumer() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel$2$$ExternalSyntheticLambda0
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        MessengerCallInfoViewModel.AnonymousClass2.this.m581xc12dec50(startCallScheduler, (Long) obj);
                    }
                });
            }
        }

        /* renamed from: lambda$run$0$com-oculus-panelapp-messengercall-views-MessengerCallInfoViewModel$2, reason: not valid java name */
        public /* synthetic */ void m581xc12dec50(StartCallScheduler startCallScheduler, Long l) {
            startCallScheduler.clearTimer();
            long longValue = l.longValue();
            IMessengerCallPanelApp iMessengerCallPanelApp = MessengerCallInfoViewModel.this.mPanelApp;
            if (longValue != -1) {
                iMessengerCallPanelApp.markerEndSuccess(911226985);
                MessengerCallInfoViewModel.this.mPanelApp.logActionSuccess(ActionId.START_MESSENGER_CALL, ClickEventButtonId.NO_BUTTON, SurfaceType.MESSENGER_CALL_CONTROLS);
                return;
            }
            iMessengerCallPanelApp.markerEndFail(911226985);
            MessengerCallInfoViewModel.this.mPanelApp.logActionFailure(ActionId.START_MESSENGER_CALL, ClickEventButtonId.NO_BUTTON, SurfaceType.MESSENGER_CALL_CONTROLS, "Failed to start call");
            C0P1.A01(MessengerCallInfoViewModel.TAG, "Failed to start call");
            Context context = MessengerCallInfoViewModel.this.mContext;
            new CallNotificationHelper(context, new NotificationIconCreator(context, null)).buildAndShowGeneralErrorNotification();
            MessengerCallInfoViewModel messengerCallInfoViewModel = MessengerCallInfoViewModel.this;
            messengerCallInfoViewModel.mPanelApp.actionNavigate(messengerCallInfoViewModel.mReturnRoute, messengerCallInfoViewModel.mReturnUri);
        }
    }

    @Nullable
    private String buildSubtitle(CallParticipantState callParticipantState) {
        if (callParticipantState == null) {
            return null;
        }
        String str = callParticipantState.vrPresence;
        if (str != null) {
            return str;
        }
        if (callParticipantState.isActiveOnMessenger) {
            return this.mContext.getResources().getString(com.oculus.socialplatform.R.string.messenger_call_active_in_messenger);
        }
        return null;
    }

    @Nullable
    private CharSequence buildInfoBody() {
        Resources resources;
        int i;
        ConnectionState connectionState = ConnectionState.PRE_RINGING;
        ConnectionState connectionState2 = this.mCallConnectionState;
        if (connectionState.equals(connectionState2)) {
            return C3EU.A00(new C3EW() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel$$ExternalSyntheticLambda0
                @Override // kotlin.C3EW
                public final String buildString(String[] strArr) {
                    return MessengerCallInfoViewModel.this.m579x65b7dece(strArr);
                }
            }, new String[0]);
        }
        if (ConnectionState.RINGING.equals(connectionState2)) {
            resources = this.mContext.getResources();
            i = com.oculus.socialplatform.R.string.messenger_call_calling;
        } else {
            if (!isViewerWaitingForOthersToJoin()) {
                return null;
            }
            resources = this.mContext.getResources();
            i = com.oculus.socialplatform.R.string.messenger_call_waiting_for_others;
        }
        return resources.getString(i);
    }

    private boolean isViewerWaitingForOthersToJoin() {
        return ConnectionState.CONNECTED.equals(this.mCallConnectionState) && this.mRemoteParticipants.stream().noneMatch(new Predicate() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel$$ExternalSyntheticLambda4
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return MessengerCallInfoViewModel.lambda$isViewerWaitingForOthersToJoin$3((CallParticipantState) obj);
            }
        });
    }

    public static /* synthetic */ boolean lambda$buildGroupCallUsernameString$2(CallParticipantState callParticipantState) {
        return (callParticipantState == null || callParticipantState.shortName == null) ? false : true;
    }

    public static /* synthetic */ boolean lambda$onCallUpdated$0(MessengerCallState messengerCallState, CallParticipantState callParticipantState) {
        String str = callParticipantState.userId;
        return (str == null || str.equals(messengerCallState.fbViewerId)) ? false : true;
    }

    public void buildCalleeInfo(List<String> list) {
        if (!Boolean.TRUE.equals(this.mShouldShowInfoView.A02())) {
            this.mShouldShowInfoView.A0B(C1Gc.A0i());
        }
        this.mPanelApp.getGraphQlProvider().fetchCalleeInfo(list, new AnonymousClass1());
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mDataProvider.unregisterActiveCallChangedCallback(this);
    }

    @VisibleForTesting
    @Nullable
    public MessengerCallCalleeRecyclerViewAdapter getCalleeRecyclerViewAdapter() {
        return this.mCalleeRecyclerViewAdapter;
    }

    public C0v9<CharSequence> getInfoBody() {
        return this.mInfoBody;
    }

    public C0v9<Boolean> getIsEncryptedCallIndicatorVisible() {
        return (this.mDataProvider.isE2eeEnabled() && this.mIsCallInPreOrRingingState) ? this.mIsCallEncrypted : new C0v9<>(C1Gc.A0h());
    }

    public C0v9<Boolean> getShouldShowInfoView() {
        return this.mShouldShowInfoView;
    }

    @Nullable
    public C0v9<String> getSubtitle() {
        return this.mSubtitle;
    }

    public C0v9<String> getUsernameString() {
        return this.mUsernameString;
    }

    /* renamed from: lambda$buildInfoBody$1$com-oculus-panelapp-messengercall-views-MessengerCallInfoViewModel, reason: not valid java name */
    public /* synthetic */ String m579x65b7dece(String[] strArr) {
        return C1Gc.A0q(this.mContext.getResources(), Integer.valueOf(this.mStartCallSecondsRemaining), com.oculus.socialplatform.R.string.messenger_call_starting_in_seconds);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallEnded(int i) {
        this.mPanelApp.logActionSuccess(ActionId.END_MESSENGER_CALL, ClickEventButtonId.NO_BUTTON, SurfaceType.MESSENGER_CALL_CONTROLS);
        MessengerCallCalleeRecyclerViewAdapter messengerCallCalleeRecyclerViewAdapter = this.mCalleeRecyclerViewAdapter;
        if (messengerCallCalleeRecyclerViewAdapter != null) {
            messengerCallCalleeRecyclerViewAdapter.destroy();
        }
    }

    public void setCalleeRecyclerViewAdapter(@Nullable MessengerCallCalleeRecyclerViewAdapter messengerCallCalleeRecyclerViewAdapter) {
        this.mCalleeRecyclerViewAdapter = messengerCallCalleeRecyclerViewAdapter;
    }

    public void setEncryptionType(EncryptionType encryptionType) {
        if (this.mDataProvider.isE2eeEnabled()) {
            this.mIsCallEncrypted.A0B(Boolean.valueOf(AnonymousClass001.A1Z(encryptionType, EncryptionType.E2EE)));
        }
    }

    public void setStartCallSecondsRemaining(int i) {
        this.mStartCallSecondsRemaining = i;
        this.mInfoBody.A0A(buildInfoBody());
    }

    public void startCountdownTimer(StartCallScheduler startCallScheduler, @Nullable String str, List<String> list) {
        startCallScheduler.startTimer(new AnonymousClass2(startCallScheduler, str, list));
    }

    public MessengerCallInfoViewModel(Context context, IMessengerCallDataProvider iMessengerCallDataProvider, IMessengerCallPanelApp iMessengerCallPanelApp) {
        this.mContext = context;
        this.mDataProvider = iMessengerCallDataProvider;
        this.mPanelApp = iMessengerCallPanelApp;
        iMessengerCallDataProvider.registerActiveCallChangedCallback(this);
    }

    private String buildGroupCallUsernameString(List<CallParticipantState> list) {
        int i;
        Object[] A1a;
        int size = list.size();
        if (size < 2) {
            return "";
        }
        List A0v = AnonymousClass001.A0v(C07201Bk.A00(list).stream().limit(2L).filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel$$ExternalSyntheticLambda3
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return MessengerCallInfoViewModel.lambda$buildGroupCallUsernameString$2((CallParticipantState) obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CallParticipantState) obj).shortName;
            }
        }));
        Resources resources = this.mContext.getResources();
        if (size == 2) {
            i = com.oculus.socialplatform.R.string.messenger_call_ringing_two_callees;
            A1a = new Object[]{A0v.get(0), A0v.get(1)};
        } else {
            i = com.oculus.socialplatform.R.string.messenger_call_ringing_more_than_two_callees;
            A1a = C1Gd.A1a(A0v.get(0), A0v.get(1), size - 2);
        }
        return resources.getString(i, A1a);
    }

    public static /* synthetic */ boolean lambda$isViewerWaitingForOthersToJoin$3(CallParticipantState callParticipantState) {
        return callParticipantState.isRinging() || AnonymousClass001.A1S(callParticipantState.state, 7);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x003b, code lost:
    
        if (com.oculus.panelapp.messengercall.models.ConnectionState.RINGING.equals(r1) != false) goto L6;
     */
    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onCallUpdated(final com.oculus.panelapp.messengercall.models.MessengerCallState r4) {
        /*
            r3 = this;
            java.util.stream.Stream r1 = kotlin.C1Ge.A0r(r4)
            com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel$$ExternalSyntheticLambda2 r0 = new com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel$$ExternalSyntheticLambda2
            r0.<init>()
            java.util.stream.Stream r0 = r1.filter(r0)
            java.util.List r0 = kotlin.AnonymousClass001.A0v(r0)
            r3.mRemoteParticipants = r0
            com.oculus.panelapp.messengercall.models.ConnectionState r0 = r4.connectionState
            r3.mCallConnectionState = r0
            com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider r0 = r3.mDataProvider
            com.oculus.messengervr.interfaces.EncryptionType r0 = r0.getEncryptionType()
            r3.setEncryptionType(r0)
            X.0v9<java.lang.CharSequence> r1 = r3.mInfoBody
            java.lang.CharSequence r0 = r3.buildInfoBody()
            r1.A0B(r0)
            com.oculus.panelapp.messengercall.models.ConnectionState r0 = com.oculus.panelapp.messengercall.models.ConnectionState.PRE_RINGING
            com.oculus.panelapp.messengercall.models.ConnectionState r1 = r3.mCallConnectionState
            boolean r0 = r0.equals(r1)
            r2 = 0
            if (r0 != 0) goto L3d
            com.oculus.panelapp.messengercall.models.ConnectionState r0 = com.oculus.panelapp.messengercall.models.ConnectionState.RINGING
            boolean r1 = r0.equals(r1)
            r0 = 0
            if (r1 == 0) goto L3e
        L3d:
            r0 = 1
        L3e:
            r3.mIsCallInPreOrRingingState = r0
            X.0v9<java.lang.Boolean> r1 = r3.mShouldShowInfoView
            if (r0 != 0) goto L4a
            boolean r0 = r3.isViewerWaitingForOthersToJoin()
            if (r0 == 0) goto L4b
        L4a:
            r2 = 1
        L4b:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r2)
            r1.A0B(r0)
            java.lang.Boolean r1 = java.lang.Boolean.TRUE
            X.0v9<java.lang.Boolean> r0 = r3.mShouldShowInfoView
            java.lang.Object r0 = r0.A02()
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L7f
            com.oculus.panelapp.messengercall.views.MessengerCallCalleeRecyclerViewAdapter r0 = r3.mCalleeRecyclerViewAdapter
            if (r0 == 0) goto L7f
            java.util.List<com.oculus.panelapp.messengercall.models.CallParticipantState> r0 = r0.mCalleeList
            boolean r0 = r0.isEmpty()
            if (r0 == 0) goto L7f
            java.util.List<com.oculus.panelapp.messengercall.models.CallParticipantState> r0 = r3.mRemoteParticipants
            java.util.stream.Stream r1 = r0.stream()
            com.oculus.panelapp.messengercall.data.IncomingCallManager$$ExternalSyntheticLambda4 r0 = com.oculus.panelapp.messengercall.data.IncomingCallManager$$ExternalSyntheticLambda4.INSTANCE
            java.util.stream.Stream r0 = r1.map(r0)
            java.util.List r0 = kotlin.AnonymousClass001.A0v(r0)
            r3.buildCalleeInfo(r0)
        L7f:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.MessengerCallInfoViewModel.onCallUpdated(com.oculus.panelapp.messengercall.models.MessengerCallState):void");
    }

    @VisibleForTesting
    public void setCalleeInfo(List<CallParticipantState> list) {
        C0v9<String> c0v9;
        String buildGroupCallUsernameString;
        String str;
        if (list.isEmpty()) {
            return;
        }
        if (list.size() == 1) {
            CallParticipantState callParticipantState = (CallParticipantState) AnonymousClass002.A04(list);
            if (callParticipantState == null || (str = callParticipantState.name) == null) {
                return;
            }
            this.mUsernameString.A0A(str);
            c0v9 = this.mSubtitle;
            buildGroupCallUsernameString = buildSubtitle(callParticipantState);
        } else {
            c0v9 = this.mUsernameString;
            buildGroupCallUsernameString = buildGroupCallUsernameString(list);
        }
        c0v9.A0A(buildGroupCallUsernameString);
    }

    public void setReturnRouteFromUri(Uri uri) {
        this.mReturnRoute = uri.getQueryParameter("returnRoute");
        this.mReturnUri = uri.getQueryParameter("returnUri");
    }
}
