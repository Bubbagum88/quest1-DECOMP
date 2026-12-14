package com.oculus.panelapp.messengercall.service;

import android.app.Service;
import android.content.Intent;
import android.media.AudioAttributes;
import android.media.SoundPool;
import android.os.Bundle;
import android.os.IBinder;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.hyperspace.api2.HyperspaceClient;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.hyperspace.callexclusion.CallExclusionManager;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableSet;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.HttpClientUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.messengercall.data.CallStateEventManager;
import com.oculus.panelapp.messengercall.data.GraphQlManager;
import com.oculus.panelapp.messengercall.data.IncomingCallManager;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.panelapp.messengercall.util.IncomingCallActionType;
import com.oculus.panelapp.messengercall.util.NotificationIconCreator;
import com.oculus.panelapp.oculuscommunicatorcall.data.GraphQLManager;
import com.oculus.socialplatform.R;
import com.oculus.util.constants.OculusConstants;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C13Q;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallNotificationService extends Service implements SoundPool.OnLoadCompleteListener {
    public static final String CALL_APP_ID_EXTRA_KEY = "CALL_APP_ID";
    public static final String CALL_EVENT_CONNECTED_ACTION = "com.oculus.panelapp.messengercall.receivers.CALL_EVENT_CONNECTED";
    public static final String CALL_EVENT_ENDED_ACTION = "com.oculus.panelapp.messengercall.receivers.CALL_EVENT_ENDED";
    public static final String CALL_EVENT_NEW_E2EE_DEVICES_ACTION = "com.oculus.panelapp.messengercall.receivers.CALL_EVENT_NEW_E2EE_DEVICES";
    public static final String CALL_EVENT_PARTICIPANT_JOIN_ACTION = "com.oculus.panelapp.messengercall.receivers.CALL_EVENT_PARTICIPANT_JOINED";
    public static final String CALL_EVENT_PARTICIPANT_LEFT_ACTION = "com.oculus.panelapp.messengercall.receivers.CALL_EVENT_PARTICIPANT_LEFT";
    public static final String CALL_TRANSFER_KEY = "CALL_TRANSFER";
    public static final String IS_CONTACTS_KEY_CHANGE_ALERTS_ON_PREF_KEY = "is_contacts_key_change_alerts_on";
    public static final String MESSENGER_CALL_OUTBOUND_CALL_STARTED = "com.facebook.messengercall.notification.OUTBOUND_CALL_STARTED";
    public static final String NEW_E2EE_DEVICES_KEY = "NEW_E2EE_DEVICES";
    public static final String NOTIFICATION_REQUEST_ACTION = "com.oculus.panelapp.messengercall.receivers.NOTIFICATION_REQUEST";
    public static final String NOTIFICATION_RESPONSE_ACTION = "com.oculus.panelapp.messengercall.receivers.NOTIFICATION_RESPONSE";
    public static final String PARTICIPANT_FB_ID_EXTRA_KEY = "PARTICIPANT_FB_ID";
    public static final int RINGBACK_LOOPS = 25;
    public static final float RINGBACK_VOLUME = 1.0f;
    public static final String TAG = "MessengerCallNotificationService";

    @VisibleForTesting
    public boolean isCallLoggingGKEnabled;

    @VisibleForTesting
    public boolean isCallTransferGKEnabled;

    @Nullable
    public CallExclusionManager mCallExclusionManager;

    @Nullable
    public CallNotificationHelper mCallNotificationHelper;

    @Nullable
    public CallStateEventManager mCallStateEventManager;

    @Nullable
    public IGraphQlProvider mFBGQLManager;

    @Nullable
    public HyperspaceClient mHyperspace;
    public NotificationIconCreator mIconCreator;

    @Nullable
    public IncomingCallManager mIncomingCallManager;

    @Nullable
    public MessengerVrQplClient mMessengerVrQplClient;

    @Nullable
    public IGraphQlProvider mOCGQLManager;
    public OkHttpClient mOkHttpClient;
    public int mSoundId;

    @Nullable
    public SoundPool mSoundPool;
    public boolean mStopped;

    @Nullable
    public InterfaceC067413f mTokenDisposable;
    public Set<String> callEventSet = ImmutableSet.A04(new Object[]{CALL_EVENT_CONNECTED_ACTION, CALL_EVENT_ENDED_ACTION, CALL_EVENT_PARTICIPANT_JOIN_ACTION, CALL_EVENT_PARTICIPANT_LEFT_ACTION, CALL_EVENT_NEW_E2EE_DEVICES_ACTION}, 5);
    public final AtomicInteger mParticipantEventsAwaitingResponseCount = new AtomicInteger(0);
    public int mStreamId = 0;
    public int mLatestStartId = 0;

    @Nullable
    public PreferencesManager mPreferencesManager = new PreferencesManager();

    /* JADX INFO: Access modifiers changed from: private */
    public IGraphQlProvider getGraphQL(int i) {
        IGraphQlProvider iGraphQlProvider;
        if (i != 1 && i != 0) {
            C0P1.A0A(TAG, "getGraphQL: Unknown callApp passed in, will return fbGQL. CallApp: %d", AnonymousClass001.A1a(i));
            i = 0;
        }
        IGraphQlProvider iGraphQlProvider2 = this.mFBGQLManager;
        if (iGraphQlProvider2 != null && (iGraphQlProvider = this.mOCGQLManager) != null) {
            return i == 1 ? iGraphQlProvider : iGraphQlProvider2;
        }
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        GraphQlManager graphQlManager = new GraphQlManager(getMessengerVrQplClient(), graphQLExecutor);
        this.mOCGQLManager = new GraphQLManager(graphQLExecutor);
        graphQlManager.setPassesCallLoggingGK(this.isCallLoggingGKEnabled);
        this.mFBGQLManager = graphQlManager;
        UserAppScopedAuthHelper A0N = C1Ge.A0N(getApplication(), this.mOkHttpClient);
        C1Ge.A0v(getApplication());
        this.mTokenDisposable = graphQLExecutor.initializeFbExecutorAsync(this, this.mOkHttpClient, FBAuthManager.queryAccessToken().A0B(new C13Q() { // from class: com.oculus.panelapp.messengercall.service.MessengerCallNotificationService$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerCallNotificationService.this.m551x9fe06444((Throwable) obj);
            }
        }));
        C1Ge.A0w(this, A0N, graphQLExecutor, this.mOkHttpClient);
        return i == 1 ? this.mOCGQLManager : this.mFBGQLManager;
    }

    private IncomingCallManager getIncomingCallManager() {
        IncomingCallManager incomingCallManager = this.mIncomingCallManager;
        if (incomingCallManager != null) {
            return incomingCallManager;
        }
        IncomingCallManager incomingCallManager2 = new IncomingCallManager(this, this.isCallLoggingGKEnabled, this.isCallTransferGKEnabled, new Intent(this, getClass()), getMessengerVrQplClient(), getCallNotificationHelper(), this.mIconCreator, getCallExclusionManager(), getHyperspace(), new MessengerCallNotificationService$$ExternalSyntheticLambda6(this));
        this.mIncomingCallManager = incomingCallManager2;
        return incomingCallManager2;
    }

    @RequiresApi(api = 26)
    private void handleIncomingCallIntent(Intent intent, int i) {
        if (resolveCallConflictIfExists()) {
            stopSelfResult(i);
            return;
        }
        if (NOTIFICATION_REQUEST_ACTION.equals(intent.getAction())) {
            boolean booleanExtra = intent.getBooleanExtra("CALL_TRANSFER", false);
            IncomingCallManager incomingCallManager = getIncomingCallManager();
            if (booleanExtra) {
                incomingCallManager.onIncomingTransfer();
                return;
            } else {
                incomingCallManager.onIncomingCall();
                return;
            }
        }
        if (NOTIFICATION_RESPONSE_ACTION.equals(intent.getAction())) {
            Serializable serializableExtra = intent.getSerializableExtra("action_type");
            long longExtra = intent.getLongExtra(CallNotificationHelper.NOTIFICATION_EXTRA_CALL_HANDLE, -1L);
            if (longExtra == -1) {
                C0P1.A01(TAG, "Did not receive call handle extra in notification response service intent");
            } else {
                handleNotificationResponse(serializableExtra, longExtra, intent.getBooleanExtra(CallNotificationHelper.NOTIFICATION_EXTRA_PASSED_INTEGRITY_CHECK, false), intent.getStringExtra("thread_key"));
            }
        }
    }

    private void stopRingBack() {
        this.mStopped = true;
        SoundPool soundPool = this.mSoundPool;
        if (soundPool != null) {
            soundPool.stop(this.mStreamId);
            this.mSoundPool.unload(this.mSoundId);
            this.mStreamId = 0;
            this.mSoundId = 0;
        }
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    @RequiresApi(api = 29)
    public int onStartCommand(Intent intent, int i, int i2) {
        if (intent == null || intent.getAction() == null) {
            C0P1.A01(TAG, "Received null intent, this is unsupported...");
        } else if (CapabilitiesProviderHelper.isSystemCapabilityEnabled(getApplicationContext(), SystemCapability.SOCIAL_ALL)) {
            intent.getAction();
            if (NOTIFICATION_REQUEST_ACTION.equals(intent.getAction()) || NOTIFICATION_RESPONSE_ACTION.equals(intent.getAction())) {
                handleIncomingCallIntent(intent, i2);
                return 2;
            }
            if (this.callEventSet.contains(intent.getAction())) {
                handleCallEventIntent(intent, i2);
            } else if ("com.facebook.messengercall.notification.OUTBOUND_CALL_STARTED".equals(intent.getAction()) && hasOutgoingCallRing()) {
                if (this.mSoundPool == null) {
                    SoundPool build = new SoundPool.Builder().setAudioAttributes(new AudioAttributes.Builder().setUsage(7).build()).build();
                    this.mSoundPool = build;
                    build.setOnLoadCompleteListener(this);
                }
                if (this.mSoundId == 0) {
                    this.mStopped = false;
                    this.mSoundId = this.mSoundPool.load(this, R.raw.msgr_vr_ringback, 1);
                    return 2;
                }
            }
            return 2;
        }
        stopSelf();
        return 2;
    }

    private void executeParticipantEvent(int i, Consumer<Runnable> consumer) {
        this.mParticipantEventsAwaitingResponseCount.incrementAndGet();
        this.mLatestStartId = Math.max(this.mLatestStartId, i);
        consumer.accept(new Runnable() { // from class: com.oculus.panelapp.messengercall.service.MessengerCallNotificationService$$ExternalSyntheticLambda1
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallNotificationService.this.m550x1167e63b();
            }
        });
    }

    private CallExclusionManager getCallExclusionManager() {
        CallExclusionManager callExclusionManager = this.mCallExclusionManager;
        if (callExclusionManager != null) {
            return callExclusionManager;
        }
        CallExclusionManager callExclusionManager2 = new CallExclusionManager(this, false);
        this.mCallExclusionManager = callExclusionManager2;
        return callExclusionManager2;
    }

    private CallNotificationHelper getCallNotificationHelper() {
        CallNotificationHelper callNotificationHelper = this.mCallNotificationHelper;
        if (callNotificationHelper != null) {
            return callNotificationHelper;
        }
        CallNotificationHelper callNotificationHelper2 = new CallNotificationHelper(this, this.mIconCreator);
        this.mCallNotificationHelper = callNotificationHelper2;
        return callNotificationHelper2;
    }

    private CallStateEventManager getCallStateEventManager() {
        CallStateEventManager callStateEventManager = this.mCallStateEventManager;
        if (callStateEventManager != null) {
            return callStateEventManager;
        }
        CallStateEventManager callStateEventManager2 = new CallStateEventManager(getCallNotificationHelper(), this, new MessengerCallNotificationService$$ExternalSyntheticLambda6(this));
        this.mCallStateEventManager = callStateEventManager2;
        return callStateEventManager2;
    }

    private HyperspaceClient getHyperspace() {
        HyperspaceClient hyperspaceClient = this.mHyperspace;
        if (hyperspaceClient != null) {
            return hyperspaceClient;
        }
        HyperspaceClient acquireInstance = HyperspaceClient.acquireInstance(this, false);
        this.mHyperspace = acquireInstance;
        return acquireInstance;
    }

    private MessengerVrQplClient getMessengerVrQplClient() {
        MessengerVrQplClient messengerVrQplClient = this.mMessengerVrQplClient;
        if (messengerVrQplClient != null) {
            return messengerVrQplClient;
        }
        MessengerVrQplClient messengerVrQplClient2 = MessengerVrQplClient.getInstance(this);
        this.mMessengerVrQplClient = messengerVrQplClient2;
        return messengerVrQplClient2;
    }

    private void handleNewDevices(Bundle bundle, int i, final int i2) {
        String str;
        String str2;
        PreferencesManager preferencesManager = this.mPreferencesManager;
        if (preferencesManager == null) {
            str = TAG;
            str2 = "handleNewDevices - null mPreferencesManager";
        } else {
            if (!AnonymousClass001.A1Y(preferencesManager.getBoolean("is_contacts_key_change_alerts_on").first) || !AnonymousClass001.A1Y(this.mPreferencesManager.getBoolean("is_contacts_key_change_alerts_on").second)) {
                return;
            }
            if (bundle.keySet().size() <= 0) {
                str = TAG;
                str2 = "handleNewDevices - empty keySet";
            } else {
                if (bundle.keySet().size() > 1) {
                    bundle.keySet().size();
                    return;
                }
                final String A0d = AnonymousClass001.A0d(bundle.keySet().iterator());
                ArrayList<String> stringArrayList = bundle.getStringArrayList(A0d);
                if (stringArrayList != null) {
                    int size = stringArrayList.size();
                    if (size > 1) {
                        getCallStateEventManager().onParticipantAddedMultipleE2eeDevices(size);
                        return;
                    } else {
                        executeParticipantEvent(i, new Consumer() { // from class: com.oculus.panelapp.messengercall.service.MessengerCallNotificationService$$ExternalSyntheticLambda5
                            @Override // java.util.function.Consumer
                            public final void accept(Object obj) {
                                MessengerCallNotificationService.this.m554x41380df9(A0d, i2, (Runnable) obj);
                            }
                        });
                        return;
                    }
                }
                str = TAG;
                str2 = "Null ArrayList";
            }
        }
        C0P1.A01(str, str2);
    }

    private void handleNotificationResponse(@Nullable Serializable serializable, long j, boolean z, @Nullable String str) {
        if (serializable == IncomingCallActionType.ACCEPT) {
            getIncomingCallManager().acceptIncomingCall(j, z, str);
        } else if (serializable == IncomingCallActionType.DECLINE) {
            getIncomingCallManager().declineIncomingCall(j);
        } else {
            C0P1.A01(TAG, "Received an unknown action type");
            stopSelf();
        }
    }

    private boolean incomingCallIsActive() {
        return this.mIncomingCallManager != null && getCallNotificationHelper().isIncomingCallNotifActive();
    }

    public static /* synthetic */ boolean lambda$hasOutgoingCallRing$4(CallInfo callInfo) {
        return callInfo.status == 3 && callInfo.isOutgoingRing();
    }

    public static /* synthetic */ boolean lambda$resolveCallConflictIfExists$5(CallInfo callInfo) {
        return callInfo.status == 3 && 7 == callInfo.selfParticipant.state;
    }

    @VisibleForTesting
    public void initialize(HyperspaceClient hyperspaceClient, MessengerVrQplClient messengerVrQplClient, CallNotificationHelper callNotificationHelper, NotificationIconCreator notificationIconCreator, IncomingCallManager incomingCallManager, GraphQlManager graphQlManager, CallStateEventManager callStateEventManager, CallExclusionManager callExclusionManager, SoundPool soundPool, PreferencesManager preferencesManager) {
        this.mHyperspace = hyperspaceClient;
        this.mMessengerVrQplClient = messengerVrQplClient;
        this.mCallNotificationHelper = callNotificationHelper;
        this.mIconCreator = notificationIconCreator;
        this.mIncomingCallManager = incomingCallManager;
        this.mCallStateEventManager = callStateEventManager;
        this.mFBGQLManager = graphQlManager;
        this.mCallExclusionManager = callExclusionManager;
        soundPool.setOnLoadCompleteListener(this);
        this.mSoundPool = soundPool;
        this.mPreferencesManager = preferencesManager;
    }

    /* renamed from: lambda$executeParticipantEvent$3$com-oculus-panelapp-messengercall-service-MessengerCallNotificationService, reason: not valid java name */
    public /* synthetic */ void m550x1167e63b() {
        if (this.mParticipantEventsAwaitingResponseCount.decrementAndGet() <= 0) {
            stopSelf(this.mLatestStartId);
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        this.mOkHttpClient = HttpClientUtil.buildClient(this, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
        this.mParticipantEventsAwaitingResponseCount.set(0);
        this.isCallLoggingGKEnabled = DeviceConfigHelper.getBoolean(this, DeviceConfigSocialPlatformMC.MESSENGER_VR_CALLING_UX_LOGGING);
        this.isCallTransferGKEnabled = DeviceConfigHelper.getBoolean(this, DeviceConfigSocialPlatformMC.RP_VR_IS_CALL_TRANSFER_ENABLED);
        NotificationIconCreator notificationIconCreator = new NotificationIconCreator(this, null);
        this.mIconCreator = notificationIconCreator;
        notificationIconCreator.warmUp();
    }

    @Override // android.app.Service
    @Cleanup
    public void onDestroy() {
        IncomingCallManager incomingCallManager = this.mIncomingCallManager;
        if (incomingCallManager != null) {
            incomingCallManager.destroy();
        }
        if (this.mHyperspace != null) {
            HyperspaceClient.releaseInstance();
            this.mHyperspace = null;
        }
        if (this.mSoundPool != null) {
            stopRingBack();
            this.mSoundPool.release();
        }
        InterfaceC067413f interfaceC067413f = this.mTokenDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        this.mIconCreator.destroy();
    }

    @Override // android.media.SoundPool.OnLoadCompleteListener
    public void onLoadComplete(SoundPool soundPool, int i, int i2) {
        if (!this.mStopped && i2 == 0) {
            this.mStreamId = soundPool.play(this.mSoundId, 1.0f, 1.0f, 1, 25, 1.0f);
        } else {
            this.mSoundPool = null;
            this.mSoundId = 0;
        }
    }

    private MessengerVrLogger getLogger() {
        return new UnifiedMessengerVrLogger(getApplicationContext(), TabletType.MESSENGER_CALL);
    }

    private void handleCallEventIntent(Intent intent, int i) {
        final int intExtra;
        String str;
        String str2;
        String action = intent.getAction();
        if (action != null) {
            intExtra = intent.getIntExtra("CALL_APP_ID", 0);
            switch (action) {
                case "com.oculus.panelapp.messengercall.receivers.CALL_EVENT_ENDED":
                    stopRingBack();
                    boolean isIncomingCallNotifActive = getCallNotificationHelper().isIncomingCallNotifActive();
                    CallStateEventManager callStateEventManager = getCallStateEventManager();
                    if (isIncomingCallNotifActive) {
                        callStateEventManager.onMissedCall();
                    } else {
                        callStateEventManager.onCallEnded();
                    }
                    stopSelf();
                    return;
                case "com.oculus.panelapp.messengercall.receivers.CALL_EVENT_PARTICIPANT_LEFT":
                    if (incomingCallIsActive()) {
                        return;
                    }
                    final String stringExtra = intent.getStringExtra("PARTICIPANT_FB_ID");
                    if (!TextUtils.isEmpty(stringExtra)) {
                        executeParticipantEvent(i, new Consumer() { // from class: com.oculus.panelapp.messengercall.service.MessengerCallNotificationService$$ExternalSyntheticLambda4
                            @Override // java.util.function.Consumer
                            public final void accept(Object obj) {
                                MessengerCallNotificationService.this.m553xc11b7ea9(stringExtra, intExtra, (Runnable) obj);
                            }
                        });
                        return;
                    }
                    break;
                case "com.oculus.panelapp.messengercall.receivers.CALL_EVENT_NEW_E2EE_DEVICES":
                    Bundle bundleExtra = intent.getBundleExtra("NEW_E2EE_DEVICES");
                    if (bundleExtra != null) {
                        handleNewDevices(bundleExtra, intExtra, i);
                        return;
                    } else {
                        str = TAG;
                        str2 = "New devices bundle not found!";
                        break;
                    }
                case "com.oculus.panelapp.messengercall.receivers.CALL_EVENT_PARTICIPANT_JOINED":
                    if (incomingCallIsActive()) {
                        return;
                    }
                    final String stringExtra2 = intent.getStringExtra("PARTICIPANT_FB_ID");
                    if (!TextUtils.isEmpty(stringExtra2)) {
                        executeParticipantEvent(i, new Consumer() { // from class: com.oculus.panelapp.messengercall.service.MessengerCallNotificationService$$ExternalSyntheticLambda3
                            @Override // java.util.function.Consumer
                            public final void accept(Object obj) {
                                MessengerCallNotificationService.this.m552x7f04514a(stringExtra2, intExtra, (Runnable) obj);
                            }
                        });
                        return;
                    }
                    break;
                case "com.oculus.panelapp.messengercall.receivers.CALL_EVENT_CONNECTED":
                    stopRingBack();
                    getCallStateEventManager().onCallConnected();
                    getCallNotificationHelper().dismissIncomingNotification();
                    if (this.mParticipantEventsAwaitingResponseCount.get() == 0) {
                        stopSelfResult(i);
                        return;
                    } else {
                        this.mLatestStartId = Math.max(i, this.mLatestStartId);
                        return;
                    }
                default:
                    C0P1.A0A(TAG, "Unknown Action %s Received for Call Event Intent.", intent.getAction());
                    return;
            }
            C0P1.A01(TAG, "Participant ID Extra not found!");
            return;
        }
        str = TAG;
        str2 = "Null Action received, ignoring";
        C0P1.A01(str, str2);
    }

    private boolean hasOutgoingCallRing() {
        List<CallInfo> allCallsInfo = getHyperspace().getAllCallsInfo();
        if (allCallsInfo != null) {
            return C1Gd.A0y(new Predicate() { // from class: com.oculus.panelapp.messengercall.service.MessengerCallNotificationService$$ExternalSyntheticLambda8
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return MessengerCallNotificationService.lambda$hasOutgoingCallRing$4((CallInfo) obj);
                }
            }, allCallsInfo.stream()).isPresent();
        }
        return false;
    }

    public static /* synthetic */ boolean lambda$resolveCallConflictIfExists$6(CallInfo callInfo) {
        return callInfo.isIncomingRing() && CallParticipantState.RINGING_STATES.contains(Integer.valueOf(callInfo.selfParticipant.state)) && !callInfo.selfParticipant.isCaller;
    }

    private boolean resolveCallConflictIfExists() {
        List<CallInfo> allCallsInfo = getHyperspace().getAllCallsInfo();
        if (allCallsInfo == null) {
            C0P1.A01(TAG, "Cannot resolve Messenger call conflicts received null info");
            return true;
        }
        if (!C1Gd.A0y(new Predicate() { // from class: com.oculus.panelapp.messengercall.service.MessengerCallNotificationService$$ExternalSyntheticLambda9
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return MessengerCallNotificationService.lambda$resolveCallConflictIfExists$5((CallInfo) obj);
            }
        }, allCallsInfo.stream()).isPresent()) {
            return false;
        }
        allCallsInfo.stream().filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.service.MessengerCallNotificationService$$ExternalSyntheticLambda10
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return MessengerCallNotificationService.lambda$resolveCallConflictIfExists$6((CallInfo) obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.service.MessengerCallNotificationService$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Long.valueOf(((CallInfo) obj).callHandle);
            }
        }).forEach(new Consumer() { // from class: com.oculus.panelapp.messengercall.service.MessengerCallNotificationService$$ExternalSyntheticLambda2
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                MessengerCallNotificationService.this.m555xaa70cb9d((Long) obj);
            }
        });
        return true;
    }

    /* renamed from: lambda$getGraphQL$9$com-oculus-panelapp-messengercall-service-MessengerCallNotificationService, reason: not valid java name */
    public /* synthetic */ void m551x9fe06444(Throwable th) throws Exception {
        MessengerVrLogger logger = getLogger();
        ActionId actionId = ActionId.GET_FB_USER_CREDENTIALS;
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.NO_BUTTON;
        SurfaceType surfaceType = SurfaceType.GENERAL_GRAPHQL_ERROR;
        String str = TAG;
        logger.logActionFailure(actionId, clickEventButtonId, surfaceType, C03K.A05("Error fetching FB user or access token for ", str));
        C0P1.A04(str, "Error fetching FB user or access token", th);
    }

    /* renamed from: lambda$handleCallEventIntent$0$com-oculus-panelapp-messengercall-service-MessengerCallNotificationService, reason: not valid java name */
    public /* synthetic */ void m552x7f04514a(String str, int i, Runnable runnable) {
        getCallStateEventManager().onParticipantJoin(str, i, runnable);
    }

    /* renamed from: lambda$handleCallEventIntent$1$com-oculus-panelapp-messengercall-service-MessengerCallNotificationService, reason: not valid java name */
    public /* synthetic */ void m553xc11b7ea9(String str, int i, Runnable runnable) {
        getCallStateEventManager().onParticipantLeft(str, i, runnable);
    }

    /* renamed from: lambda$handleNewDevices$2$com-oculus-panelapp-messengercall-service-MessengerCallNotificationService, reason: not valid java name */
    public /* synthetic */ void m554x41380df9(String str, int i, Runnable runnable) {
        getCallStateEventManager().onParticipantAddedE2eeDevice(str, i, runnable);
    }

    /* renamed from: lambda$resolveCallConflictIfExists$8$com-oculus-panelapp-messengercall-service-MessengerCallNotificationService, reason: not valid java name */
    public /* synthetic */ void m555xaa70cb9d(Long l) {
        getHyperspace().endOrRejectCall(l.longValue());
    }
}
