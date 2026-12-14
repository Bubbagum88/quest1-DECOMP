package com.oculus.panelapp.messenger.api;

import android.app.Application;
import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.messengervrlogger.messengervrqpl.QplMarkerId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fbauth.FBUser;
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
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.messenger.api.managers.ThreadReadMarker;
import com.oculus.panelapp.messenger.api.managers.TimestampThreadReadMarker;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AbstractC02970hl;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C10242av;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.InterfaceC067413f;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public final class FBMessengerApi extends BaseMessengerAPI {
    public static final String TAG = "FBMessengerApi";

    @Nullable
    public static FBUser sFbUser;

    @Nullable
    public InterfaceC067413f initiateCutoverMigrationDisposable;

    @VisibleForTesting
    public Context mContext;

    @Nullable
    public InterfaceC067413f mCurrentThreadAndMessagesAndParticipantsDisposable;
    public final InterfaceC067413f mFbMessengerVrApiReadyDisposable;

    @Nullable
    public InterfaceC067413f mIdentityInfoDisposable;
    public List<IdentityInfo> mIdentityInfoList;

    @Nullable
    public InterfaceC067413f mIsCutoverThreadDisposable;
    public final AtomicBoolean mIsFirstCurrentThreadUpdate;

    @VisibleForTesting
    public boolean mIsFirstThreadInitialized;
    public ThreadReadMarker mThreadReadMarker;

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-api-FBMessengerApi, reason: not valid java name */
    public /* synthetic */ void m362lambda$new$0$comoculuspanelappmessengerapiFBMessengerApi(Application application, FBUser fBUser, String str, InterfaceC067913r interfaceC067913r) throws Exception {
        String str2 = fBUser.mUserId;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(application, "ApiConfig.Build: Must setContext.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(str2, "ApiConfig.Build: Must setUserId.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(str, "ApiConfig.Build: Must setAccessToken.");
        interfaceC067913r.onSuccess(new ApiConfig(application, "581956559359077", AppConstants.MESSENGER_VR_APP_NAME, AppConstants.MESSENGER_VR_CLIENT_TOKEN, str2, str, null));
        logQplPoint(QplMarkerId.APICONFIG_BUILT);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    @Deprecated
    public void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        sendMessage(str, threadKey, messengerActionCallback, messengerActionCallback2, null, null);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsAudioMessage() {
        return true;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsModifyingChatName() {
        return true;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsRequestsFolder() {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsSendReactions() {
        return true;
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
        Collections.sort(A0m, new Comparator() { // from class: com.oculus.panelapp.messenger.api.FBMessengerApi$$ExternalSyntheticLambda7
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return FBMessengerApi.lambda$copyMessagesWithDeliveredStateAndReadParticipants$3((MessengerParticipant) obj, (MessengerParticipant) obj2);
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

    /* JADX INFO: Access modifiers changed from: private */
    public void initiateCutoverMigration(final ThreadKey threadKey, final EncryptionType encryptionType, @Nullable final MessengerActionCallback messengerActionCallback) {
        MessengerVrApi messengerVrApi = BaseMessengerAPI.sMessengerVrApi;
        if (messengerVrApi != null) {
            this.initiateCutoverMigrationDisposable = messengerVrApi.initiateCutoverMigration(threadKey).A00(C10242av.A00()).A03(new C13V() { // from class: com.oculus.panelapp.messenger.api.FBMessengerApi$$ExternalSyntheticLambda2
                @Override // kotlin.C13V
                public final void run() {
                    FBMessengerApi.this.m360xcd827aee(threadKey, encryptionType, messengerActionCallback);
                }
            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.FBMessengerApi$$ExternalSyntheticLambda3
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    FBMessengerApi.this.m361xbf2c210d(threadKey, encryptionType, messengerActionCallback, (Throwable) obj);
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: updateCurrentThreadAndMessagesAndParticipantsDisposable, reason: merged with bridge method [inline-methods] */
    public void m360xcd827aee(final ThreadKey threadKey, EncryptionType encryptionType, @Nullable final MessengerActionCallback messengerActionCallback) {
        if (BaseMessengerAPI.sMessengerVrApi != null) {
            this.mHasCurrentThreadInitialized.set(true);
            this.mIsFirstCurrentThreadUpdate.set(true);
            InterfaceC067413f interfaceC067413f = this.mCurrentThreadAndMessagesAndParticipantsDisposable;
            if (interfaceC067413f != null) {
                interfaceC067413f.dispose();
                this.mCurrentThreadAndMessagesAndParticipantsDisposable = null;
            }
            this.mThreadReadMarker.setCurrentThread(threadKey);
            if (!this.mIsFirstThreadInitialized) {
                logQplPoint(QplMarkerId.FETCHING_MESSAGES_FOR_FIRST_THREAD);
            }
            this.mCurrentThreadAndMessagesAndParticipantsDisposable = AbstractC04200jz.A05(BaseMessengerAPI.sMessengerVrApi.getThreadObservable(threadKey), BaseMessengerAPI.sMessengerVrApi.getMessageListObservable(threadKey, this.mMessageListRequestedMessagesCountSubject, encryptionType).A0K(new MessengerMessage[0]), BaseMessengerAPI.sMessengerVrApi.getParticipantListObservable(C1Gd.A0A(threadKey)), CommunicatorApi$$ExternalSyntheticLambda12.INSTANCE).A0C(C10242av.A00()).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.FBMessengerApi$$ExternalSyntheticLambda4
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    FBMessengerApi.this.m364x87466e9(threadKey, messengerActionCallback, (Triplet) obj);
                }
            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.FBMessengerApi$$ExternalSyntheticLambda5
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    FBMessengerApi.this.m365xfa1e0d08(messengerActionCallback, threadKey, (Throwable) obj);
                }
            });
        }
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
        InterfaceC067413f interfaceC067413f3 = this.mIsCutoverThreadDisposable;
        if (interfaceC067413f3 != null) {
            interfaceC067413f3.dispose();
            this.mIsCutoverThreadDisposable = null;
        }
        InterfaceC067413f interfaceC067413f4 = this.initiateCutoverMigrationDisposable;
        if (interfaceC067413f4 != null) {
            interfaceC067413f4.dispose();
            this.initiateCutoverMigrationDisposable = null;
        }
        this.mFbMessengerVrApiReadyDisposable.dispose();
        super.destroy();
    }

    public void endTTIMeasurement(boolean z) {
        if (this.mIsFirstThreadInitialized) {
            return;
        }
        this.mIsFirstThreadInitialized = true;
        MessengerVrQplClient qplClient = getQplClient();
        Context context = this.mContext;
        if (z) {
            qplClient.markerEndSuccessGated(context, 911225383);
        } else {
            qplClient.markerEndFailGated(context, 911225383);
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public final void fetchIdentityInfoListForUser(long j, final IdentityInfoListListener identityInfoListListener) {
        MessengerVrApi messengerVrApi = BaseMessengerAPI.sMessengerVrApi;
        if (messengerVrApi != null) {
            AbstractC04140jt A0g = C1Gc.A0g(messengerVrApi.getUserIdentityKey(j));
            AbstractC02970hl<List<IdentityInfo>> abstractC02970hl = new AbstractC02970hl<List<IdentityInfo>>() { // from class: com.oculus.panelapp.messenger.api.FBMessengerApi.2
                @Override // kotlin.InterfaceC067813q
                public void onError(Throwable th) {
                    identityInfoListListener.onError((th.getMessage() == null || th.getMessage().equals("")) ? "No Error Provided" : th.getMessage());
                }

                @Override // kotlin.InterfaceC067813q
                public void onSuccess(List<IdentityInfo> list) {
                    FBMessengerApi.this.mIdentityInfoList = list;
                    identityInfoListListener.onSuccess(list);
                }
            };
            A0g.A9S(abstractC02970hl);
            this.mIdentityInfoDisposable = abstractC02970hl;
        }
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public /* bridge */ /* synthetic */ boolean getShouldMemoryGate() {
        return this.mShouldMemoryGate;
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public TabletType getTelemetryTabletType() {
        return TabletType.FB_MESSENGER;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public MessengerAPIType getType() {
        return MessengerAPIType.FB_MSYS;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public String getUserID() {
        FBUser fBUser = sFbUser;
        if (fBUser != null) {
            return fBUser.mUserId;
        }
        return null;
    }

    /* renamed from: lambda$initiateCutoverMigration$5$com-oculus-panelapp-messenger-api-FBMessengerApi, reason: not valid java name */
    public /* synthetic */ void m361xbf2c210d(ThreadKey threadKey, EncryptionType encryptionType, MessengerActionCallback messengerActionCallback, Throwable th) throws Exception {
        C0P1.A05(TAG, "Failed to initiate cutover migration for thread. Updating current thread anyways", th);
        m360xcd827aee(threadKey, encryptionType, messengerActionCallback);
    }

    /* renamed from: lambda$new$1$com-oculus-panelapp-messenger-api-FBMessengerApi, reason: not valid java name */
    public /* synthetic */ void m363lambda$new$1$comoculuspanelappmessengerapiFBMessengerApi() throws Exception {
        logQplPoint(QplMarkerId.FBMESSENGERVRAPI_IS_READY);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* renamed from: lambda$updateCurrentThreadAndMessagesAndParticipantsDisposable$6$com-oculus-panelapp-messenger-api-FBMessengerApi, reason: not valid java name */
    public /* synthetic */ void m364x87466e9(ThreadKey threadKey, MessengerActionCallback messengerActionCallback, Triplet triplet) throws Exception {
        CurrentThreadKeyCache.put(this.mApplication.getApplicationContext(), MessengerAPIType.FB_MSYS, C1Gd.A0A(threadKey));
        MessengerThread messengerThread = (MessengerThread) triplet.first;
        MessengerMessage[] messengerMessageArr = (MessengerMessage[]) triplet.second;
        MessengerParticipant[] messengerParticipantArr = (MessengerParticipant[]) triplet.third;
        this.mCurrentThread = messengerThread;
        messengerThread.getThreadKey().mIsReadOnly = threadKey.mIsReadOnly;
        this.mThreadParticipants = Arrays.asList(messengerParticipantArr);
        MessengerMessage[] copyMessagesWithDeliveredStateAndReadParticipants = copyMessagesWithDeliveredStateAndReadParticipants(Long.parseLong(sFbUser.mUserId), messengerMessageArr, messengerParticipantArr);
        this.mThreadReadMarker.onThreadUpdate(this.mCurrentThread, copyMessagesWithDeliveredStateAndReadParticipants);
        if (this.mIsFirstCurrentThreadUpdate.get()) {
            this.mIsFirstCurrentThreadUpdate.set(false);
            if (messengerActionCallback != null) {
                messengerActionCallback.onSuccess(String.valueOf(threadKey.mThreadKeyValue));
            }
        }
        onThreadUpdate(getCurrentThread(), Arrays.asList(copyMessagesWithDeliveredStateAndReadParticipants));
        endTTIMeasurement(true);
    }

    /* renamed from: lambda$updateCurrentThreadAndMessagesAndParticipantsDisposable$7$com-oculus-panelapp-messenger-api-FBMessengerApi, reason: not valid java name */
    public /* synthetic */ void m365xfa1e0d08(MessengerActionCallback messengerActionCallback, ThreadKey threadKey, Throwable th) throws Exception {
        C0P1.A05(TAG, "thread and participants disposable throws", th);
        if (this.mIsFirstCurrentThreadUpdate.get()) {
            this.mIsFirstCurrentThreadUpdate.set(false);
            if (messengerActionCallback != null) {
                messengerActionCallback.onError(String.valueOf(threadKey.mThreadKeyValue), "Failed to get messages");
            }
        }
        endTTIMeasurement(false);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void updateCurrentThread(final ThreadKey threadKey, final EncryptionType encryptionType, @Nullable final MessengerActionCallback messengerActionCallback) {
        MessengerThread messengerThread = this.mCurrentThread;
        if (messengerThread != null && messengerThread.getThreadKey().equals(threadKey) && C1Ge.A0R(this.mCurrentThread) == encryptionType) {
            return;
        }
        MessengerVrApi messengerVrApi = BaseMessengerAPI.sMessengerVrApi;
        if (messengerVrApi == null || threadKey.mEncryptionType != EncryptionType.E2EE) {
            m360xcd827aee(threadKey, encryptionType, messengerActionCallback);
            return;
        }
        AbstractC04140jt A0g = C1Gc.A0g(messengerVrApi.isCutoverThread(threadKey));
        AbstractC02970hl<Boolean> abstractC02970hl = new AbstractC02970hl<Boolean>() { // from class: com.oculus.panelapp.messenger.api.FBMessengerApi.1
            @Override // kotlin.InterfaceC067813q
            public void onError(Throwable th) {
                C0P1.A05(FBMessengerApi.TAG, "Failed to determine if thread is cutover", th);
            }

            @Override // kotlin.InterfaceC067813q
            public void onSuccess(Boolean bool) {
                if (DeviceConfigHelper.getBoolean(FBMessengerApi.this.mContext, DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_ENABLED) && bool.booleanValue()) {
                    FBMessengerApi.this.initiateCutoverMigration(threadKey, encryptionType, messengerActionCallback);
                } else {
                    FBMessengerApi.this.m360xcd827aee(threadKey, encryptionType, messengerActionCallback);
                }
            }
        };
        A0g.A9S(abstractC02970hl);
        this.mIsCutoverThreadDisposable = abstractC02970hl;
    }

    public FBMessengerApi(final Application application, OkHttpClient okHttpClient, Context context, final FBUser fBUser, final String str) {
        super(application);
        this.mIdentityInfoList = AnonymousClass001.A0m();
        this.mIsFirstCurrentThreadUpdate = new AtomicBoolean(true);
        this.mIsFirstThreadInitialized = false;
        MessengerVrApi messengerVrApi = BaseMessengerAPI.sMessengerVrApi;
        if (messengerVrApi == null) {
            sFbUser = fBUser;
            AbstractC04140jt A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.panelapp.messenger.api.FBMessengerApi$$ExternalSyntheticLambda0
                @Override // kotlin.InterfaceC067713p
                public final void subscribe(InterfaceC067913r interfaceC067913r) {
                    FBMessengerApi.this.m362lambda$new$0$comoculuspanelappmessengerapiFBMessengerApi(application, fBUser, str, interfaceC067913r);
                }
            });
            this.mContext = context;
            UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(application);
            HashMap A0p = AnonymousClass001.A0p();
            populateDeviceConfigKVMap(this.mContext, A0p);
            messengerVrApi = new FbMessengerVrApi(MessagingApiType.MESSENGER_MSYS, okHttpClient, A00, new VrMessengerMqttAnalyticsLogger(unifiedTelemetryLogger), new VrMessengerMsysAnalyticsLogger(unifiedTelemetryLogger), A0p, MqttClientTypes.DEFAULT_CLIENT_TYPE, 3, null);
            BaseMessengerAPI.sMessengerVrApi = messengerVrApi;
        }
        this.mFbMessengerVrApiReadyDisposable = messengerVrApi.getApiReadyCompletable().A03(new C13V() { // from class: com.oculus.panelapp.messenger.api.FBMessengerApi$$ExternalSyntheticLambda1
            @Override // kotlin.C13V
            public final void run() {
                FBMessengerApi.this.m363lambda$new$1$comoculuspanelappmessengerapiFBMessengerApi();
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.FBMessengerApi$$ExternalSyntheticLambda6
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                C0P1.A05(FBMessengerApi.TAG, "FbMessengerVrApi setup error", (Throwable) obj);
            }
        });
        this.mThreadReadMarker = new TimestampThreadReadMarker(BaseMessengerAPI.sMessengerVrApi);
    }

    public static /* synthetic */ int lambda$copyMessagesWithDeliveredStateAndReadParticipants$3(MessengerParticipant messengerParticipant, MessengerParticipant messengerParticipant2) {
        if (messengerParticipant.getReadWatermarkTimestampMs() == messengerParticipant2.getReadWatermarkTimestampMs()) {
            return 0;
        }
        return messengerParticipant.getReadWatermarkTimestampMs() > messengerParticipant2.getReadWatermarkTimestampMs() ? 1 : -1;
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

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public /* bridge */ /* synthetic */ MessengerVrApi getInternalApiForNewGroupThread() {
        return super.getInternalApiForNewGroupThread();
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public /* bridge */ /* synthetic */ MessengerVrApi getInternalApiForNewOneToOneThread(Long l) {
        return super.getInternalApiForNewOneToOneThread(l);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ MessengerVrLogger getLogger() {
        return super.getLogger();
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    @VisibleForTesting
    public /* bridge */ /* synthetic */ MessengerVrQplClient getQplClient() {
        return super.getQplClient();
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ String getUserIDForNewGroupThread() {
        return super.getUserIDForNewGroupThread();
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void initialize() {
        super.initialize();
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ boolean isCutoverThread(ThreadKey threadKey) {
        return super.isCutoverThread(threadKey);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void leaveGroupThread(MessengerThread messengerThread) {
        super.leaveGroupThread(messengerThread);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public /* bridge */ /* synthetic */ void logQplPoint(QplMarkerId qplMarkerId) {
        super.logQplPoint(qplMarkerId);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void manuallyUndoCutover(ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback) {
        super.manuallyUndoCutover(threadKey, messengerActionCallback);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void markThreadAsRead(MessengerThread messengerThread) {
        super.markThreadAsRead(messengerThread);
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
    public /* bridge */ /* synthetic */ void sendAudioMessage(ThreadKey threadKey, @Nullable String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) throws IOException {
        super.sendAudioMessage(threadKey, str, str2, j, messengerActionCallback, messengerActionCallback2);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void reportE2eeThreadConversation(String str, String str2, String str3, ImmutableList immutableList, @Nullable MessengerActionCallback messengerActionCallback) {
        super.reportE2eeThreadConversation(str, str2, str3, immutableList, messengerActionCallback);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void sendMessageReaction(String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        super.sendMessageReaction(str, str2, j, messengerActionCallback, messengerActionCallback2);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public /* bridge */ /* synthetic */ void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2, @Nullable String str2, @Nullable Number number) {
        super.sendMessage(str, threadKey, messengerActionCallback, messengerActionCallback2, str2, number);
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public /* bridge */ /* synthetic */ void sendMessage(@Nullable MessengerVrApi messengerVrApi, String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2, @Nullable String str2, @Nullable Number number) {
        super.sendMessage(messengerVrApi, str, threadKey, messengerActionCallback, messengerActionCallback2, str2, number);
    }
}
