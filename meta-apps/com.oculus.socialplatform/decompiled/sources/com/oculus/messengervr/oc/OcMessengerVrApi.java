package com.oculus.messengervr.oc;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.os.Handler;
import android.os.HandlerThread;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.messenger.manager.MessengerManagerJNI;
import com.oculus.messenger.models.Message;
import com.oculus.messenger.models.Thread;
import com.oculus.messengervr.common.utils.MutationObservableUtil;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.IdentityInfo;
import com.oculus.messengervr.interfaces.MessengerContact;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerNetworkCallback;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.MessengerVrApi;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.interfaces.ThreadType;
import com.oculus.messengervr.oc.OcMessengerManagerUpdateResult;
import com.oculus.messengervr.oc.models.OcMessengerThread;
import java.util.Collections;
import java.util.Date;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.concurrent.Executor;
import java.util.function.Function;
import java.util.function.ToLongFunction;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass143;
import kotlin.AnonymousClass144;
import kotlin.AnonymousClass146;
import kotlin.C00990As;
import kotlin.C01040Ay;
import kotlin.C01410Dj;
import kotlin.C03K;
import kotlin.C04130js;
import kotlin.C05A;
import kotlin.C0BF;
import kotlin.C0BH;
import kotlin.C0DA;
import kotlin.C0DV;
import kotlin.C0P1;
import kotlin.C0k3;
import kotlin.C12U;
import kotlin.C13F;
import kotlin.C13G;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C13T;
import kotlin.C13V;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.InterfaceC04190jy;
import kotlin.InterfaceC067613o;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;
import kotlin.InterfaceC068113u;
import kotlin.InterfaceC068213v;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OcMessengerVrApi implements MessengerVrApi {
    public static final String TAG = "OcMessengerVrApi";

    @Nullable
    public C0k3 mApiReadyCompletable;
    public final C04130js mCompositeDisposable;
    public Handler mHandler;
    public HandlerThread mHandlerThread;
    public final AbstractC04140jt<MessengerManagerJNI> mMessengerManagerSingle;
    public AbstractC04200jz<OcMessengerManagerUpdateResult> mMessengerManagerUpdatesObservable;
    public final AbstractC04140jt<OcApiConfig> mOcApiConfigSingle;
    public final AbstractC04140jt<Optional<OcThreadParticipantsBlockStatusQueryHandler>> mOcThreadParticipantsBlockStatusQueryHandlerSingle;
    public final AbstractC04140jt<Optional<OcUserPictureUrlsQueryHandler>> mOcUserPictureUrlsQueryHandlerSingle;
    public final Map<String, String> mThreadParticipantsPictureUrlsCache;
    public final Map<Long, AbstractC04200jz<MessengerMessage[]>> messageListObservablesCache;
    public final Map<Long, AbstractC04200jz<Pair<MessengerThread, MessengerParticipant[]>>> threadObservablesCache;

    private synchronized AbstractC04200jz<Pair<MessengerThread, MessengerParticipant[]>> getThreadAndParticipantsObservable(final long j) {
        AbstractC04200jz<Pair<MessengerThread, MessengerParticipant[]>> computeIfAbsent;
        computeIfAbsent = this.threadObservablesCache.computeIfAbsent(Long.valueOf(j), new Function() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda26
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OcMessengerVrApi.this.m276xe54c2037(j, (Long) obj);
            }
        });
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(computeIfAbsent, "getThreadAndParticipantsObservable should not return null.");
        return computeIfAbsent;
    }

    public static /* synthetic */ void lambda$markThreadAsRead$21(Object obj) throws Exception {
    }

    public static /* synthetic */ void lambda$markThreadAsRead$22(Throwable th) throws Exception {
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public boolean getEnableArmadilloConnection() {
        return false;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    @Cleanup
    public void logoutAndDeleteData() {
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public void shrinkMemory() {
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public void startNetworking(@Nullable MessengerNetworkCallback messengerNetworkCallback) {
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public void stopNetworking() {
    }

    public static AbstractC04200jz<OcMessengerManagerUpdateResult> createMessengerManagerUpdatesObservable(AbstractC04140jt<MessengerManagerJNI> abstractC04140jt) {
        return C12U.A03(new C0BF(abstractC04140jt.A07(new C13M() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda21
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC068113u A02;
                A02 = AbstractC04200jz.A02(new InterfaceC068213v() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda5
                    @Override // kotlin.InterfaceC068213v
                    public final void subscribe(InterfaceC04190jy interfaceC04190jy) {
                        MessengerManagerJNI.this.mCallback = new MessengerManagerJNI.Callback() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi.7
                            @Override // com.oculus.messenger.manager.MessengerManagerJNI.Callback
                            public void onNewMessage(long j, Message message) {
                                InterfaceC04190jy.this.onNext(new OcMessengerManagerUpdateResult(j, OcMessengerManagerUpdateResult.UpdateResultType.NEW_MESSAGE));
                            }

                            @Override // com.oculus.messenger.manager.MessengerManagerJNI.Callback
                            public void onThreadDeletion(long j) {
                                InterfaceC04190jy.this.onNext(new OcMessengerManagerUpdateResult(j, OcMessengerManagerUpdateResult.UpdateResultType.THREAD_DELETION));
                            }

                            @Override // com.oculus.messenger.manager.MessengerManagerJNI.Callback
                            public void onThreadUpdate(Thread thread, boolean z) {
                                InterfaceC04190jy.this.onNext(new OcMessengerManagerUpdateResult(thread.mThreadKey, OcMessengerManagerUpdateResult.UpdateResultType.THREAD_UPDATE));
                            }

                            @Override // com.oculus.messenger.manager.MessengerManagerJNI.Callback
                            public void onUnreadThreadCountsUpdate(Map<String, Long> map) {
                                InterfaceC04190jy.this.onNext(new OcMessengerManagerUpdateResult(0L, OcMessengerManagerUpdateResult.UpdateResultType.THREAD_UNREAD_COUNT));
                            }
                        };
                    }
                });
                return A02;
            }
        }).A0F(new C13Q() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda14
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A0Q()));
    }

    public static /* synthetic */ MessengerParticipant[] lambda$getParticipantListObservable$7(Pair pair) throws Exception {
        return (MessengerParticipant[]) pair.second;
    }

    public static /* synthetic */ MessengerThread lambda$getThreadObservable$5(Pair pair) throws Exception {
        return (MessengerThread) pair.first;
    }

    public static /* synthetic */ void lambda$markThreadAsRead$20(ThreadKey threadKey) throws Exception {
    }

    public static /* synthetic */ void lambda$markThreadAsRead$23(ThreadKey threadKey) throws Exception {
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> addParticipantsToGroup(long j, List<Long> list) {
        throw C1Gd.A0t("Operation not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<MessengerThread> createGroupThreadWithInitialMessage(List<Long> list, String str, EncryptionType encryptionType) {
        if (encryptionType == EncryptionType.OPEN) {
            return createGroupThreadWithInitialMessage(list, str);
        }
        throw C1Gd.A0t("Thread Type not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> demoteParticipantFromAdminInGroup(long j, long j2) {
        throw C1Gd.A0t("Operation not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 getApiReadyCompletable() {
        return this.mApiReadyCompletable;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerContact[]> getContactListObservable(AbstractC04200jz<Integer> abstractC04200jz, EncryptionType encryptionType) {
        if (encryptionType == EncryptionType.OPEN) {
            return getContactListObservable(abstractC04200jz);
        }
        throw C1Gd.A0t("Thread Type not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerMessage[]> getMessageListObservable(ThreadKey threadKey, AbstractC04200jz<Integer> abstractC04200jz, EncryptionType encryptionType) {
        if (encryptionType == EncryptionType.OPEN) {
            return getMessageListObservable(threadKey, abstractC04200jz);
        }
        throw C1Gd.A0t("Thread Type not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerMessage[]> getOcMessageListObservable(ThreadKey threadKey, AbstractC04200jz<Integer> abstractC04200jz) {
        throw C1Gd.A0t("getOcMessageListObservable() using graphql is not supported in OC chat");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerThread[]> getOcThreadListObservable(AbstractC04200jz<Integer> abstractC04200jz) {
        throw C1Gd.A0t("getOcThreadListObservable() using graphql is not supported in OC chat");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerParticipant[]> getParticipantListObservable(long j, EncryptionType encryptionType) {
        if (encryptionType == EncryptionType.OPEN) {
            return getParticipantListObservable(j);
        }
        throw C1Gd.A0t("Thread Type not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerThread[]> getThreadListObservable(AbstractC04200jz<Integer> abstractC04200jz) {
        return ThreadListObservableUtil.createThreadListObservable(this.mOcApiConfigSingle, this.mOcUserPictureUrlsQueryHandlerSingle, this.mMessengerManagerSingle, abstractC04200jz, this.mMessengerManagerUpdatesObservable, this.mThreadParticipantsPictureUrlsCache);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerThread> getThreadObservable(ThreadKey threadKey) {
        if (threadKey.mEncryptionType != EncryptionType.OPEN) {
            throw C1Gd.A0t("Thread Type not supported");
        }
        AbstractC04200jz<Pair<MessengerThread, MessengerParticipant[]>> threadAndParticipantsObservable = getThreadAndParticipantsObservable(C1Gd.A0A(threadKey));
        OcMessengerVrApi$$ExternalSyntheticLambda20 ocMessengerVrApi$$ExternalSyntheticLambda20 = new C13M() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda20
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return ((Pair) obj).first;
            }
        };
        C13F.A04(ocMessengerVrApi$$ExternalSyntheticLambda20, "mapper is null");
        return C12U.A03(new C05A(threadAndParticipantsObservable, ocMessengerVrApi$$ExternalSyntheticLambda20));
    }

    /* renamed from: lambda$createGroupThreadWithInitialMessage$11$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AbstractC04140jt m274xae62c75b(final List list, final String str, Pair pair) {
        final MessengerManagerJNI messengerManagerJNI = (MessengerManagerJNI) pair.first;
        final OcApiConfig ocApiConfig = (OcApiConfig) pair.second;
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda7
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                OcMessengerVrApi.this.m273xeb765dfc(messengerManagerJNI, list, str, ocApiConfig, interfaceC067913r);
            }
        });
    }

    /* renamed from: lambda$getMessageListObservable$6$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AbstractC04200jz m275x475a74a5(AbstractC04200jz abstractC04200jz, ThreadKey threadKey, Long l) {
        return MessageListObservableUtil.createMessageListObservable(this.mOcApiConfigSingle, this.mOcUserPictureUrlsQueryHandlerSingle, this.mMessengerManagerSingle, abstractC04200jz, this.mMessengerManagerUpdatesObservable, C1Gd.A0A(threadKey), this.mThreadParticipantsPictureUrlsCache);
    }

    /* renamed from: lambda$getThreadAndParticipantsObservable$24$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AbstractC04200jz m276xe54c2037(long j, Long l) {
        return ThreadObservableUtil.createThreadAndParticipantsObservable(this.mOcApiConfigSingle, this.mOcUserPictureUrlsQueryHandlerSingle, this.mOcThreadParticipantsBlockStatusQueryHandlerSingle, this.mMessengerManagerSingle, this.mMessengerManagerUpdatesObservable, this.mThreadParticipantsPictureUrlsCache, j);
    }

    /* renamed from: lambda$markThreadAsRead$19$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AnonymousClass143 m278xe1726976(final ThreadKey threadKey, Pair pair) throws Exception {
        final MessengerManagerJNI messengerManagerJNI = (MessengerManagerJNI) pair.first;
        final MessengerMessage[] messengerMessageArr = (MessengerMessage[]) pair.second;
        return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda4
            @Override // kotlin.AnonymousClass144
            public final void subscribe(AnonymousClass146 anonymousClass146) {
                OcMessengerVrApi.this.m277x1e860017(messengerManagerJNI, threadKey, messengerMessageArr, anonymousClass146);
            }
        });
    }

    /* renamed from: lambda$muteThread$14$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m279lambda$muteThread$14$comoculusmessengervrocOcMessengerVrApi(MessengerManagerJNI messengerManagerJNI, final long j, int i, final Date date, final AnonymousClass146 anonymousClass146) throws Exception {
        messengerManagerJNI.muteThreadWrapped(j, i, new MessengerManagerJNI.MutationCallback() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi.4
            @Override // com.oculus.messenger.manager.MessengerManagerJNI.MutationCallback
            public void onResult(boolean z, @Nullable String str) {
                String A0C = (str == null || str.isEmpty()) ? "" : C03K.A0C(" (", str, ")");
                if (!z) {
                    C0P1.A0A(OcMessengerVrApi.TAG, "Muting thread failed (threadKey = %d)%s", Long.valueOf(j), A0C);
                    anonymousClass146.onError(new Throwable(A0C));
                }
                anonymousClass146.onComplete();
            }
        });
    }

    /* renamed from: lambda$muteThread$15$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ C0k3 m280lambda$muteThread$15$comoculusmessengervrocOcMessengerVrApi(final long j, final int i, final Date date, final MessengerManagerJNI messengerManagerJNI) {
        return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda3
            @Override // kotlin.AnonymousClass144
            public final void subscribe(AnonymousClass146 anonymousClass146) {
                OcMessengerVrApi.this.m279lambda$muteThread$14$comoculusmessengervrocOcMessengerVrApi(messengerManagerJNI, j, i, date, anonymousClass146);
            }
        });
    }

    /* renamed from: lambda$new$3$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ InterfaceC067613o m282lambda$new$3$comoculusmessengervrocOcMessengerVrApi(final OcApiConfig ocApiConfig) throws Exception {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda8
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                OcMessengerVrApi.this.m281lambda$new$2$comoculusmessengervrocOcMessengerVrApi(ocApiConfig, interfaceC067913r);
            }
        });
    }

    /* renamed from: lambda$removeParticipantFromGroup$12$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m283x409afe04(MessengerManagerJNI messengerManagerJNI, final long j, final long j2, final InterfaceC067913r interfaceC067913r) throws Exception {
        messengerManagerJNI.removeParticipantFromThread(j, j2, new MessengerManagerJNI.MutationCallback() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi.3
            @Override // com.oculus.messenger.manager.MessengerManagerJNI.MutationCallback
            public void onResult(boolean z, @Nullable String str) {
                String A0C = (str == null || str.isEmpty()) ? "" : C03K.A0C(" (", str, ")");
                String str2 = OcMessengerVrApi.TAG;
                Long valueOf = Long.valueOf(j);
                Long valueOf2 = Long.valueOf(j2);
                Boolean valueOf3 = Boolean.valueOf(z);
                C0P1.A0A(str2, "Removing participant from thread finished: threadKey = %d, participantId = %d, is successful = %b%s", valueOf, valueOf2, valueOf3, A0C);
                interfaceC067913r.onSuccess(valueOf3);
            }
        });
    }

    /* renamed from: lambda$removeParticipantFromGroup$13$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ AbstractC04140jt m284x3876763(final long j, final long j2, final MessengerManagerJNI messengerManagerJNI) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda6
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                OcMessengerVrApi.this.m283x409afe04(messengerManagerJNI, j, j2, interfaceC067913r);
            }
        });
    }

    /* renamed from: lambda$unmuteThread$16$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m285xc4c366f6(MessengerManagerJNI messengerManagerJNI, final long j, final AnonymousClass146 anonymousClass146) throws Exception {
        messengerManagerJNI.muteThreadWrapped(j, 0, new MessengerManagerJNI.MutationCallback() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi.5
            @Override // com.oculus.messenger.manager.MessengerManagerJNI.MutationCallback
            public void onResult(boolean z, @Nullable String str) {
                String A0C = (str == null || str.isEmpty()) ? "" : C03K.A0C(" (", str, ")");
                if (!z) {
                    C0P1.A0A(OcMessengerVrApi.TAG, "Unmuting thread failed (threadKey = %d)%s", Long.valueOf(j), A0C);
                    anonymousClass146.onError(new Throwable(A0C));
                }
                anonymousClass146.onComplete();
            }
        });
    }

    /* renamed from: lambda$unmuteThread$17$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ C0k3 m286x87afd055(final long j, final MessengerManagerJNI messengerManagerJNI) {
        return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda2
            @Override // kotlin.AnonymousClass144
            public final void subscribe(AnonymousClass146 anonymousClass146) {
                OcMessengerVrApi.this.m285xc4c366f6(messengerManagerJNI, j, anonymousClass146);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> leaveGroup(long j) {
        throw C1Gd.A0t("Operation not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    @Cleanup
    public void logout() {
        this.mCompositeDisposable.A01();
        this.threadObservablesCache.clear();
        this.messageListObservablesCache.clear();
        this.mMessengerManagerSingle.A0G(new C13Q() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda13
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                ((MessengerManagerJNI) obj).onDestroy();
            }
        }, C13G.A02);
        this.mHandler.removeCallbacksAndMessages(null);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 markThreadAsRead(final ThreadKey threadKey) {
        if (threadKey.mEncryptionType != EncryptionType.OPEN) {
            throw C1Gd.A0t("Thread Type not supported");
        }
        AbstractC04200jz<MessengerMessage[]> abstractC04200jz = this.messageListObservablesCache.get(threadKey.mThreadKeyValue);
        if (abstractC04200jz == null) {
            return C12U.A00(C0DV.A00);
        }
        AbstractC04200jz A0W = C1Ge.A0W(C12U.A00(new C00990As(AbstractC04140jt.A02(this.mMessengerManagerSingle, abstractC04200jz.A0N(), new C13T() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda12
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        }), new C13M() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda18
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return OcMessengerVrApi.this.m278xe1726976(threadKey, (Pair) obj);
            }
        })).A01(new C13V() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda9
            @Override // kotlin.C13V
            public final void run() {
            }
        }).A02());
        this.mCompositeDisposable.A1B(AbstractC04200jz.A0A(A0W, new C13V() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda10
            @Override // kotlin.C13V
            public final void run() {
            }
        }, new C13Q() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda16
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }, new C13Q() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda15
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }, C13G.A01));
        return C12U.A00(new C0BH(A0W));
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 muteThread(long j, Date date, EncryptionType encryptionType) {
        if (encryptionType == EncryptionType.OPEN) {
            return muteThread(j, date);
        }
        throw C1Gd.A0t("Thread Type not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> promoteParticipantAsAdminInGroup(long j, long j2) {
        throw C1Gd.A0t("Operation not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> removeParticipantFromGroup(long j, long j2, EncryptionType encryptionType) {
        if (encryptionType == EncryptionType.OPEN) {
            return removeParticipantFromGroup(j, j2);
        }
        throw C1Gd.A0t("Thread Type not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 sendTextMessage(final ThreadKey threadKey, final String str, @Nullable String str2, @Nullable Number number) {
        if (threadKey.mEncryptionType == EncryptionType.OPEN) {
            return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMessengerManagerSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda24
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    C0k3 A0d;
                    A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda1
                        @Override // kotlin.AnonymousClass144
                        public final void subscribe(AnonymousClass146 anonymousClass146) {
                            OcMessengerVrApi.lambda$sendTextMessage$8(MessengerManagerJNI.this, r2, r3, anonymousClass146);
                        }
                    });
                    return A0d;
                }
            });
        }
        throw C1Gd.A0t("Thread Type not supported");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 unmuteThread(long j, EncryptionType encryptionType) {
        if (encryptionType == EncryptionType.OPEN) {
            return unmuteThread(j);
        }
        throw C1Gd.A0t("Thread Type not supported");
    }

    @SuppressLint({"BadMethodUse-android.os.HandlerThread._Constructor", "BadMethodUse-java.lang.Thread.start"})
    public OcMessengerVrApi(AbstractC04140jt<OcApiConfig> abstractC04140jt, @Nullable Integer num, @Nullable String str, AbstractC04140jt<Optional<OcUserPictureUrlsQueryHandler>> abstractC04140jt2, AbstractC04140jt<Optional<OcThreadParticipantsBlockStatusQueryHandler>> abstractC04140jt3) {
        this.mCompositeDisposable = new C04130js();
        this.threadObservablesCache = Collections.synchronizedMap(AnonymousClass001.A0p());
        this.messageListObservablesCache = Collections.synchronizedMap(AnonymousClass001.A0p());
        this.mThreadParticipantsPictureUrlsCache = Collections.synchronizedMap(AnonymousClass001.A0p());
        if (num != null) {
            C0P1.A00(num.intValue());
        }
        AbstractC04140jt<OcApiConfig> A08 = abstractC04140jt.A08();
        this.mOcApiConfigSingle = A08;
        this.mOcUserPictureUrlsQueryHandlerSingle = abstractC04140jt2.A08();
        this.mOcThreadParticipantsBlockStatusQueryHandlerSingle = abstractC04140jt3.A08();
        HandlerThread handlerThread = new HandlerThread("ChatsWorkerThread");
        this.mHandlerThread = handlerThread;
        handlerThread.start();
        this.mHandler = new Handler(this.mHandlerThread.getLooper());
        AbstractC04140jt<MessengerManagerJNI> A082 = A08.A0D(new C13M() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda17
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return OcMessengerVrApi.this.m282lambda$new$3$comoculusmessengervrocOcMessengerVrApi((OcApiConfig) obj);
            }
        }).A08();
        this.mMessengerManagerSingle = A082;
        this.mApiReadyCompletable = C12U.A00(new C01410Dj(C12U.A00(new C0DA(A082))));
        this.mMessengerManagerUpdatesObservable = createMessengerManagerUpdatesObservable(A082);
    }

    public static /* synthetic */ void lambda$sendTextMessage$8(MessengerManagerJNI messengerManagerJNI, ThreadKey threadKey, String str, AnonymousClass146 anonymousClass146) throws Exception {
        if (messengerManagerJNI.sendMessageWrapped(C1Gd.A0A(threadKey), str)) {
            anonymousClass146.onComplete();
        } else {
            anonymousClass146.onError(new Throwable(AnonymousClass001.A0W(threadKey.mThreadKeyValue, AnonymousClass001.A0j("Failed to send message on threadKey = "))));
        }
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 archiveThread(ThreadKey threadKey) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<ThreadKey> cutoverOpenThread(ThreadKey threadKey) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 deleteThread(ThreadKey threadKey) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<ThreadKey> fetchAssociatedThreadWithParticipant(long j) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<ThreadKey> fetchCutoverOpenThreadKey(String str) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> getBooleanLocalUserSetting() {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerThread[]> getRequestThreadListObservable(AbstractC04200jz<Integer> abstractC04200jz) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<List<IdentityInfo>> getUserIdentityKey(long j) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 initiateCutoverMigration(ThreadKey threadKey) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> isCutoverThread(ThreadKey threadKey) {
        throw C1Gd.A0t("unsupported method");
    }

    /* renamed from: lambda$createGroupThreadWithInitialMessage$10$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m273xeb765dfc(MessengerManagerJNI messengerManagerJNI, final List list, String str, final OcApiConfig ocApiConfig, final InterfaceC067913r interfaceC067913r) throws Exception {
        messengerManagerJNI.createGroupThreadWrapped(list.stream().mapToLong(new ToLongFunction() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda31
            @Override // java.util.function.ToLongFunction
            public final long applyAsLong(Object obj) {
                return C1Ge.A06(obj);
            }
        }).toArray(), str, new MessengerManagerJNI.GetThreadCallback() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi.2
            @Override // com.oculus.messenger.manager.MessengerManagerJNI.GetThreadCallback
            public void onResult(@Nullable Thread thread, @Nullable String str2) {
                String A05 = (str2 == null || str2.isEmpty()) ? "" : C03K.A05(": ", str2);
                if (thread == null) {
                    C0P1.A0A(OcMessengerVrApi.TAG, "createGroupThread failed (participantContactIds = %s)%s", list, A05);
                    return;
                }
                OcMessengerThread.Builder builder = new OcMessengerThread.Builder();
                builder.mOcThread = thread;
                builder.mThreadType = ThreadType.GROUP;
                builder.mViewerId = ocApiConfig.mUserId;
                interfaceC067913r.onSuccess(builder.build());
            }
        });
    }

    /* renamed from: lambda$markThreadAsRead$18$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m277x1e860017(MessengerManagerJNI messengerManagerJNI, ThreadKey threadKey, MessengerMessage[] messengerMessageArr, final AnonymousClass146 anonymousClass146) throws Exception {
        messengerManagerJNI.markThreadReadWrapped(C1Gd.A0A(threadKey), messengerMessageArr[messengerMessageArr.length - 1].getTimestampMs(), new MessengerManagerJNI.MutationCallback() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi.6
            @Override // com.oculus.messenger.manager.MessengerManagerJNI.MutationCallback
            public void onResult(boolean z, @Nullable String str) {
                if (z) {
                    anonymousClass146.onComplete();
                }
            }
        });
    }

    /* renamed from: lambda$new$2$com-oculus-messengervr-oc-OcMessengerVrApi, reason: not valid java name */
    public /* synthetic */ void m281lambda$new$2$comoculusmessengervrocOcMessengerVrApi(OcApiConfig ocApiConfig, InterfaceC067913r interfaceC067913r) throws Exception {
        ocApiConfig.getUserAgent();
        MessengerManagerJNI messengerManagerJNI = new MessengerManagerJNI(ocApiConfig.getUserAgent());
        String str = ocApiConfig.mUserId;
        if (str.equals("")) {
            str = "0";
        }
        messengerManagerJNI.init(Long.valueOf(str).longValue(), ocApiConfig.mAccessToken, ocApiConfig.mAppId, ocApiConfig.getDeviceId(), ocApiConfig.getDbsPath(), new Executor() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi.1
            @Override // java.util.concurrent.Executor
            public void execute(Runnable runnable) {
                OcMessengerVrApi.this.mHandler.post(runnable);
            }
        });
        interfaceC067913r.onSuccess(messengerManagerJNI);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 reportConversationforTamThread(String str, long j, @Nullable Long l, long j2, ImmutableList<String> immutableList, @Nullable String str2) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 sendAudioMessage(ThreadKey threadKey, @Nullable String str, String str2, long j) {
        throw C1Gd.A0t("sendAudioMessage() is not supported in OC chat");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 sendImageMessage(ThreadKey threadKey, String str) {
        throw C1Gd.A0t("sendImageMessage() is not supported in OC chat");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<String> sendStickerMessage(long j, long j2, EncryptionType encryptionType) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 sendTextMessageReaction(long j, String str, long j2, String str2) {
        throw C1Gd.A0t("sendTextMessageReaction() is not supported in OC chat");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> setBooleanLocalUserSetting(Boolean bool) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 undoCutover(ThreadKey threadKey) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 unsendMessage(ThreadKey threadKey, String str) {
        throw C1Gd.A0t("unsendMessage() is not supported in OC chat");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 updateThreadName(long j, String str, EncryptionType encryptionType) {
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<MessengerThread> upsertOneToOneThreadWithInitialMessage(long j, String str, EncryptionType encryptionType) {
        Long valueOf = Long.valueOf(j);
        C0k3 sendTextMessage = sendTextMessage(new ThreadKey(valueOf, valueOf, null, EncryptionType.OPEN, true), str, null, null);
        AbstractC04140jt<MessengerThread> A0N = getThreadObservable(new ThreadKey(valueOf, valueOf, null, encryptionType, true)).A0N();
        C13F.A04(A0N, "next is null");
        return C12U.A05(new C01040Ay(sendTextMessage, A0N));
    }

    @SuppressLint({"BadMethodUse-android.os.HandlerThread._Constructor", "BadMethodUse-java.lang.Thread.start"})
    public OcMessengerVrApi(AbstractC04140jt<OcApiConfig> abstractC04140jt, AbstractC04140jt<OcUserPictureUrlsQueryHandler> abstractC04140jt2, AbstractC04140jt<OcThreadParticipantsBlockStatusQueryHandler> abstractC04140jt3, @Nullable Integer num, @Nullable String str) {
        this(abstractC04140jt, num, str, (AbstractC04140jt<Optional<OcUserPictureUrlsQueryHandler>>) abstractC04140jt2.A0E(new C13M() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda23
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return Optional.of(obj);
            }
        }), (AbstractC04140jt<Optional<OcThreadParticipantsBlockStatusQueryHandler>>) abstractC04140jt3.A0E(new C13M() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda22
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return Optional.of(obj);
            }
        }));
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<MessengerThread> createGroupThreadWithInitialMessage(final List<Long> list, final String str) {
        return MutationObservableUtil.wrapMutationSingle(AbstractC04140jt.A02(this.mMessengerManagerSingle, this.mOcApiConfigSingle, new C13T() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda11
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        }), this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda30
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OcMessengerVrApi.this.m274xae62c75b(list, str, (Pair) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerContact[]> getContactListObservable(AbstractC04200jz<Integer> abstractC04200jz) {
        return AbstractC04200jz.A08(new MessengerContact[0]);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerMessage[]> getMessageListObservable(final ThreadKey threadKey, final AbstractC04200jz<Integer> abstractC04200jz) {
        return this.messageListObservablesCache.computeIfAbsent(threadKey.mThreadKeyValue, new Function() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda29
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OcMessengerVrApi.this.m275x475a74a5(abstractC04200jz, threadKey, (Long) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04200jz<MessengerParticipant[]> getParticipantListObservable(long j) {
        AbstractC04200jz<Pair<MessengerThread, MessengerParticipant[]>> threadAndParticipantsObservable = getThreadAndParticipantsObservable(j);
        OcMessengerVrApi$$ExternalSyntheticLambda19 ocMessengerVrApi$$ExternalSyntheticLambda19 = new C13M() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda19
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return ((Pair) obj).second;
            }
        };
        C13F.A04(ocMessengerVrApi$$ExternalSyntheticLambda19, "mapper is null");
        return C12U.A03(new C05A(threadAndParticipantsObservable, ocMessengerVrApi$$ExternalSyntheticLambda19));
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 muteThread(final long j, final Date date) {
        int m;
        if (date == null) {
            m = -1;
        } else {
            long time = date.getTime() - new Date().getTime();
            if (time <= 0) {
                return C12U.A00(C0DV.A00);
            }
            m = OcMessengerVrApi$$ExternalSyntheticBackport0.m(time / 1000);
        }
        final int intValue = Integer.valueOf(m).intValue();
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMessengerManagerSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda27
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OcMessengerVrApi.this.m280lambda$muteThread$15$comoculusmessengervrocOcMessengerVrApi(j, intValue, date, (MessengerManagerJNI) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<Boolean> removeParticipantFromGroup(final long j, final long j2) {
        return MutationObservableUtil.wrapMutationSingle(this.mMessengerManagerSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda28
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OcMessengerVrApi.this.m284x3876763(j, j2, (MessengerManagerJNI) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public AbstractC04140jt<String> sendStickerMessage(long j, long j2) {
        return AbstractC04140jt.A04(null);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    @Deprecated
    public C0k3 sendTextMessage(ThreadKey threadKey, String str) {
        return sendTextMessage(threadKey, str, null, null);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 unmuteThread(final long j) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMessengerManagerSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.oc.OcMessengerVrApi$$ExternalSyntheticLambda25
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OcMessengerVrApi.this.m286x87afd055(j, (MessengerManagerJNI) obj);
            }
        });
    }

    @Override // com.oculus.messengervr.interfaces.MessengerVrApi
    public C0k3 updateThreadName(long j, String str) {
        throw C1Gd.A0t("updateThreadName() is not supported in OC chat");
    }
}
