package com.oculus.panelapp.messenger.api;

import android.app.Application;
import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.messengervrlogger.messengervrqpl.QplMarkerId;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.common.utils.Quadruplet;
import com.oculus.messengervr.common.utils.Triplet;
import com.oculus.messengervr.fb.ApiConfig;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.fb.FbMessengerVrApi;
import com.oculus.messengervr.fbshared.models.FBMessengerMessage;
import com.oculus.messengervr.interfaces.AppConstants;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.IdentityInfo;
import com.oculus.messengervr.interfaces.MessagingApiType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.oc.OcApiConfig;
import com.oculus.messengervr.oc.OcMessengerVrApi;
import com.oculus.messengervr.oc.OcThreadParticipantsBlockStatusQueryHandler;
import com.oculus.messengervr.oc.OcUserPictureUrlsQueryHandler;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.managers.ThreadReadMarker;
import com.oculus.panelapp.messenger.api.managers.TimestampThreadReadMarker;
import com.oculus.panelapp.messenger.fetchers.CommunicatorEPOUIdFetcher;
import com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher;
import com.oculus.panelapp.messenger.fetchers.OCParticipantBlockStatusFetcher;
import com.oculus.panelapp.messenger.fetchers.OCParticipantEPOUIdFetcher;
import com.oculus.panelapp.messenger.fetchers.OCParticipantPictureUrlsFetcher;
import com.oculus.panelapp.messenger.mutators.OCCommunicatorAcceptRequestMutator;
import com.oculus.panelapp.messenger.mutators.OCCommunicatorThreadMutator;
import com.oculus.panelapp.messenger.util.ThreadHelper;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.Function;
import kotlin.AbstractC02970hl;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C04P;
import kotlin.C0P1;
import kotlin.C10242av;
import kotlin.C13M;
import kotlin.C13O;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@RequiresApi(api = 24)
/* loaded from: classes2.dex */
public final class CommunicatorApi extends BaseMessengerAPI {
    public static final String OC_ACCESS_TONE_PREFIX = "OC";
    public static final String TAG = "CommunicatorApi";

    @Nullable
    @VisibleForTesting
    public static OcMessengerVrApi mOcMessengerVrApi;

    @VisibleForTesting
    public static List<MessengerThread> sAllThreads = AnonymousClass001.A0m();

    @VisibleForTesting
    public final OCCommunicatorAcceptRequestMutator mAcceptRequestMutator;

    @VisibleForTesting
    public final UserAppScopedAuthHelper mCommunicatorAuthHelper;
    public final C04P<Integer> mCommunicatorMessageListRequestedMessagesCountSubject;

    @VisibleForTesting
    public final OCCommunicatorThreadMutator mCommunicatorThreadMutator;

    @VisibleForTesting
    public Context mContext;

    @Nullable
    @VisibleForTesting
    public InterfaceC067413f mCurrentThreadAndMessagesAndParticipantsDisposable;

    @VisibleForTesting
    public String mEPOUUserID;

    @VisibleForTesting
    public final CommunicatorEPOUIdFetcher mEpouIdFetcher;

    @Nullable
    @VisibleForTesting
    public HashMap<String, String> mEpouIdToOculusIdMap;

    @VisibleForTesting
    public final InterfaceC067413f mFbMessengerVrApiReadyDisposable;

    @Nullable
    @VisibleForTesting
    public InterfaceC067413f mIdentityInfoDisposable;
    public List<IdentityInfo> mIdentityInfoList;
    public final AtomicBoolean mIsFirstCurrentThreadUpdate;
    public final AtomicBoolean mIsFirstOCThreadsUpdate;

    @VisibleForTesting
    public boolean mIsFirstThreadInitialized;
    public boolean mIsUsingLegacyOcToken;

    @VisibleForTesting
    public final UserAppScopedAuthHelper mOcAuthHelper;

    @VisibleForTesting
    public final InterfaceC067413f mOcMessengerVrApiReadyDisposable;

    @VisibleForTesting
    public String mOcUserId;

    @VisibleForTesting
    public final OCParticipantEPOUIdFetcher mParticipantEPOUIdFetcher;

    @VisibleForTesting
    public final CommunicatorParticipantsOculusIdFetcher mParticipantOculusIdFetcher;

    @Nullable
    public InterfaceC067413f mRequestsThreadListDisposable;
    public final boolean mShouldShowCommunicatorRead;
    public final boolean mShouldShowCommunicatorRequests;
    public final boolean mShouldShowCommunicatorWrite;
    public final boolean mShouldShowExperimentalFeatures;

    @VisibleForTesting
    public ThreadReadMarker mThreadReadMarker;

    @VisibleForTesting
    public boolean mThreadsHaveBeenInitialized;

    /* renamed from: com.oculus.panelapp.messenger.api.CommunicatorApi$6, reason: invalid class name */
    public class AnonymousClass6 implements OCCommunicatorThreadMutator.ThreadMigrationCallback {
        public final /* synthetic */ String val$message;
        public final /* synthetic */ MessengerActionCallback val$sendMessageCallback;
        public final /* synthetic */ ThreadKey val$threadKey;
        public final /* synthetic */ MessengerActionCallback val$updateCurrentThreadCallback;

        public AnonymousClass6(ThreadKey threadKey, MessengerActionCallback messengerActionCallback, MessengerActionCallback messengerActionCallback2, String str) {
            this.val$threadKey = threadKey;
            this.val$sendMessageCallback = messengerActionCallback;
            this.val$updateCurrentThreadCallback = messengerActionCallback2;
            this.val$message = str;
        }

        /* renamed from: lambda$onFailure$0$com-oculus-panelapp-messenger-api-CommunicatorApi$6, reason: not valid java name */
        public /* synthetic */ void m358x8d3588() throws Exception {
            CommunicatorApi.this.getLogger().logActionSuccess(ActionId.COMMUNICATOR_MIGRATION_THREADS_MUTATION, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_WRITE_FALLBACK);
        }

        /* renamed from: lambda$onFailure$1$com-oculus-panelapp-messenger-api-CommunicatorApi$6, reason: not valid java name */
        public /* synthetic */ void m359x8dc7e709(Throwable th) throws Exception {
            CommunicatorApi.this.getLogger().logActionFailure(ActionId.COMMUNICATOR_MIGRATION_THREADS_MUTATION, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_WRITE_FALLBACK, String.format("Making thread mutation via fallback failed, using legacy OC token is %s, exception is %s", Boolean.valueOf(CommunicatorApi.this.mIsUsingLegacyOcToken), th));
        }

