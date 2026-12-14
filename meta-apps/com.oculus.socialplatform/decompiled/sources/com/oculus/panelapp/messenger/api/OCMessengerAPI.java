package com.oculus.panelapp.messenger.api;

import android.app.Application;
import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.messengervrlogger.messengervrqpl.QplMarkerId;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.messengervr.common.utils.Triplet;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.oc.OcApiConfig;
import com.oculus.messengervr.oc.OcMessengerVrApi;
import com.oculus.messengervr.oc.OcThreadParticipantsBlockStatusQueryHandler;
import com.oculus.messengervr.oc.OcUserPictureUrlsQueryHandler;
import com.oculus.panelapp.messenger.fetchers.OCParticipantBlockStatusFetcher;
import com.oculus.panelapp.messenger.fetchers.OCParticipantPictureUrlsFetcher;
import java.io.IOException;
import java.util.Arrays;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.C04130js;
import kotlin.C04P;
import kotlin.C0BN;
import kotlin.C10242av;
import kotlin.C12U;
import kotlin.C13G;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.C1Gd;
import kotlin.InterfaceC067413f;
import kotlin.InterfaceC068113u;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public final class OCMessengerAPI extends BaseMessengerAPI {
    public static final String TAG = "OCMessengerAPI";

    @VisibleForTesting
    public final UserAppScopedAuthHelper mAuthHelper;

    @Nullable
    @VisibleForTesting
    public InterfaceC067413f mCurrentThreadAndMessagesAndParticipantsDisposable;
    public final AtomicBoolean mIsFirstCurrentThreadUpdate;

    @VisibleForTesting
    public boolean mIsFirstThreadInitialized;
    public C04P<Boolean> mIsThreadUnreadSubject;
    public final C04130js mMutationCompositeDisposable;

    @VisibleForTesting
    public OkHttpClient mOkHttpClient;

    @VisibleForTesting
    public final String mUserID;

    @VisibleForTesting
    public final InterfaceC067413f sOcMessengerVrApiReadyDisposable;

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void fetchIdentityInfoListForUser(long j, IdentityInfoListListener identityInfoListListener) {
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-api-OCMessengerAPI, reason: not valid java name */
    public /* synthetic */ OcApiConfig m373lambda$new$0$comoculuspanelappmessengerapiOCMessengerAPI(Application application, String str) throws Exception {
        logQplPoint(QplMarkerId.OC_ACCESS_TOKEN_FETCHED);
        String str2 = this.mUserID;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(application, "OcApiConfig.Build: Must setContext.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(str2, "OcApiConfig.Build: Must setUserId.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(str, "OcApiConfig.Build: Must setAccessToken.");
        return new OcApiConfig(application, str2, str, "1953748974690454", null);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsAudioMessage() {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsModifyingChatName() {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsRequestsFolder() {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsSendReactions() {
        return false;
    }

    private void autoMarkThreadAsRead(final ThreadKey threadKey) {
        AbstractC04200jz A0G = this.mIsThreadUnreadSubject.A0L(TimeUnit.SECONDS).A0G(new C13M() { // from class: com.oculus.panelapp.messenger.api.OCMessengerAPI$$ExternalSyntheticLambda6
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return OCMessengerAPI.lambda$autoMarkThreadAsRead$8(ThreadKey.this, (Boolean) obj);
            }
        });
        C13Q c13q = new C13Q() { // from class: com.oculus.panelapp.messenger.api.OCMessengerAPI$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(OCMessengerAPI.TAG, AnonymousClass001.A0W(ThreadKey.this.mThreadKeyValue, AnonymousClass001.A0j("Auto-marking thread read throws threadKey=")), (Throwable) obj);
            }
        };
        C13Q<Object> c13q2 = C13G.A01;
        C13V c13v = C13G.A00;
        this.mMutationCompositeDisposable.A1B(AbstractC04200jz.A0A(AbstractC04200jz.A01(A0G, c13v, c13v, c13q2, c13q), c13v, c13q2, C13G.A02, c13q2));
    }

    public static /* synthetic */ void lambda$autoMarkThreadAsRead$7() throws Exception {
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI, com.oculus.panelapp.messenger.api.IMessengerAPI
    public void destroy() {
        InterfaceC067413f interfaceC067413f = this.mCurrentThreadAndMessagesAndParticipantsDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
            this.mCurrentThreadAndMessagesAndParticipantsDisposable = null;
        }
        this.sOcMessengerVrApiReadyDisposable.dispose();
        this.mMutationCompositeDisposable.A01();
        super.destroy();
    }

    public void endTTIMeasurement(boolean z) {
        if (this.mIsFirstThreadInitialized) {
            return;
        }
        this.mIsFirstThreadInitialized = true;
        MessengerVrQplClient qplClient = getQplClient();
        Context applicationContext = this.mApplication.getApplicationContext();
        if (z) {
            qplClient.markerEndSuccessGated(applicationContext, 911216649);
        } else {
            qplClient.markerEndFailGated(applicationContext, 911216649);
        }
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public /* bridge */ /* synthetic */ boolean getShouldMemoryGate() {
        return this.mShouldMemoryGate;
    }

    @Override // com.oculus.panelapp.messenger.api.BaseMessengerAPI
    public TabletType getTelemetryTabletType() {
        return TabletType.OC_MESSENGER;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public MessengerAPIType getType() {
        return MessengerAPIType.OC_CHATS;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public String getUserID() {
        return this.mUserID;
    }

    /* renamed from: lambda$new$1$com-oculus-panelapp-messenger-api-OCMessengerAPI, reason: not valid java name */
    public /* synthetic */ OcUserPictureUrlsQueryHandler m374lambda$new$1$comoculuspanelappmessengerapiOCMessengerAPI(OcApiConfig ocApiConfig) throws Exception {
        return new OCParticipantPictureUrlsFetcher(ocApiConfig.mAccessToken, this.mOkHttpClient);
    }

    /* renamed from: lambda$new$2$com-oculus-panelapp-messenger-api-OCMessengerAPI, reason: not valid java name */
    public /* synthetic */ OcThreadParticipantsBlockStatusQueryHandler m375lambda$new$2$comoculuspanelappmessengerapiOCMessengerAPI(OcApiConfig ocApiConfig) throws Exception {
        return new OCParticipantBlockStatusFetcher(ocApiConfig.mAccessToken, this.mOkHttpClient);
    }

    /* renamed from: lambda$new$3$com-oculus-panelapp-messenger-api-OCMessengerAPI, reason: not valid java name */
    public /* synthetic */ void m376lambda$new$3$comoculuspanelappmessengerapiOCMessengerAPI() throws Exception {
        logQplPoint(QplMarkerId.OCMESSENGERVRAPI_IS_READY);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* renamed from: lambda$updateCurrentThread$5$com-oculus-panelapp-messenger-api-OCMessengerAPI, reason: not valid java name */
    public /* synthetic */ void m377x8c7accd6(ThreadKey threadKey, MessengerActionCallback messengerActionCallback, Triplet triplet) throws Exception {
        CurrentThreadKeyCache.put(this.mApplication.getApplicationContext(), MessengerAPIType.OC_CHATS, C1Gd.A0A(threadKey));
        MessengerThread messengerThread = (MessengerThread) triplet.first;
        Object[] objArr = (Object[]) triplet.second;
        Object[] objArr2 = (Object[]) triplet.third;
        this.mCurrentThread = messengerThread;
        this.mIsThreadUnreadSubject.onNext(Boolean.valueOf(messengerThread.isUnread()));
        this.mThreadParticipants = Arrays.asList(objArr2);
        if (this.mIsFirstCurrentThreadUpdate.get()) {
            this.mIsFirstCurrentThreadUpdate.set(false);
            if (messengerActionCallback != null) {
                messengerActionCallback.onSuccess(String.valueOf(threadKey));
            }
        }
        onThreadUpdate(getCurrentThread(), Arrays.asList(objArr));
        endTTIMeasurement(true);
    }

    /* renamed from: lambda$updateCurrentThread$6$com-oculus-panelapp-messenger-api-OCMessengerAPI, reason: not valid java name */
    public /* synthetic */ void m378x7e2472f5(ThreadKey threadKey, MessengerActionCallback messengerActionCallback, Throwable th) throws Exception {
        Log.e(TAG, AnonymousClass001.A0Y("thread and participants disposable throws threadKey=", threadKey), th);
        if (this.mIsFirstCurrentThreadUpdate.get()) {
            this.mIsFirstCurrentThreadUpdate.set(false);
            if (messengerActionCallback != null) {
                messengerActionCallback.onError(String.valueOf(threadKey), "Failed to get messages");
            }
        }
        endTTIMeasurement(false);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void updateCurrentThread(final ThreadKey threadKey, EncryptionType encryptionType, @Nullable final MessengerActionCallback messengerActionCallback) {
        this.mHasCurrentThreadInitialized.set(true);
        this.mIsFirstCurrentThreadUpdate.set(true);
        InterfaceC067413f interfaceC067413f = this.mCurrentThreadAndMessagesAndParticipantsDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
            this.mCurrentThreadAndMessagesAndParticipantsDisposable = null;
        }
        this.mIsThreadUnreadSubject = new C04P<>();
        autoMarkThreadAsRead(threadKey);
        if (!this.mIsFirstThreadInitialized) {
            logQplPoint(QplMarkerId.FETCHING_MESSAGES_FOR_FIRST_THREAD);
        }
        this.mCurrentThreadAndMessagesAndParticipantsDisposable = AbstractC04200jz.A05(BaseMessengerAPI.sMessengerVrApi.getThreadObservable(threadKey), BaseMessengerAPI.sMessengerVrApi.getMessageListObservable(threadKey, this.mMessageListRequestedMessagesCountSubject).A0K(new MessengerMessage[0]), BaseMessengerAPI.sMessengerVrApi.getParticipantListObservable(C1Gd.A0A(threadKey)), CommunicatorApi$$ExternalSyntheticLambda12.INSTANCE).A0C(C10242av.A00()).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.OCMessengerAPI$$ExternalSyntheticLambda3
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OCMessengerAPI.this.m377x8c7accd6(threadKey, messengerActionCallback, (Triplet) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.OCMessengerAPI$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                OCMessengerAPI.this.m378x7e2472f5(threadKey, messengerActionCallback, (Throwable) obj);
            }
        });
    }

    public OCMessengerAPI(final Application application, String str, OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper) {
        super(application);
        this.mMutationCompositeDisposable = new C04130js();
        this.mIsFirstCurrentThreadUpdate = new AtomicBoolean(true);
        this.mIsThreadUnreadSubject = new C04P<>();
        this.mUserID = str;
        this.mOkHttpClient = okHttpClient;
        this.mAuthHelper = userAppScopedAuthHelper;
        this.mIsFirstThreadInitialized = false;
        MessengerVrApi messengerVrApi = BaseMessengerAPI.sMessengerVrApi;
        if (messengerVrApi == null) {
            AbstractC04140jt<R> A0E = userAppScopedAuthHelper.queryAccessToken().A0E(new C13M() { // from class: com.oculus.panelapp.messenger.api.OCMessengerAPI$$ExternalSyntheticLambda9
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return OCMessengerAPI.this.m373lambda$new$0$comoculuspanelappmessengerapiOCMessengerAPI(application, (String) obj);
                }
            });
            messengerVrApi = new OcMessengerVrApi((AbstractC04140jt<OcApiConfig>) A0E, (AbstractC04140jt<OcUserPictureUrlsQueryHandler>) A0E.A0E(new C13M() { // from class: com.oculus.panelapp.messenger.api.OCMessengerAPI$$ExternalSyntheticLambda7
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return OCMessengerAPI.this.m374lambda$new$1$comoculuspanelappmessengerapiOCMessengerAPI((OcApiConfig) obj);
                }
            }), (AbstractC04140jt<OcThreadParticipantsBlockStatusQueryHandler>) A0E.A0E(new C13M() { // from class: com.oculus.panelapp.messenger.api.OCMessengerAPI$$ExternalSyntheticLambda8
                @Override // kotlin.C13M
                public final Object apply(Object obj) {
                    return OCMessengerAPI.this.m375lambda$new$2$comoculuspanelappmessengerapiOCMessengerAPI((OcApiConfig) obj);
                }
            }), (Integer) 3, (String) null);
            BaseMessengerAPI.sMessengerVrApi = messengerVrApi;
        }
        this.sOcMessengerVrApiReadyDisposable = messengerVrApi.getApiReadyCompletable().A03(new C13V() { // from class: com.oculus.panelapp.messenger.api.OCMessengerAPI$$ExternalSyntheticLambda0
            @Override // kotlin.C13V
            public final void run() {
                OCMessengerAPI.this.m376lambda$new$3$comoculuspanelappmessengerapiOCMessengerAPI();
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.OCMessengerAPI$$ExternalSyntheticLambda5
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(OCMessengerAPI.TAG, "OcMessengerVrApi setup error: ", (Throwable) obj);
            }
        });
    }

    public static /* synthetic */ InterfaceC068113u lambda$autoMarkThreadAsRead$8(ThreadKey threadKey, Boolean bool) throws Exception {
        return bool.booleanValue() ? BaseMessengerAPI.sMessengerVrApi.markThreadAsRead(threadKey).A01(new C13V() { // from class: com.oculus.panelapp.messenger.api.OCMessengerAPI$$ExternalSyntheticLambda1
            @Override // kotlin.C13V
            public final void run() {
            }
        }).A02() : C12U.A03(C0BN.A00);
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
    @Deprecated
    public /* bridge */ /* synthetic */ void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        super.sendMessage(str, threadKey, messengerActionCallback, messengerActionCallback2);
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
