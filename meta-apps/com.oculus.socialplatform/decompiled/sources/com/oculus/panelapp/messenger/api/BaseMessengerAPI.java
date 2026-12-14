package com.oculus.panelapp.messenger.api;

import android.app.Application;
import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableList;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.NoOpMessengerVrLogger;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.messengervrlogger.messengervrqpl.QplMarkerId;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.messengervr.interfaces.ThreadKey;
import java.io.IOException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass001;
import kotlin.C003604w;
import kotlin.C03K;
import kotlin.C04130js;
import kotlin.C04P;
import kotlin.C0P1;
import kotlin.C0k3;
import kotlin.C10242av;
import kotlin.C12U;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.InterfaceC067413f;

/* loaded from: classes2.dex */
public abstract class BaseMessengerAPI implements IMessengerAPI {
    public static final int MEMORY_GATED_MESSAGE_COUNT_MAX = 5;
    public static final int MEMORY_GATED_THREAD_COUNT_MAX = 5;
    public static final int REQUESTED_MESSAGE_COUNT_DEFAULT = 8;
    public static final int REQUESTED_THREAD_COUNT_DEFAULT = 8;
    public static final String TAG = "BaseMessengerAPI";

    @Nullable
    public static MessengerVrApi sMessengerVrApi;
    public final Application mApplication;

    @Nullable
    public MessengerThread mCurrentThread;

    @Nullable
    public MailboxListener mMailboxListener;
    public final C04P<Integer> mMessageListRequestedMessagesCountSubject;
    public MessengerVrLogger mMessengerVrLogger;

    @Nullable
    @VisibleForTesting
    public MessengerVrQplClient mQplClient;
    public boolean mShouldMemoryGate;

    @Nullable
    public InterfaceC067413f mThreadListDisposable;
    public final C04P<Integer> mThreadListRequestedThreadsCountSubject;
    public ThreadListener mThreadListener;
    public final AtomicBoolean mHasCurrentThreadInitialized = new AtomicBoolean(false);

    @VisibleForTesting
    public List<MessengerThread> mThreads = AnonymousClass001.A0m();
    public final List<MessengerMessage> mThreadMessages = AnonymousClass001.A0m();