        @Override // com.oculus.panelapp.messenger.mutators.OCCommunicatorThreadMutator.ThreadMigrationCallback
        public void onFailure(Throwable th) {
            C0P1.A04(CommunicatorApi.TAG, "Failed to migrate chat thread: ", th);
            CommunicatorApi.this.getLogger().logActionFailure(ActionId.COMMUNICATOR_MIGRATION_THREADS_MUTATION, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_WRITE, String.format("Making thread mutation using legacy OC token is %s, exception is %s", Boolean.valueOf(CommunicatorApi.this.mIsUsingLegacyOcToken), th));
            OcMessengerVrApi ocMessengerVrApi = CommunicatorApi.mOcMessengerVrApi;
            if (ocMessengerVrApi != null) {
                ocMessengerVrApi.sendTextMessage(this.val$threadKey, this.val$message, null, null).A03(new C13V() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$6$$ExternalSyntheticLambda0
                    @Override // kotlin.C13V
                    public final void run() {
                        CommunicatorApi.AnonymousClass6.this.m358x8d3588();
                    }
                }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$6$$ExternalSyntheticLambda1
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        CommunicatorApi.AnonymousClass6.this.m359x8dc7e709((Throwable) obj);
                    }
                });
            }
        }

        @Override // com.oculus.panelapp.messenger.mutators.OCCommunicatorThreadMutator.ThreadMigrationCallback
        public void onSuccess(ThreadKey threadKey) {
            CommunicatorApi.this.getLogger().logActionSuccess(ActionId.COMMUNICATOR_MIGRATION_THREADS_MUTATION, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_WRITE);
            MessengerActionCallback messengerActionCallback = this.val$sendMessageCallback;
            if (messengerActionCallback != null) {
                messengerActionCallback.onSuccess(this.val$threadKey.mThreadKeyValue.toString());
            }
            CommunicatorApi.this.updateCurrentThread(threadKey, EncryptionType.OPEN, new MessengerActionCallback() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi.6.1
                @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
                public void onError(String str, String str2) {
                    MessengerActionCallback messengerActionCallback2 = AnonymousClass6.this.val$updateCurrentThreadCallback;
                    if (messengerActionCallback2 != null) {
                        messengerActionCallback2.onError(str, str2);
                    }
                }

                @Override // com.oculus.panelapp.messenger.api.MessengerActionCallback
                public void onSuccess(String str) {
                    MessengerActionCallback messengerActionCallback2 = AnonymousClass6.this.val$updateCurrentThreadCallback;
                    if (messengerActionCallback2 != null) {
                        messengerActionCallback2.onSuccess(str);
                    }
                }
            });
        }
    }

    public interface CommunicatorThreadsFetchedCallback {
        void onError(Throwable th);

        void onResult();
    }

    public static void addNewThreads(List<MessengerThread> list, Set<Long> set, MessengerThread[] messengerThreadArr) {
        for (MessengerThread messengerThread : messengerThreadArr) {
            if (!set.contains(messengerThread.getThreadKey().mThreadKeyValue)) {
                list.add(messengerThread);
                set.add(messengerThread.getThreadKey().mThreadKeyValue);
            }
        }
    }

    public static /* synthetic */ OcApiConfig lambda$new$2(Application application, String str, String str2) throws Exception {
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(application, "OcApiConfig.Build: Must setContext.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(str, "OcApiConfig.Build: Must setUserId.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(str2, "OcApiConfig.Build: Must setAccessToken.");
        return new OcApiConfig(application, str, str2, "1953748974690454", null);
    }

    public static /* synthetic */ void lambda$queryForThreadsWithCallback$7(MessengerThread messengerThread) throws Exception {
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-api-CommunicatorApi, reason: not valid java name */
    public /* synthetic */ ApiConfig m348lambda$new$0$comoculuspanelappmessengerapiCommunicatorApi(Application application, String str) throws Exception {
        logQplPoint(QplMarkerId.COMMUNICATOR_ACCESS_TOKEN_FETCHED);
        String str2 = this.mEPOUUserID;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(application, "ApiConfig.Build: Must setContext.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(str2, "ApiConfig.Build: Must setUserId.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(str, "ApiConfig.Build: Must setAccessToken.");
        return new ApiConfig(application, "2146966652112348", AppConstants.OC_COMMUNICATOR_APP_NAME, AppConstants.OC_COMMUNICATOR_CLIENT_TOKEN, str2, str, null);
    }

    /* renamed from: lambda$new$1$com-oculus-panelapp-messenger-api-CommunicatorApi, reason: not valid java name */
    public /* synthetic */ OcApiConfig m349lambda$new$1$comoculuspanelappmessengerapiCommunicatorApi(Application application, String str, String str2) throws Exception {
        logQplPoint(QplMarkerId.OC_ACCESS_TOKEN_FETCHED);
        this.mIsUsingLegacyOcToken = str2.startsWith(OC_ACCESS_TONE_PREFIX);
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(application, "OcApiConfig.Build: Must setContext.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(str, "OcApiConfig.Build: Must setUserId.");
        return new OcApiConfig(application, str, str2, "1953748974690454", null);
    }

    /* renamed from: lambda$queryForThreadsWithCallback$10$com-oculus-panelapp-messenger-api-CommunicatorApi, reason: not valid java name */
    public /* synthetic */ void m352x6e4b80a9(CommunicatorThreadsFetchedCallback communicatorThreadsFetchedCallback, Throwable th) throws Exception {
        this.mThreadsHaveBeenInitialized = true;
        communicatorThreadsFetchedCallback.onError(th);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public void sendAudioMessage(ThreadKey threadKey, @Nullable String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) throws IOException {
        if (!threadKey.mIsOcThread) {
            super.sendAudioMessage(threadKey, str, str2, j, messengerActionCallback, messengerActionCallback2);
            return;
        }
        OcMessengerVrApi ocMessengerVrApi = mOcMessengerVrApi;
        if (ocMessengerVrApi == null) {
            Log.e(TAG, "Unable to send audio message in OC thread; API is null");
        } else {
            ocMessengerVrApi.sendAudioMessage(threadKey, str, str2, j);
            throw AnonymousClass002.A05("Redex: Unreachable code after no-return invoke");
        }
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    @Deprecated
    public void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        sendMessage(str, threadKey, messengerActionCallback, messengerActionCallback2, null, null);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public final void sendMessageReaction(String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        MessengerThread messengerThread = this.mCurrentThread;
        if (messengerThread != null) {
            ThreadKey threadKey = messengerThread.getThreadKey();
            if (!threadKey.mIsOcThread) {
                super.sendMessageReaction(str, str2, j, messengerActionCallback, messengerActionCallback2);
                return;
            }
            OcMessengerVrApi ocMessengerVrApi = mOcMessengerVrApi;
            if (ocMessengerVrApi == null) {
                Log.e(TAG, "Unable to react to message in OC thread; API is null");
            } else {
                ocMessengerVrApi.sendTextMessageReaction(C1Gd.A0A(threadKey), str2, j, str);
                throw AnonymousClass002.A05("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    public boolean shouldCreateOneToOneCommunicatorThread(String str) {
        try {
            if (this.mShouldShowCommunicatorRead && !this.mShouldShowCommunicatorWrite) {
                if (!doesUserHaveCommunicatorThreadForThreadId(Long.parseLong(str))) {
                    return false;
                }
            }
            return true;
        } catch (NumberFormatException e) {
            C0P1.A04(TAG, "User's EPOU ID is not a long, cannot use id for thread creation", e);
            return false;
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsAudioMessage() {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsModifyingChatName() {
        return false;
    }

    public CommunicatorApi(final Application application, String str, final String str2, OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper, UserAppScopedAuthHelper userAppScopedAuthHelper2, CommunicatorParticipantsOculusIdFetcher communicatorParticipantsOculusIdFetcher, Context context) {
        super(application);
        this.mIdentityInfoList = AnonymousClass001.A0m();
        this.mIsFirstCurrentThreadUpdate = new AtomicBoolean(true);
        this.mIsFirstOCThreadsUpdate = new AtomicBoolean(true);
        C04P<Integer> c04p = new C04P<>();
        c04p.A04.lazySet(16);
        this.mCommunicatorMessageListRequestedMessagesCountSubject = c04p;
        this.mCommunicatorAuthHelper = userAppScopedAuthHelper;
        this.mOcAuthHelper = userAppScopedAuthHelper2;
        this.mParticipantOculusIdFetcher = communicatorParticipantsOculusIdFetcher;
        this.mThreadsHaveBeenInitialized = false;
        this.mIsFirstThreadInitialized = false;
        this.mEPOUUserID = str;
        this.mOcUserId = str2;
        this.mContext = context;
        this.mParticipantEPOUIdFetcher = new OCParticipantEPOUIdFetcher(okHttpClient, userAppScopedAuthHelper2, context);
        this.mEpouIdFetcher = new CommunicatorEPOUIdFetcher(okHttpClient, userAppScopedAuthHelper2, this.mContext);
        this.mCommunicatorThreadMutator = new OCCommunicatorThreadMutator(okHttpClient, userAppScopedAuthHelper2, this.mContext);
        this.mAcceptRequestMutator = new OCCommunicatorAcceptRequestMutator(okHttpClient, userAppScopedAuthHelper2, this.mContext);
        if (BaseMessengerAPI.sMessengerVrApi == null) {
            AbstractC04140jt<R> A0E = userAppScopedAuthHelper.queryAccessToken().A0E(new C13M() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda16
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return CommunicatorApi.this.m348lambda$new$0$comoculuspanelappmessengerapiCommunicatorApi(application, (String) obj);
                }
            });
            AbstractC04140jt<R> A0E2 = userAppScopedAuthHelper2.queryAccessToken().A0E(new C13M() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda17
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return CommunicatorApi.this.m349lambda$new$1$comoculuspanelappmessengerapiCommunicatorApi(application, str2, (String) obj);
                }
            });
            UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(application);
            HashMap A0p = AnonymousClass001.A0p();
            populateDeviceConfigKVMap(this.mContext, A0p);
            BaseMessengerAPI.sMessengerVrApi = new FbMessengerVrApi(MessagingApiType.COMMUNICATOR_MSYS, new OkHttpClient(new OkHttpClient.Builder()), A0E, A0E2, new VrMessengerMqttAnalyticsLogger(unifiedTelemetryLogger), new VrMessengerMsysAnalyticsLogger(unifiedTelemetryLogger), A0p, MqttClientTypes.DEFAULT_CLIENT_TYPE, 3, null);
        }
        if (mOcMessengerVrApi == null) {
            setUpOCMessengerVrApi(okHttpClient, userAppScopedAuthHelper2.queryAccessToken().A0E(new C13M() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda15
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return CommunicatorApi.lambda$new$2(application, str2, (String) obj);
                }
            }));
        }
        this.mFbMessengerVrApiReadyDisposable = BaseMessengerAPI.sMessengerVrApi.getApiReadyCompletable().A03(new C13V() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda0
            @Override // kotlin.C13V
            public final void run() {
                CommunicatorApi.this.m350lambda$new$3$comoculuspanelappmessengerapiCommunicatorApi();
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda9
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(CommunicatorApi.TAG, "OCCommunicator setup error: ", (Throwable) obj);
            }
        });
        this.mOcMessengerVrApiReadyDisposable = mOcMessengerVrApi.getApiReadyCompletable().A03(new C13V() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda1
            @Override // kotlin.C13V
            public final void run() {
                CommunicatorApi.this.m351lambda$new$5$comoculuspanelappmessengerapiCommunicatorApi();
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda10
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(CommunicatorApi.TAG, "OCCommunicator setup error: ", (Throwable) obj);
            }
        });
        this.mThreadReadMarker = new TimestampThreadReadMarker(BaseMessengerAPI.sMessengerVrApi);
        this.mShouldShowCommunicatorRead = DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_READ);
        this.mShouldShowCommunicatorWrite = DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_WRITE);
        this.mShouldShowExperimentalFeatures = DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_FEATURES);
        this.mShouldShowCommunicatorRequests = DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_MESSAGE_REQUESTS);
    }

    @VisibleForTesting
    public static MessengerMessage[] copyMessagesWithDeliveredStateAndReadParticipants(long j, MessengerMessage[] messengerMessageArr, MessengerParticipant[] messengerParticipantArr) {
        int length = messengerMessageArr.length;
        if (length == 0) {
            return new FBMessengerMessage[0];
        }
        ArrayList A0m = AnonymousClass001.A0m();
        boolean z = true;
        boolean A1S = AnonymousClass001.A1S(messengerParticipantArr.length, 1);
        long j2 = 0;
        for (MessengerParticipant messengerParticipant : messengerParticipantArr) {
            if (A1S || messengerParticipant.getParticipantId() != j) {
                long deliveredWatermarkTimestampMs = messengerParticipant.getDeliveredWatermarkTimestampMs();
                if (deliveredWatermarkTimestampMs > j2) {
                    j2 = deliveredWatermarkTimestampMs;
                }
                if (messengerParticipant.getReadWatermarkTimestampMs() != 0) {
                    A0m.add(messengerParticipant);
                }
            }
        }
        Collections.sort(A0m, new Comparator() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda20
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return CommunicatorApi.lambda$copyMessagesWithDeliveredStateAndReadParticipants$13((MessengerParticipant) obj, (MessengerParticipant) obj2);
            }
        });
        FBMessengerMessage[] fBMessengerMessageArr = new FBMessengerMessage[length];
        int A06 = C1Gf.A06(A0m, 1);
        for (int i = length - 1; i >= 0; i--) {
            MessengerMessage messengerMessage = messengerMessageArr[i];
            long timestampMs = messengerMessage.getTimestampMs();
            ArrayList A0m2 = AnonymousClass001.A0m();
            while (A06 >= 0 && ((MessengerParticipant) A0m.get(A06)).getReadWatermarkTimestampMs() >= timestampMs) {
                A0m2.add(A0m.get(A06));
                A06--;
            }
            if (!A0m2.isEmpty()) {
                z = false;
            }
            MessengerMessage.MessageStatus messageStatus = messengerMessage.getMessageStatus();
            if (!Utils.isSendFailureStatus(messageStatus)) {
                if (!z) {
                    messageStatus = MessengerMessage.MessageStatus.NONE;
                } else if (j2 >= timestampMs) {
                    messageStatus = MessengerMessage.MessageStatus.DELIVERED;
                }
            }
            FBMessengerMessage.Builder newBuilder = FBMessengerMessage.newBuilder((FBMessengerMessage) messengerMessage);
            newBuilder.mMessageStatus = messageStatus;
            newBuilder.mReadParticipants = A0m2;
            fBMessengerMessageArr[i] = newBuilder.build();
        }
        return fBMessengerMessageArr;
    }

    @Nullable
    private MessengerVrApi getOcMessengerVrApi() {
        if (mOcMessengerVrApi == null) {
            Log.e(TAG, "OcMessengerVrApi is null");
        }
        return mOcMessengerVrApi;
    }

    public static /* synthetic */ OcUserPictureUrlsQueryHandler lambda$setUpOCMessengerVrApi$11(OkHttpClient okHttpClient, OcApiConfig ocApiConfig) throws Exception {
        return new OCParticipantPictureUrlsFetcher(ocApiConfig.mAccessToken, okHttpClient);
    }

    public static /* synthetic */ OcThreadParticipantsBlockStatusQueryHandler lambda$setUpOCMessengerVrApi$12(OkHttpClient okHttpClient, OcApiConfig ocApiConfig) throws Exception {
        return new OCParticipantBlockStatusFetcher(ocApiConfig.mAccessToken, okHttpClient);
    }

    public static void setUpOCMessengerVrApi(final OkHttpClient okHttpClient, AbstractC04140jt<OcApiConfig> abstractC04140jt) {
        mOcMessengerVrApi = new OcMessengerVrApi(abstractC04140jt, (AbstractC04140jt<OcUserPictureUrlsQueryHandler>) abstractC04140jt.A0E(new C13M() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda18
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return new OCParticipantPictureUrlsFetcher(((OcApiConfig) obj).mAccessToken, OkHttpClient.this);
            }
        }), (AbstractC04140jt<OcThreadParticipantsBlockStatusQueryHandler>) abstractC04140jt.A0E(new C13M() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda19
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return new OCParticipantBlockStatusFetcher(((OcApiConfig) obj).mAccessToken, OkHttpClient.this);
            }
        }), (Integer) 3, (String) null);
    }

    private void updateThreadlist() {
        queryForThreadsWithCallback(new CommunicatorThreadsFetchedCallback() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi.3
            @Override // com.oculus.panelapp.messenger.api.CommunicatorApi.CommunicatorThreadsFetchedCallback
            public void onError(Throwable th) {
                C0P1.A04(CommunicatorApi.TAG, "Error updating thread list: ", th);
                CommunicatorApi.this.getLogger().logActionFailure(ActionId.COMMUNICATOR_THREAD_LIST_UPDATED, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_LIST, th.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.CommunicatorApi.CommunicatorThreadsFetchedCallback
            public void onResult() {
                CommunicatorApi.this.getLogger().logActionSuccess(ActionId.COMMUNICATOR_THREAD_LIST_UPDATED, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_LIST);
            }
        });
    }

    public void acceptRequestThread(long j, OCCommunicatorAcceptRequestMutator.AcceptThreadRequestCallback acceptThreadRequestCallback) {
        this.mAcceptRequestMutator.acceptThreadRequest(String.valueOf(j), acceptThreadRequestCallback);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public void destroy() {
        this.mThreadReadMarker.destroy();
        InterfaceC067413f interfaceC067413f = this.mCurrentThreadAndMessagesAndParticipantsDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
            this.mCurrentThreadAndMessagesAndParticipantsDisposable = null;
        }
        InterfaceC067413f interfaceC067413f2 = this.mIdentityInfoDisposable;
        if (interfaceC067413f2 != null) {
            interfaceC067413f2.dispose();
            this.mIdentityInfoDisposable = null;
        }
        this.mFbMessengerVrApiReadyDisposable.dispose();
        this.mOcMessengerVrApiReadyDisposable.dispose();
        super.destroy();
    }

    public boolean doesUserHaveCommunicatorThreadForThreadId(long j) {
        Iterator<MessengerThread> it = sAllThreads.iterator();
        while (it.hasNext()) {
            if (C1Gc.A0B(it.next()) == j) {
                return !r3.getThreadKey().mIsOcThread;
            }
        }
        return false;
    }

    public boolean doesUserHaveOcChatThreadForThreadId(long j) {
        for (MessengerThread messengerThread : sAllThreads) {
            if (C1Gc.A0B(messengerThread) == j) {
                return messengerThread.getThreadKey().mIsOcThread;
            }
        }
        return false;
    }

    public void endTTIMeasurement(boolean z) {
        if (this.mIsFirstThreadInitialized) {
            return;
        }
        this.mIsFirstThreadInitialized = true;
        MessengerVrQplClient qplClient = getQplClient();
        Context context = this.mContext;
        if (z) {
            qplClient.markerEndSuccessGated(context, 911218656);
        } else {
            qplClient.markerEndFailGated(context, 911218656);
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public final void fetchIdentityInfoListForUser(long j, final IdentityInfoListListener identityInfoListListener) {
        MessengerVrApi messengerVrApi = BaseMessengerAPI.sMessengerVrApi;
        if (messengerVrApi != null) {
            AbstractC04140jt A0g = C1Gc.A0g(messengerVrApi.getUserIdentityKey(j));
            AbstractC02970hl<List<IdentityInfo>> abstractC02970hl = new AbstractC02970hl<List<IdentityInfo>>() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi.5
                @Override // kotlin.InterfaceC067813q
                public void onError(Throwable th) {
                    CommunicatorApi.this.mIdentityInfoList = AnonymousClass001.A0m();
                    identityInfoListListener.onError((th.getMessage() == null || th.getMessage().isEmpty()) ? "No Error Provided" : th.getMessage());
                }

                @Override // kotlin.InterfaceC067813q
                public void onSuccess(List<IdentityInfo> list) {
                    CommunicatorApi.this.mIdentityInfoList = list;
                    identityInfoListListener.onSuccess(list);
                }
            };
            A0g.A9S(abstractC02970hl);
            this.mIdentityInfoDisposable = abstractC02970hl;
        }
    }

    @Nullable
    public HashMap<String, String> getEpouIdToOculusIdMap() {
        return this.mEpouIdToOculusIdMap;
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public /* bridge */ /* synthetic */ boolean getShouldMemoryGate() {
        return this.mShouldMemoryGate;
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public TabletType getTelemetryTabletType() {
        return TabletType.OC_COMMUNICATOR;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public MessengerAPIType getType() {
        return MessengerAPIType.COMMUNICATOR;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public String getUserID() {
        MessengerThread messengerThread = this.mCurrentThread;
        return (messengerThread == null || !messengerThread.getThreadKey().mIsOcThread) ? this.mEPOUUserID : this.mOcUserId;
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public String getUserIDForNewGroupThread() {
        return this.mShouldShowCommunicatorWrite ? this.mEPOUUserID : this.mOcUserId;
    }

    public String getUserOculusID() {
        return this.mOcUserId;
    }

    public boolean haveThreadsBeenInitialized() {
        return this.mThreadsHaveBeenInitialized;
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public final void initialize() {
        queryForThreadsWithCallback(new CommunicatorThreadsFetchedCallback() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi.1
            @Override // com.oculus.panelapp.messenger.api.CommunicatorApi.CommunicatorThreadsFetchedCallback
            public void onError(Throwable th) {
                C0P1.A04(CommunicatorApi.TAG, "Error initializing: ", th);
                CommunicatorApi.this.getLogger().logActionFailure(ActionId.COMMUNICATOR_THREAD_LIST_FETCHED, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_LIST, th.toString());
            }

            @Override // com.oculus.panelapp.messenger.api.CommunicatorApi.CommunicatorThreadsFetchedCallback
            public void onResult() {
                CommunicatorApi.this.getLogger().logActionSuccess(ActionId.COMMUNICATOR_THREAD_LIST_FETCHED, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_LIST);
            }
        });
    }

    /* renamed from: lambda$new$3$com-oculus-panelapp-messenger-api-CommunicatorApi, reason: not valid java name */
    public /* synthetic */ void m350lambda$new$3$comoculuspanelappmessengerapiCommunicatorApi() throws Exception {
        logQplPoint(QplMarkerId.FBMESSENGERVRAPI_IS_READY);
    }

    /* renamed from: lambda$new$5$com-oculus-panelapp-messenger-api-CommunicatorApi, reason: not valid java name */
    public /* synthetic */ void m351lambda$new$5$comoculuspanelappmessengerapiCommunicatorApi() throws Exception {
        logQplPoint(QplMarkerId.OCMESSENGERVRAPI_IS_READY);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* renamed from: lambda$queryForThreadsWithCallback$9$com-oculus-panelapp-messenger-api-CommunicatorApi, reason: not valid java name */
    public /* synthetic */ void m353xf163e5a7(CommunicatorThreadsFetchedCallback communicatorThreadsFetchedCallback, Quadruplet quadruplet) throws Exception {
        MessengerThread[] messengerThreadArr = (MessengerThread[]) quadruplet.first;
        MessengerThread[] messengerThreadArr2 = (MessengerThread[]) quadruplet.second;
        MessengerThread[] messengerThreadArr3 = (MessengerThread[]) quadruplet.third;
        int A07 = C1Gc.A07(quadruplet.forth);
        if (messengerThreadArr.length != 0) {
            logLoadNonEmptyOCChatThreadsImpression();
        }
        if (messengerThreadArr2.length != 0) {
            logLoadNonEmptyCommunicatorThreadsImpression();
        }
        if (this.mIsFirstOCThreadsUpdate.get() && mOcMessengerVrApi != null) {
            for (MessengerThread messengerThread : messengerThreadArr) {
                mOcMessengerVrApi.getThreadObservable(messengerThread.getThreadKey()).A0C(C10242av.A00()).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda8
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                    }
                }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda11
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        C0P1.A05(CommunicatorApi.TAG, "errors getting thread observable", (Throwable) obj);
                    }
                });
            }
            this.mIsFirstOCThreadsUpdate.set(false);
        }
        logQplPoint(QplMarkerId.FETCHING_THREAD_LIST_FINISH);
        onMailboxUpdate(mergeThreads(A07, messengerThreadArr, messengerThreadArr2, messengerThreadArr3));
        this.mThreadsHaveBeenInitialized = true;
        communicatorThreadsFetchedCallback.onResult();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* renamed from: lambda$updateCurrentOcChatThread$17$com-oculus-panelapp-messenger-api-CommunicatorApi, reason: not valid java name */
    public /* synthetic */ void m354xbe0241dd(ThreadKey threadKey, MessengerActionCallback messengerActionCallback, Triplet triplet) throws Exception {
        CurrentThreadKeyCache.put(this.mApplication.getApplicationContext(), MessengerAPIType.COMMUNICATOR, C1Gd.A0A(threadKey));
        MessengerThread messengerThread = (MessengerThread) triplet.first;
        MessengerMessage[] messengerMessageArr = (MessengerMessage[]) triplet.second;
        Object[] objArr = (Object[]) triplet.third;
        this.mCurrentThread = messengerThread;
        this.mThreadParticipants = Arrays.asList(objArr);
        getLogger().logActionSuccess(ActionId.COMMUNICATOR_MESSAGES_FETCHED_FOR_OC_CHAT_THREAD, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_MESSAGE_LIST);
        this.mThreadReadMarker.onThreadUpdate(this.mCurrentThread, messengerMessageArr);
        if (this.mIsFirstCurrentThreadUpdate.get()) {
            this.mIsFirstCurrentThreadUpdate.set(false);
            if (messengerActionCallback != null) {
                messengerActionCallback.onSuccess(String.valueOf(threadKey));
            }
        }
        onThreadUpdate(getCurrentThread(), Arrays.asList(messengerMessageArr));
        endTTIMeasurement(true);
        if (this.mCurrentThread.isUnread()) {
            markThreadAsRead(this.mCurrentThread);
        }
        updateThreadlist();
    }

    /* renamed from: lambda$updateCurrentOcChatThread$18$com-oculus-panelapp-messenger-api-CommunicatorApi, reason: not valid java name */
    public /* synthetic */ void m355x18d5f9e(ThreadKey threadKey, MessengerActionCallback messengerActionCallback, Throwable th) throws Exception {
        Log.e(TAG, AnonymousClass001.A0Y("thread and participants disposable throws threadKey=", threadKey), th);
        getLogger().logActionFailure(ActionId.COMMUNICATOR_MESSAGES_FETCHED_FOR_OC_CHAT_THREAD, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_MESSAGE_LIST, th.toString());
        if (this.mIsFirstCurrentThreadUpdate.get()) {
            this.mIsFirstCurrentThreadUpdate.set(false);
            if (messengerActionCallback != null) {
                messengerActionCallback.onError(String.valueOf(threadKey), "Failed to get messages");
            }
        }
        endTTIMeasurement(false);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* renamed from: lambda$updateCurrentThread$15$com-oculus-panelapp-messenger-api-CommunicatorApi, reason: not valid java name */
    public /* synthetic */ void m356x64dddf07(ThreadKey threadKey, MessengerActionCallback messengerActionCallback, Quadruplet quadruplet) throws Exception {
        int intValue;
        int length;
        int length2;
        CurrentThreadKeyCache.put(this.mApplication.getApplicationContext(), MessengerAPIType.COMMUNICATOR, C1Gd.A0A(threadKey));
        Integer A0U = this.mMessageListRequestedMessagesCountSubject.A0U();
        MessengerThread messengerThread = (MessengerThread) quadruplet.first;
        MessengerMessage[] messengerMessageArr = (MessengerMessage[]) quadruplet.second;
        MessengerMessage[] messengerMessageArr2 = (MessengerMessage[]) quadruplet.third;
        MessengerParticipant[] messengerParticipantArr = (MessengerParticipant[]) quadruplet.forth;
        ArrayList A0m = AnonymousClass001.A0m();
        if (this.mShouldShowCommunicatorRead && A0U != null && (intValue = A0U.intValue()) > (length = messengerMessageArr2.length) && (length2 = messengerMessageArr.length) > 0) {
            Collections.addAll(A0m, Arrays.copyOfRange(messengerMessageArr, 0, Math.min(length2, intValue - length)));
            if (this.mShouldShowExperimentalFeatures) {
                Collections.addAll(A0m, ThreadHelper.genChatMigrationAdminMessage((length > 0 ? messengerMessageArr2[0] : messengerMessageArr[length2 - 1]).getTimestampMs()));
            }
        }
        Collections.addAll(A0m, messengerMessageArr2);
        Object[] objArr = (Object[]) C1Ge.A0b(messengerMessageArr, 0);
        this.mCurrentThread = messengerThread;
        List<MessengerParticipant> asList = Arrays.asList(messengerParticipantArr);
        this.mThreadParticipants = asList;
        this.mParticipantOculusIdFetcher.queryParticipantOculusIds(AnonymousClass001.A0v(asList.stream().map(new Function() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda22
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C1Gf.A0L((MessengerParticipant) obj);
            }
        })), new CommunicatorParticipantsOculusIdFetcher.ParticipantsOculusIdQueryCallback() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi.4
            @Override // com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher.ParticipantsOculusIdQueryCallback
            public void onError(Throwable th) {
                C0P1.A0A(CommunicatorApi.TAG, "Failed to fetch participants Oculus Id: ", C1Ge.A1b(th));
                CommunicatorApi.this.getLogger().logActionFailure(ActionId.COMMUNICATOR_THREAD_PARTICIPANTS_OC_IDS_FETCHED, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_VIEW, th.toString());
            }

            @Override // com.oculus.panelapp.messenger.fetchers.CommunicatorParticipantsOculusIdFetcher.ParticipantsOculusIdQueryCallback
            public void onResult(HashMap<String, String> hashMap) {
                CommunicatorApi communicatorApi = CommunicatorApi.this;
                communicatorApi.mEpouIdToOculusIdMap = hashMap;
                communicatorApi.getLogger().logActionSuccess(ActionId.COMMUNICATOR_THREAD_PARTICIPANTS_OC_IDS_FETCHED, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_VIEW);
            }
        });
        MessengerMessage[] copyMessagesWithDeliveredStateAndReadParticipants = copyMessagesWithDeliveredStateAndReadParticipants(Long.parseLong(getUserID()), (MessengerMessage[]) A0m.toArray(objArr), messengerParticipantArr);
        this.mThreadReadMarker.onThreadUpdate(this.mCurrentThread, copyMessagesWithDeliveredStateAndReadParticipants);
        if (this.mIsFirstCurrentThreadUpdate.get()) {
            this.mIsFirstCurrentThreadUpdate.set(false);
            if (messengerActionCallback != null) {
                messengerActionCallback.onSuccess(String.valueOf(threadKey.mThreadKeyValue));
            }
        }
        getLogger().logActionSuccess(ActionId.COMMUNICATOR_MESSAGES_FETCHED_FOR_COMMUNICATOR_THREAD, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_MESSAGE_LIST);
        onThreadUpdate(getCurrentThread(), Arrays.asList(copyMessagesWithDeliveredStateAndReadParticipants));
        endTTIMeasurement(true);
        updateThreadlist();
    }

    /* renamed from: lambda$updateCurrentThread$16$com-oculus-panelapp-messenger-api-CommunicatorApi, reason: not valid java name */
    public /* synthetic */ void m357xa868fcc8(ThreadKey threadKey, MessengerActionCallback messengerActionCallback, Throwable th) throws Exception {
        Log.e(TAG, AnonymousClass001.A0W(threadKey.mThreadKeyValue, AnonymousClass001.A0j("thread and participants disposable throws threadKey=")), th);
        getLogger().logActionFailure(ActionId.COMMUNICATOR_MESSAGES_FETCHED_FOR_COMMUNICATOR_THREAD, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_MESSAGE_LIST, String.format("Failed to get messages for threadKey %s, the exception is %s", threadKey.mThreadKeyValue, th));
        if (this.mIsFirstCurrentThreadUpdate.get()) {
            this.mIsFirstCurrentThreadUpdate.set(false);
            if (messengerActionCallback != null) {
                messengerActionCallback.onError(String.valueOf(threadKey.mThreadKeyValue), "Failed to get messages");
            }
        }
        endTTIMeasurement(false);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public void leaveGroupThread(MessengerThread messengerThread) {
        MessengerVrApi messengerVrApi = BaseMessengerAPI.sMessengerVrApi;
        String userID = getUserID();
        if (messengerThread.getThreadKey().mIsOcThread) {
            messengerVrApi = mOcMessengerVrApi;
            userID = this.mOcUserId;
        }
        if (messengerVrApi == null) {
            Log.e(TAG, "Null internal api, can't leave group");
        } else {
            messengerVrApi.removeParticipantFromGroup(C1Gc.A0B(messengerThread), Long.parseLong(userID));
        }
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public void markThreadAsRead(MessengerThread messengerThread) {
        MessengerThread messengerThread2 = this.mCurrentThread;
        if (messengerThread2 != null) {
            ThreadKey threadKey = messengerThread2.getThreadKey();
            if (!threadKey.mIsOcThread) {
                super.markThreadAsRead(messengerThread);
                return;
            }
            OcMessengerVrApi ocMessengerVrApi = mOcMessengerVrApi;
            if (ocMessengerVrApi == null) {
                Log.e(TAG, "Unable to send mark OC thread as read; API is null");
            } else {
                ocMessengerVrApi.markThreadAsRead(threadKey);
            }
        }
    }

    public void queryForEPOUIdFromOcId(long j, CommunicatorEPOUIdFetcher.EPOUIdQueryCallback ePOUIdQueryCallback) {
        this.mEpouIdFetcher.queryEPOUId(Long.toString(j), ePOUIdQueryCallback);
    }

    public InterfaceC067413f queryForThreadsWithCallback(final CommunicatorThreadsFetchedCallback communicatorThreadsFetchedCallback) {
        InterfaceC067413f interfaceC067413f = this.mThreadListDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
            this.mThreadListDisposable = null;
        }
        logQplPoint(QplMarkerId.FETCHING_THREAD_LIST_START);
        if (this.mShouldShowCommunicatorRead) {
            getLogger().logActionSuccess(ActionId.COMMUNICATOR_MIGRATION_THREADS_READ, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_VIEW);
        }
        return AbstractC04200jz.A04(BaseMessengerAPI.sMessengerVrApi.getOcThreadListObservable(this.mThreadListRequestedThreadsCountSubject), BaseMessengerAPI.sMessengerVrApi.getThreadListObservable(this.mThreadListRequestedThreadsCountSubject), supportsRequestsFolder() ? BaseMessengerAPI.sMessengerVrApi.getRequestThreadListObservable(this.mThreadListRequestedThreadsCountSubject) : AbstractC04200jz.A08(new MessengerThread[0]), this.mThreadListRequestedThreadsCountSubject, new C13O() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda14
            @Override // kotlin.C13O
            public final Object apply(Object obj, Object obj2, Object obj3, Object obj4) {
                return new Quadruplet(obj, obj2, obj3, obj4);
            }
        }).A0C(C10242av.A00()).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda6
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommunicatorApi.this.m353xf163e5a7(communicatorThreadsFetchedCallback, (Quadruplet) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda7
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommunicatorApi.this.m352x6e4b80a9(communicatorThreadsFetchedCallback, (Throwable) obj);
            }
        });
    }

    public boolean shouldConvertCurrentThread() {
        MessengerThread messengerThread;
        return (mOcMessengerVrApi == null || (messengerThread = this.mCurrentThread) == null || messengerThread.getThreadKey() == null || !this.mShouldShowCommunicatorWrite || !this.mCurrentThread.getThreadKey().mIsOcThread) ? false : true;
    }

    public boolean shouldCreateGroupCommunicatorThread() {
        return !this.mShouldShowCommunicatorRead || this.mShouldShowCommunicatorWrite;
    }

    public boolean shouldShowExperimentalFeatures() {
        return this.mShouldShowExperimentalFeatures;
    }

    public boolean shouldUseEPOUIdAsDeeplinkId(long j, long j2) {
        if (j == j2) {
            return false;
        }
        if (doesUserHaveCommunicatorThreadForThreadId(j)) {
            return true;
        }
        return !doesUserHaveOcChatThreadForThreadId(j2) && DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_WRITE);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsRequestsFolder() {
        return this.mShouldShowCommunicatorRequests;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsSendReactions() {
        return this.mShouldShowExperimentalFeatures;
    }

    public void updateCurrentOcChatThread(final ThreadKey threadKey, EncryptionType encryptionType, @Nullable final MessengerActionCallback messengerActionCallback) {
        MessengerThread messengerThread = this.mCurrentThread;
        if ((messengerThread != null && messengerThread.getThreadKey().equals(threadKey) && C1Ge.A0R(this.mCurrentThread) == encryptionType) || !threadKey.mIsOcThread || mOcMessengerVrApi == null) {
            return;
        }
        this.mHasCurrentThreadInitialized.set(true);
        this.mIsFirstCurrentThreadUpdate.set(true);
        InterfaceC067413f interfaceC067413f = this.mCurrentThreadAndMessagesAndParticipantsDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
            this.mCurrentThreadAndMessagesAndParticipantsDisposable = null;
        }
        this.mThreadReadMarker.setCurrentThread(threadKey);
        this.mCurrentThreadAndMessagesAndParticipantsDisposable = AbstractC04200jz.A05(mOcMessengerVrApi.getThreadObservable(threadKey), mOcMessengerVrApi.getMessageListObservable(threadKey, this.mMessageListRequestedMessagesCountSubject).A0K(new MessengerMessage[0]), mOcMessengerVrApi.getParticipantListObservable(C1Gd.A0A(threadKey)), CommunicatorApi$$ExternalSyntheticLambda12.INSTANCE).A0C(C10242av.A00()).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda3
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommunicatorApi.this.m354xbe0241dd(threadKey, messengerActionCallback, (Triplet) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommunicatorApi.this.m355x18d5f9e(threadKey, messengerActionCallback, (Throwable) obj);
            }
        });
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void updateCurrentThread(final ThreadKey threadKey, EncryptionType encryptionType, @Nullable final MessengerActionCallback messengerActionCallback) {
        MessengerThread messengerThread = this.mCurrentThread;
        if (messengerThread != null && messengerThread.getThreadKey().equals(threadKey) && C1Ge.A0R(this.mCurrentThread) == encryptionType) {
            return;
        }
        if (!this.mIsFirstThreadInitialized) {
            logQplPoint(QplMarkerId.FETCHING_MESSAGES_FOR_FIRST_THREAD);
        }
        if (threadKey.mIsOcThread && mOcMessengerVrApi != null) {
            updateCurrentOcChatThread(threadKey, encryptionType, messengerActionCallback);
            return;
        }
        this.mHasCurrentThreadInitialized.set(true);
        this.mIsFirstCurrentThreadUpdate.set(true);
        InterfaceC067413f interfaceC067413f = this.mCurrentThreadAndMessagesAndParticipantsDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
            this.mCurrentThreadAndMessagesAndParticipantsDisposable = null;
        }
        this.mThreadReadMarker.setCurrentThread(threadKey);
        if (this.mShouldShowCommunicatorRead) {
            getLogger().logActionSuccess(ActionId.COMMUNICATOR_MIGRATION_MESSAGES_READ, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_VIEW);
        }
        this.mCurrentThreadAndMessagesAndParticipantsDisposable = AbstractC04200jz.A04(BaseMessengerAPI.sMessengerVrApi.getThreadObservable(threadKey), BaseMessengerAPI.sMessengerVrApi.getOcMessageListObservable(threadKey, this.mMessageListRequestedMessagesCountSubject).A0K(new FBMessengerMessage[0]), BaseMessengerAPI.sMessengerVrApi.getMessageListObservable(threadKey, this.mMessageListRequestedMessagesCountSubject, encryptionType).A0K(new MessengerMessage[0]), BaseMessengerAPI.sMessengerVrApi.getParticipantListObservable(C1Gd.A0A(threadKey)), new C13O() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda13
            @Override // kotlin.C13O
            public final Object apply(Object obj, Object obj2, Object obj3, Object obj4) {
                return new Quadruplet(obj, obj2, obj3, obj4);
            }
        }).A0C(C10242av.A00()).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommunicatorApi.this.m356x64dddf07(threadKey, messengerActionCallback, (Quadruplet) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda5
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                CommunicatorApi.this.m357xa868fcc8(threadKey, messengerActionCallback, (Throwable) obj);
            }
        });
    }

    public static /* synthetic */ int lambda$copyMessagesWithDeliveredStateAndReadParticipants$13(MessengerParticipant messengerParticipant, MessengerParticipant messengerParticipant2) {
        if (messengerParticipant.getReadWatermarkTimestampMs() == messengerParticipant2.getReadWatermarkTimestampMs()) {
            return 0;
        }
        return messengerParticipant.getReadWatermarkTimestampMs() > messengerParticipant2.getReadWatermarkTimestampMs() ? 1 : -1;
    }

    private void logLoadNonEmptyCommunicatorThreadsImpression() {
        getLogger().logActionSuccess(ActionId.COMMUNICATOR_NON_EMPTY_COMMUNICATOR_THREAD_LIST_FETCHED, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_LIST);
    }

    private void logLoadNonEmptyOCChatThreadsImpression() {
        getLogger().logActionSuccess(ActionId.COMMUNICATOR_NON_EMPTY_OCCHAT_THREAD_LIST_FETCHED, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_LIST);
    }

    @VisibleForTesting
    public static List<MessengerThread> mergeThreads(int i, MessengerThread[] messengerThreadArr, MessengerThread[] messengerThreadArr2, MessengerThread[] messengerThreadArr3) {
        HashSet A0q = AnonymousClass001.A0q();
        ArrayList A0m = AnonymousClass001.A0m();
        addNewThreads(A0m, A0q, messengerThreadArr2);
        addNewThreads(A0m, A0q, messengerThreadArr3);
        addNewThreads(A0m, A0q, messengerThreadArr);
        Collections.sort(A0m, new Comparator<MessengerThread>() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi.2
            @Override // java.util.Comparator
            public int compare(MessengerThread messengerThread, MessengerThread messengerThread2) {
                return Long.valueOf(messengerThread2.getLastActivityTimestampMs()).compareTo(Long.valueOf(messengerThread.getLastActivityTimestampMs()));
            }
        });
        sAllThreads = A0m;
        return A0m.subList(0, Math.min(i, A0m.size()));
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void archiveThread(ThreadKey threadKey) {
        super.archiveThread(threadKey);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void cutoverOpenThread(ThreadKey threadKey, @Nullable MessengerCutoverCallback messengerCutoverCallback) {
        super.cutoverOpenThread(threadKey, messengerCutoverCallback);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void deleteThread(ThreadKey threadKey) {
        super.deleteThread(threadKey);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void fetchAssociatedThreadWithParticipant(long j, @Nullable MessengerCutoverCallback messengerCutoverCallback) {
        super.fetchAssociatedThreadWithParticipant(j, messengerCutoverCallback);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void fetchCutoverOpenThreadKey(String str, @Nullable MessengerActionCallback messengerActionCallback) {
        super.fetchCutoverOpenThreadKey(str, messengerActionCallback);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ AbstractC04140jt getBooleanLocalUserSetting() {
        return super.getBooleanLocalUserSetting();
    }

    public List<String> getCurrentThreadParticipantsOculusIds() {
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator<MessengerParticipant> it = this.mThreadParticipants.iterator();
        while (it.hasNext()) {
            A0m.add(C1Gf.A0M(it.next()));
        }
        return getOtherParticipantOculusIds(A0m);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public MessengerVrApi getInternalApiForNewGroupThread() {
        if (shouldCreateGroupCommunicatorThread()) {
            getLogger().logActionSuccess(ActionId.COMMUNICATOR_MIGRATION_GROUP_THREADS_WRITE, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_WRITE);
            return BaseMessengerAPI.sMessengerVrApi;
        }
        if (mOcMessengerVrApi == null) {
            Log.e(TAG, "OcMessengerVrApi is null");
        }
        return getOcMessengerVrApi();
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public MessengerVrApi getInternalApiForNewOneToOneThread(Long l) {
        if (!shouldCreateOneToOneCommunicatorThread(String.valueOf(l))) {
            return getOcMessengerVrApi();
        }
        getLogger().logActionSuccess(ActionId.COMMUNICATOR_MIGRATION_THREADS_WRITE, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_WRITE);
        return BaseMessengerAPI.sMessengerVrApi;
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ MessengerVrLogger getLogger() {
        return super.getLogger();
    }

    public long getOcIdFromEPOUIdForCurrentThread(long j) {
        String valueOf = String.valueOf(j);
        HashMap<String, String> hashMap = this.mEpouIdToOculusIdMap;
        return (hashMap == null || !hashMap.containsKey(valueOf)) ? j : Long.parseLong(this.mEpouIdToOculusIdMap.get(valueOf));
    }

    public List<String> getOtherParticipantOculusIds(List<String> list) {
        return AnonymousClass001.A0v(list.stream().map(new Function() { // from class: com.oculus.panelapp.messenger.api.CommunicatorApi$$ExternalSyntheticLambda21
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return CommunicatorApi.this.getOcIdFromEPOUIdForCurrentThread((String) obj);
            }
        }));
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    @VisibleForTesting
    public /* bridge */ /* synthetic */ MessengerVrQplClient getQplClient() {
        return super.getQplClient();
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ boolean isCutoverThread(ThreadKey threadKey) {
        return super.isCutoverThread(threadKey);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public /* bridge */ /* synthetic */ void logQplPoint(QplMarkerId qplMarkerId) {
        super.logQplPoint(qplMarkerId);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void manuallyUndoCutover(ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback) {
        super.manuallyUndoCutover(threadKey, messengerActionCallback);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public /* bridge */ /* synthetic */ void populateDeviceConfigKVMap(Context context, Map map) {
        super.populateDeviceConfigKVMap(context, map);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void setBooleanLocalUserSetting(boolean z) {
        super.setBooleanLocalUserSetting(z);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ boolean supportsManualCutover() {
        return super.supportsManualCutover();
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void updateMemoryGating(boolean z, boolean z2) {
        super.updateMemoryGating(z, z2);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void updateThreadName(long j, String str) {
        super.updateThreadName(j, str);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void sendImageMessage(String str, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        super.sendImageMessage(str, messengerActionCallback, messengerActionCallback2);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void reportE2eeThreadConversation(String str, String str2, String str3, ImmutableList immutableList, @Nullable MessengerActionCallback messengerActionCallback) {
        super.reportE2eeThreadConversation(str, str2, str3, immutableList, messengerActionCallback);
    }

    public String getOcIdFromEPOUIdForCurrentThread(String str) {
        HashMap<String, String> hashMap = this.mEpouIdToOculusIdMap;
        if (hashMap != null && hashMap.containsKey(str)) {
            return this.mEpouIdToOculusIdMap.get(str);
        }
        return str;
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2, @Nullable String str2, @Nullable Number number) {
        MessengerVrLogger logger;
        ActionId actionId;
        if (!threadKey.mIsOcThread) {
            super.sendMessage(str, threadKey, messengerActionCallback, messengerActionCallback2, str2, number);
            logger = getLogger();
            actionId = ActionId.COMMUNICATOR_MESSAGE_SEND;
        } else {
            OcMessengerVrApi ocMessengerVrApi = mOcMessengerVrApi;
            if (ocMessengerVrApi == null) {
                Log.e(TAG, "Unable to send message to OC thread; API is null");
                return;
            }
            MessengerThread messengerThread = this.mCurrentThread;
            if (messengerThread != null && this.mShouldShowCommunicatorWrite) {
                this.mCommunicatorThreadMutator.migrateChatThread(String.valueOf(messengerThread.getThreadKey().mThreadKeyValue), str, new AnonymousClass6(threadKey, messengerActionCallback, messengerActionCallback2, str));
                return;
            } else {
                super.sendMessage(ocMessengerVrApi, str, threadKey, messengerActionCallback, messengerActionCallback2, str2, number);
                logger = getLogger();
                actionId = ActionId.OC_MESSAGE_SEND;
            }
        }
        logger.logActionSuccess(actionId, ClickEventButtonId.NO_BUTTON, SurfaceType.COMMUNICATOR_THREAD_WRITE);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public /* bridge */ /* synthetic */ void sendMessage(@Nullable MessengerVrApi messengerVrApi, String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2, @Nullable String str2, @Nullable Number number) {
        super.sendMessage(messengerVrApi, str, threadKey, messengerActionCallback, messengerActionCallback2, str2, number);
    }
}