    @VisibleForTesting
    public List<MessengerParticipant> mThreadParticipants = AnonymousClass001.A0m();
    public C04130js mMutationCompositeDisposable = new C04130js();

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void destroy() {
        this.mMailboxListener = null;
        this.mMutationCompositeDisposable.dispose();
        this.mMutationCompositeDisposable = null;
        InterfaceC067413f interfaceC067413f = this.mThreadListDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
            this.mThreadListDisposable = null;
        }
        this.mThreadListener = null;
    }

    public abstract TabletType getTelemetryTabletType();

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void sendAudioMessage(final ThreadKey threadKey, @Nullable String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) throws IOException {
        MessengerVrApi messengerVrApi;
        if (this.mCurrentThread == null || (messengerVrApi = sMessengerVrApi) == null) {
            return;
        }
        send(messengerVrApi.sendAudioMessage(threadKey, str, str2, j), threadKey, new Runnable() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda24
            @Override // java.lang.Runnable
            public final void run() {
            }
        }, messengerActionCallback, messengerActionCallback2);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void sendImageMessage(String str, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        MessengerThread messengerThread = this.mCurrentThread;
        if (messengerThread != null) {
            final ThreadKey threadKey = messengerThread.getThreadKey();
            send(sMessengerVrApi.sendImageMessage(threadKey, str), threadKey, new Runnable() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda25
                @Override // java.lang.Runnable
                public final void run() {
                }
            }, messengerActionCallback, messengerActionCallback2);
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    @Deprecated
    public void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        sendMessage(str, threadKey, messengerActionCallback, messengerActionCallback2, null, null);
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void sendMessageReaction(String str, String str2, long j, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2) {
        final ThreadKey threadKey = this.mCurrentThread.getThreadKey();
        send(sMessengerVrApi.sendTextMessageReaction(C1Gd.A0A(threadKey), str2, j, str), threadKey, new Runnable() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda26
            @Override // java.lang.Runnable
            public final void run() {
            }
        }, messengerActionCallback, messengerActionCallback2);
    }

    /* renamed from: com.oculus.panelapp.messenger.api.BaseMessengerAPI$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType;

        static {
            int[] iArr = new int[MessengerAPIType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType = iArr;
            try {
                iArr[MessengerAPIType.FB_MSYS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessengerAPIType.OC_CHATS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MessengerAPIType.COMMUNICATOR.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static /* synthetic */ void lambda$archiveThread$26(ThreadKey threadKey) throws Exception {
    }

    public static /* synthetic */ void lambda$cutoverOpenThread$16(ThreadKey threadKey, MessengerCutoverCallback messengerCutoverCallback, ThreadKey threadKey2) throws Exception {
        if (messengerCutoverCallback != null) {
            messengerCutoverCallback.onSuccess(threadKey2);
        }
    }

    public static /* synthetic */ void lambda$cutoverOpenThread$17(ThreadKey threadKey, MessengerCutoverCallback messengerCutoverCallback, Throwable th) throws Exception {
        C03K.A0K("Failed to cutover thread = ", threadKey.mThreadKeyValue.toString(), th, TAG);
        if (messengerCutoverCallback != null) {
            messengerCutoverCallback.onError(threadKey, th.getMessage());
        }
    }

    public static /* synthetic */ void lambda$deleteThread$24(ThreadKey threadKey) throws Exception {
    }

    public static /* synthetic */ void lambda$fetchAssociatedThreadWithParticipant$22(long j, MessengerCutoverCallback messengerCutoverCallback, ThreadKey threadKey) throws Exception {
        if (messengerCutoverCallback != null) {
            messengerCutoverCallback.onSuccess(threadKey);
        }
    }

    public static /* synthetic */ void lambda$fetchAssociatedThreadWithParticipant$23(long j, MessengerCutoverCallback messengerCutoverCallback, Throwable th) throws Exception {
        C0P1.A0D(TAG, th, "Failed to fetch cutover open thread key for messageId: %s", C1Gc.A1b(j));
        if (messengerCutoverCallback != null) {
            messengerCutoverCallback.onError(null, th.getMessage());
        }
    }

    public static /* synthetic */ void lambda$fetchCutoverOpenThreadKey$20(String str, MessengerActionCallback messengerActionCallback, ThreadKey threadKey) throws Exception {
        if (messengerActionCallback != null) {
            messengerActionCallback.onSuccess(threadKey.mThreadKeyValue.toString());
        }
    }

    public static /* synthetic */ void lambda$fetchCutoverOpenThreadKey$21(String str, MessengerActionCallback messengerActionCallback, Throwable th) throws Exception {
        C03K.A0K("Failed to fetch cutover open thread key for messageId: %s", str, th, TAG);
        if (messengerActionCallback != null) {
            messengerActionCallback.onError(str, th.getMessage());
        }
    }

    public static /* synthetic */ void lambda$manuallyUndoCutover$18(ThreadKey threadKey, MessengerActionCallback messengerActionCallback) throws Exception {
        String l = threadKey.mThreadKeyValue.toString();
        if (messengerActionCallback != null) {
            messengerActionCallback.onSuccess(l);
        }
    }

    public static /* synthetic */ void lambda$manuallyUndoCutover$19(ThreadKey threadKey, MessengerActionCallback messengerActionCallback, Throwable th) throws Exception {
        C03K.A0K("Failed to undo cutover with e2ee threadkey = ", threadKey.mThreadKeyValue.toString(), th, TAG);
        if (messengerActionCallback != null) {
            messengerActionCallback.onError(threadKey.mThreadKeyValue.toString(), th.getMessage());
        }
    }

    public static /* synthetic */ void lambda$reportE2eeThreadConversation$14(String str, MessengerActionCallback messengerActionCallback) throws Exception {
        if (messengerActionCallback != null) {
            messengerActionCallback.onSuccess(str);
        }
    }

    public static /* synthetic */ void lambda$reportE2eeThreadConversation$15(String str, MessengerActionCallback messengerActionCallback, Throwable th) throws Exception {
        C03K.A0K("Failed to report e2ee thread with threadPk = ", str, th, TAG);
        if (messengerActionCallback != null) {
            messengerActionCallback.onError(str, th.getMessage());
        }
    }

    public static /* synthetic */ void lambda$send$7(MessengerActionCallback messengerActionCallback, ThreadKey threadKey, Throwable th) throws Exception {
        Log.e(TAG, "MessengerVrApi error: ", th);
        if (messengerActionCallback != null) {
            messengerActionCallback.onError(Long.toString(C1Gd.A0A(threadKey)), th.getMessage());
        }
    }

    public static /* synthetic */ void lambda$sendAudioMessage$9(ThreadKey threadKey) {
    }

    public static /* synthetic */ void lambda$sendImageMessage$10(ThreadKey threadKey) {
    }

    public static /* synthetic */ void lambda$sendMessage$8() {
    }

    public static /* synthetic */ void lambda$sendMessageReaction$11(ThreadKey threadKey) {
    }

    public static /* synthetic */ void lambda$updateThreadName$12(long j) throws Exception {
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void archiveThread(final ThreadKey threadKey) {
        MessengerVrApi messengerVrApi = sMessengerVrApi;
        if (messengerVrApi != null) {
            C1Ge.A17(this, messengerVrApi.archiveThread(threadKey).A00(C10242av.A00()), new C13V() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda2
                @Override // kotlin.C13V
                public final void run() {
                }
            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda11
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    C0P1.A0A(BaseMessengerAPI.TAG, "archiveThread error: threadKey = %d", ThreadKey.this.mThreadKeyValue, (Throwable) obj);
                }
            });
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void cutoverOpenThread(final ThreadKey threadKey, @Nullable final MessengerCutoverCallback messengerCutoverCallback) {
        MessengerVrApi messengerVrApi = sMessengerVrApi;
        if (messengerVrApi != null) {
            this.mMutationCompositeDisposable.A1B(C1Gc.A0g(messengerVrApi.cutoverOpenThread(threadKey)).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda15
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    MessengerCutoverCallback messengerCutoverCallback2 = messengerCutoverCallback;
                    ThreadKey threadKey2 = (ThreadKey) obj;
                    if (messengerCutoverCallback2 != null) {
                        messengerCutoverCallback2.onSuccess(threadKey2);
                    }
                }
            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda16
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    BaseMessengerAPI.lambda$cutoverOpenThread$17(ThreadKey.this, messengerCutoverCallback, (Throwable) obj);
                }
            }));
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void deleteThread(final ThreadKey threadKey) {
        MessengerVrApi messengerVrApi = sMessengerVrApi;
        if (messengerVrApi != null) {
            C1Ge.A17(this, messengerVrApi.deleteThread(threadKey).A00(C10242av.A00()), new C13V() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda3
                @Override // kotlin.C13V
                public final void run() {
                }
            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda12
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    C0P1.A0A(BaseMessengerAPI.TAG, "deleteThread error: threadKey = %d", ThreadKey.this.mThreadKeyValue, (Throwable) obj);
                }
            });
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void fetchAssociatedThreadWithParticipant(final long j, @Nullable final MessengerCutoverCallback messengerCutoverCallback) {
        MessengerVrApi messengerVrApi = sMessengerVrApi;
        if (messengerVrApi != null) {
            this.mMutationCompositeDisposable.A1B(C1Gc.A0g(messengerVrApi.fetchAssociatedThreadWithParticipant(j)).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda8
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    MessengerCutoverCallback messengerCutoverCallback2 = messengerCutoverCallback;
                    ThreadKey threadKey = (ThreadKey) obj;
                    if (messengerCutoverCallback2 != null) {
                        messengerCutoverCallback2.onSuccess(threadKey);
                    }
                }
            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda9
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    BaseMessengerAPI.lambda$fetchAssociatedThreadWithParticipant$23(j, messengerCutoverCallback, (Throwable) obj);
                }
            }));
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void fetchCutoverOpenThreadKey(final String str, @Nullable final MessengerActionCallback messengerActionCallback) {
        MessengerVrApi messengerVrApi = sMessengerVrApi;
        if (messengerVrApi != null) {
            this.mMutationCompositeDisposable.A1B(C1Gc.A0g(messengerVrApi.fetchCutoverOpenThreadKey(str)).A0G(new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda20
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    BaseMessengerAPI.lambda$fetchCutoverOpenThreadKey$20(str, messengerActionCallback, (ThreadKey) obj);
                }
            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda21
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    BaseMessengerAPI.lambda$fetchCutoverOpenThreadKey$21(str, messengerActionCallback, (Throwable) obj);
                }
            }));
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public AbstractC04140jt<Boolean> getBooleanLocalUserSetting() {
        MessengerVrApi messengerVrApi = sMessengerVrApi;
        return messengerVrApi == null ? AbstractC04140jt.A04(C1Gc.A0h()) : messengerVrApi.getBooleanLocalUserSetting();
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public final MessengerThread getCurrentThread() {
        return this.mCurrentThread;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public final MessengerVrApi getInternalApi() {
        return sMessengerVrApi;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public MessengerVrApi getInternalApiForNewGroupThread() {
        return sMessengerVrApi;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    @Nullable
    public MessengerVrApi getInternalApiForNewOneToOneThread(Long l) {
        return sMessengerVrApi;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public MessengerVrLogger getLogger() {
        return this.mMessengerVrLogger;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public final List<MessengerMessage> getMessages() {
        return this.mThreadMessages;
    }

    @VisibleForTesting
    public MessengerVrQplClient getQplClient() {
        MessengerVrQplClient messengerVrQplClient = this.mQplClient;
        if (messengerVrQplClient != null) {
            return messengerVrQplClient;
        }
        MessengerVrQplClient messengerVrQplClient2 = MessengerVrQplClient.getInstance(this.mApplication.getApplicationContext());
        this.mQplClient = messengerVrQplClient2;
        return messengerVrQplClient2;
    }

    public boolean getShouldMemoryGate() {
        return this.mShouldMemoryGate;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public final List<MessengerParticipant> getThreadParticipants() {
        return this.mThreadParticipants;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public final List<MessengerThread> getThreads() {
        return this.mThreads;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void initialize() {
        logQplPoint(QplMarkerId.FETCHING_THREAD_LIST_START);
        InterfaceC067413f interfaceC067413f = this.mThreadListDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        this.mThreadListDisposable = sMessengerVrApi.getThreadListObservable(this.mThreadListRequestedThreadsCountSubject).A0C(C10242av.A00()).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda17
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                BaseMessengerAPI.this.m345x9217c388((MessengerThread[]) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda23
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(BaseMessengerAPI.TAG, "Error initializing: ", (Throwable) obj);
            }
        });
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean isCutoverThread(ThreadKey threadKey) {
        MessengerVrApi messengerVrApi = sMessengerVrApi;
        if (messengerVrApi == null) {
            return false;
        }
        return AnonymousClass001.A1Y(messengerVrApi.isCutoverThread(threadKey).A0H());
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-messenger-api-BaseMessengerAPI, reason: not valid java name */
    public /* synthetic */ void m345x9217c388(MessengerThread[] messengerThreadArr) throws Exception {
        logQplPoint(QplMarkerId.FETCHING_THREAD_LIST_FINISH);
        onMailboxUpdate(Arrays.asList(messengerThreadArr));
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void leaveGroupThread(MessengerThread messengerThread) {
        sMessengerVrApi.removeParticipantFromGroup(C1Gc.A0B(messengerThread), Long.valueOf(getUserID()).longValue());
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void manuallyUndoCutover(final ThreadKey threadKey, @Nullable final MessengerActionCallback messengerActionCallback) {
        MessengerVrApi messengerVrApi = sMessengerVrApi;
        if (messengerVrApi != null) {
            C1Ge.A17(this, messengerVrApi.undoCutover(threadKey).A00(C10242av.A00()), new C13V() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda4
                @Override // kotlin.C13V
                public final void run() {
                    BaseMessengerAPI.lambda$manuallyUndoCutover$18(ThreadKey.this, messengerActionCallback);
                }
            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda14
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    BaseMessengerAPI.lambda$manuallyUndoCutover$19(ThreadKey.this, messengerActionCallback, (Throwable) obj);
                }
            });
        }
    }

    public final void onMailboxUpdate(List<MessengerThread> list) {
        this.mThreads = list;
        boolean z = true;
        if (this.mHasCurrentThreadInitialized.compareAndSet(false, true) && this.mCurrentThread == null && !list.isEmpty()) {
            long j = CurrentThreadKeyCache.get(this.mApplication.getApplicationContext(), getType());
            if (j != -1) {
                Iterator<MessengerThread> it = list.iterator();
                while (it.hasNext()) {
                    ThreadKey threadKey = it.next().getThreadKey();
                    if (C1Gd.A0A(threadKey) == j) {
                        updateCurrentThread(threadKey, threadKey.mEncryptionType, null);
                        break;
                    }
                }
            }
            z = false;
            if (this.mCurrentThread == null && !z) {
                ThreadKey threadKey2 = list.get(0).getThreadKey();
                updateCurrentThread(threadKey2, threadKey2.mEncryptionType, null);
            }
        }
        MailboxListener mailboxListener = this.mMailboxListener;
        if (mailboxListener != null) {
            mailboxListener.onMailboxUpdate(list);
        }
    }

    public final void onThreadUpdate(MessengerThread messengerThread, List<MessengerMessage> list) {
        ThreadListener threadListener = this.mThreadListener;
        if (threadListener != null) {
            threadListener.onThreadUpdate(messengerThread, list);
        }
    }

    public void populateDeviceConfigKVMap(Context context, Map<DeviceConfigSocialPlatformMC, Boolean> map) {
        DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC = DeviceConfigSocialPlatformMC.MIVR_ARMADILLO_GROUP_MESSAGING;
        map.put(deviceConfigSocialPlatformMC, Boolean.valueOf(DeviceConfigHelper.getBoolean(context, deviceConfigSocialPlatformMC)));
        DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC2 = DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_THREAD_DEBUG;
        map.put(deviceConfigSocialPlatformMC2, Boolean.valueOf(DeviceConfigHelper.getBoolean(context, deviceConfigSocialPlatformMC2)));
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void reportE2eeThreadConversation(String str, final String str2, String str3, ImmutableList<String> immutableList, @Nullable final MessengerActionCallback messengerActionCallback) {
        MessengerVrApi messengerVrApi = sMessengerVrApi;
        if (messengerVrApi != null) {
            C1Ge.A17(this, messengerVrApi.reportConversationforTamThread(str, Long.parseLong(str2), null, Long.parseLong(str3), immutableList, null).A00(C10242av.A00()), new C13V() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda6
                @Override // kotlin.C13V
                public final void run() {
                    BaseMessengerAPI.lambda$reportE2eeThreadConversation$14(str2, messengerActionCallback);
                }
            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda22
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    BaseMessengerAPI.lambda$reportE2eeThreadConversation$15(str2, messengerActionCallback, (Throwable) obj);
                }
            });
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void setBooleanLocalUserSetting(boolean z) {
        MessengerVrApi messengerVrApi = sMessengerVrApi;
        if (messengerVrApi != null) {
            messengerVrApi.setBooleanLocalUserSetting(Boolean.valueOf(z));
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public final void setMailboxListener(MailboxListener mailboxListener) {
        this.mMailboxListener = mailboxListener;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public final void setThreadListener(ThreadListener threadListener) {
        this.mThreadListener = threadListener;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void updateMemoryGating(boolean z, boolean z2) {
        if (z != this.mShouldMemoryGate) {
            this.mShouldMemoryGate = z;
            if (!z) {
                updateThreadCount(8);
                updateMessageCount(8);
            } else {
                if (z2) {
                    sMessengerVrApi.shrinkMemory();
                }
                updateMessageCount(5);
                updateThreadCount(5);
            }
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public final void updateMessageCount(int i) {
        if (this.mShouldMemoryGate) {
            i = Math.min(5, i);
        }
        if (i != C1Gc.A07(this.mMessageListRequestedMessagesCountSubject.A0U())) {
            this.mMessageListRequestedMessagesCountSubject.onNext(Integer.valueOf(i));
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public final void updateThreadCount(int i) {
        if (this.mShouldMemoryGate) {
            i = Math.min(5, i);
        }
        if (i != C1Gc.A07(this.mThreadListRequestedThreadsCountSubject.A0U())) {
            this.mThreadListRequestedThreadsCountSubject.onNext(Integer.valueOf(i));
        }
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void updateThreadName(final long j, String str) {
        String str2 = TAG;
        Long valueOf = Long.valueOf(j);
        if (str == null) {
            Log.e(str2, String.format("newThreadName is null when calling updateThreadName for threadKey = %d", valueOf));
        } else {
            C1Ge.A17(this, sMessengerVrApi.updateThreadName(j, str).A00(C10242av.A00()), new C13V() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda0
                @Override // kotlin.C13V
                public final void run() {
                }
            }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda7
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    Log.e(BaseMessengerAPI.TAG, String.format("Failed to update thread name for threadKey = %d", C1Gc.A1b(j)), (Throwable) obj);
                }
            });
        }
    }

    public BaseMessengerAPI(Application application) {
        C04P<Integer> c04p = new C04P<>();
        c04p.A04.lazySet(8);
        this.mMessageListRequestedMessagesCountSubject = c04p;
        C04P<Integer> c04p2 = new C04P<>();
        c04p2.A04.lazySet(8);
        this.mThreadListRequestedThreadsCountSubject = c04p2;
        this.mApplication = application;
        this.mShouldMemoryGate = false;
        if (AndroidSystemProperties.getSystemPropertyBoolean("persist.oculus.debug.socialvr.use_noop_logger", false)) {
            this.mMessengerVrLogger = new NoOpMessengerVrLogger();
        } else {
            this.mMessengerVrLogger = new UnifiedMessengerVrLogger(application.getApplicationContext(), getTelemetryTabletType());
        }
    }

    private final void send(C0k3 c0k3, final ThreadKey threadKey, final Runnable runnable, @Nullable final MessengerActionCallback messengerActionCallback, @Nullable final MessengerActionCallback messengerActionCallback2) {
        C1Ge.A17(this, c0k3.A00(C10242av.A00()), new C13V() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda5
            @Override // kotlin.C13V
            public final void run() {
                BaseMessengerAPI.this.m347lambda$send$6$comoculuspanelappmessengerapiBaseMessengerAPI(runnable, threadKey, messengerActionCallback2, messengerActionCallback);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda19
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                BaseMessengerAPI.lambda$send$7(MessengerActionCallback.this, threadKey, (Throwable) obj);
            }
        });
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public String getUserIDForNewGroupThread() {
        return getUserID();
    }

    /* renamed from: lambda$send$4$com-oculus-panelapp-messenger-api-BaseMessengerAPI, reason: not valid java name */
    public /* synthetic */ void m346lambda$send$4$comoculuspanelappmessengerapiBaseMessengerAPI(ThreadKey threadKey, MessengerActionCallback messengerActionCallback, MessengerThread messengerThread) throws Exception {
        updateCurrentThread(messengerThread.getThreadKey(), threadKey.mEncryptionType, messengerActionCallback);
    }

    /* renamed from: lambda$send$6$com-oculus-panelapp-messenger-api-BaseMessengerAPI, reason: not valid java name */
    public /* synthetic */ void m347lambda$send$6$comoculuspanelappmessengerapiBaseMessengerAPI(Runnable runnable, final ThreadKey threadKey, final MessengerActionCallback messengerActionCallback, MessengerActionCallback messengerActionCallback2) throws Exception {
        runnable.run();
        this.mMutationCompositeDisposable.A1B(C12U.A03(new C003604w(sMessengerVrApi.getThreadObservable(threadKey), 1L)).A0P(new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda18
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                BaseMessengerAPI.this.m346lambda$send$4$comoculuspanelappmessengerapiBaseMessengerAPI(threadKey, messengerActionCallback, (MessengerThread) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda13
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(BaseMessengerAPI.TAG, AnonymousClass001.A0W(ThreadKey.this.mThreadKeyValue, AnonymousClass001.A0j("Failed to get thread after sent message for threadKey=")), (Throwable) obj);
            }
        }));
        if (messengerActionCallback2 != null) {
            messengerActionCallback2.onSuccess(Long.toString(C1Gd.A0A(threadKey)));
        }
    }

    public void logQplPoint(QplMarkerId qplMarkerId) {
        MessengerVrQplClient qplClient;
        Context applicationContext;
        int i;
        switch (getType().ordinal()) {
            case 1:
                qplClient = getQplClient();
                applicationContext = this.mApplication.getApplicationContext();
                i = 911225383;
                break;
            case 2:
                qplClient = getQplClient();
                applicationContext = this.mApplication.getApplicationContext();
                i = 911216649;
                break;
            case 3:
                qplClient = getQplClient();
                applicationContext = this.mApplication.getApplicationContext();
                i = 911218656;
                break;
            default:
                Log.e(TAG, "Logging QPL point for unsupported tablet");
                return;
        }
        qplClient.markerPointGated(applicationContext, i, qplMarkerId.getQplMarkerId());
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void markThreadAsRead(final MessengerThread messengerThread) {
        messengerThread.getThreadKey();
        C1Ge.A17(this, sMessengerVrApi.markThreadAsRead(messengerThread.getThreadKey()).A00(C10242av.A00()), new C13V() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda1
            @Override // kotlin.C13V
            public final void run() {
                MessengerThread.this.getThreadKey();
            }
        }, new C13Q() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda10
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(BaseMessengerAPI.TAG, AnonymousClass001.A0W(MessengerThread.this.getThreadKey(), AnonymousClass001.A0j("markThreadAsRead error: threadKey = ")), (Throwable) obj);
            }
        });
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public boolean supportsManualCutover() {
        return getType() == MessengerAPIType.FB_MSYS || getType() == MessengerAPIType.TEST;
    }

    @Override // com.oculus.panelapp.messenger.api.IMessengerAPI
    public void sendMessage(String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2, @Nullable String str2, @Nullable Number number) {
        sendMessage(sMessengerVrApi, str, threadKey, messengerActionCallback, messengerActionCallback2, str2, number);
    }

    public void sendMessage(@Nullable MessengerVrApi messengerVrApi, String str, ThreadKey threadKey, @Nullable MessengerActionCallback messengerActionCallback, @Nullable MessengerActionCallback messengerActionCallback2, @Nullable String str2, @Nullable Number number) {
        if (messengerVrApi != null) {
            send(messengerVrApi.sendTextMessage(threadKey, str, str2, number), threadKey, new Runnable() { // from class: com.oculus.panelapp.messenger.api.BaseMessengerAPI$$ExternalSyntheticLambda27
                @Override // java.lang.Runnable
                public final void run() {
                }
            }, messengerActionCallback, messengerActionCallback2);
        }
    }
}
