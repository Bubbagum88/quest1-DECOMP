package com.oculus.messengervr.oc;

import android.annotation.TargetApi;
import android.text.TextUtils;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messenger.manager.MessengerManagerJNI;
import com.oculus.messenger.models.Participant;
import com.oculus.messenger.models.Thread;
import com.oculus.messengervr.common.utils.Quadruplet;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.interfaces.ThreadType;
import com.oculus.messengervr.oc.ThreadObservableUtil;
import com.oculus.messengervr.oc.models.OcMessengerParticipant;
import com.oculus.messengervr.oc.models.OcMessengerThread;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.Set;
import java.util.function.Consumer;
import java.util.function.Predicate;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C068413x;
import kotlin.C0P1;
import kotlin.C12Z;
import kotlin.C13L;
import kotlin.C13M;
import kotlin.C13N;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.InterfaceC04190jy;
import kotlin.InterfaceC067413f;
import kotlin.InterfaceC068113u;
import kotlin.InterfaceC068213v;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ThreadObservableUtil {
    public static final String TAG = "ThreadObservableUtil";

    /* renamed from: com.oculus.messengervr.oc.ThreadObservableUtil$1, reason: invalid class name */
    public class AnonymousClass1 implements MessengerManagerJNI.GetThreadCallback {
        public final /* synthetic */ OcApiConfig val$apiConfig;
        public final /* synthetic */ Consumer val$disposableConsumer;
        public final /* synthetic */ Consumer val$errorConsumer;
        public final /* synthetic */ Optional val$participantsBlockStatusQueryHandler;
        public final /* synthetic */ Consumer val$resultConsumer;
        public final /* synthetic */ long val$threadKey;
        public final /* synthetic */ Map val$userPictureUrlsCache;
        public final /* synthetic */ Optional val$userPictureUrlsQueryHandler;

        public AnonymousClass1(Consumer consumer, long j, OcApiConfig ocApiConfig, Map map, Optional optional, Consumer consumer2, Optional optional2, Consumer consumer3) {
            this.val$errorConsumer = consumer;
            this.val$threadKey = j;
            this.val$apiConfig = ocApiConfig;
            this.val$userPictureUrlsCache = map;
            this.val$participantsBlockStatusQueryHandler = optional;
            this.val$resultConsumer = consumer2;
            this.val$userPictureUrlsQueryHandler = optional2;
            this.val$disposableConsumer = consumer3;
        }

        public static /* synthetic */ void lambda$onResult$2(final Consumer consumer, Optional optional, OcApiConfig ocApiConfig, final Map map, final Pair pair) throws Exception {
            consumer.accept(C1Gf.A09(pair.first, pair.second));
            if (optional.isPresent()) {
                ThreadObservableUtil.createPatchedThreadPictureUrlsObservable((OcUserPictureUrlsQueryHandler) optional.get(), ocApiConfig.mUserId, map, (OcMessengerThread) pair.first).A0G(new C13Q() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$1$$ExternalSyntheticLambda0
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        ThreadObservableUtil.AnonymousClass1.lambda$onResult$0(pair, map, consumer, (MessengerThread) obj);
                    }
                }, new C13Q() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$1$$ExternalSyntheticLambda2
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        C0P1.A04(ThreadObservableUtil.TAG, "patchThreadPictureUrls throw:", (Throwable) obj);
                    }
                });
            }
        }

        @Override // com.oculus.messenger.manager.MessengerManagerJNI.GetThreadCallback
        public void onResult(@Nullable Thread thread, @Nullable String str) {
            if (str != null) {
                C0P1.A0A(ThreadObservableUtil.TAG, "Failed to get thread: %s", str);
                Consumer consumer = this.val$errorConsumer;
                if (C03K.A05("Failed to get thread: ", str) == null) {
                    str = "";
                }
                C1Gf.A0d(str, consumer);
                return;
            }
            AbstractC04140jt<Pair<OcMessengerThread, MessengerParticipant[]>> createPatchedThreadAndParticipantsSingle = ThreadObservableUtil.createPatchedThreadAndParticipantsSingle(thread, this.val$threadKey, this.val$apiConfig.mUserId, this.val$userPictureUrlsCache, this.val$participantsBlockStatusQueryHandler);
            final Consumer consumer2 = this.val$resultConsumer;
            final Optional optional = this.val$userPictureUrlsQueryHandler;
            final OcApiConfig ocApiConfig = this.val$apiConfig;
            final Map map = this.val$userPictureUrlsCache;
            this.val$disposableConsumer.accept(createPatchedThreadAndParticipantsSingle.A0G(new C13Q() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$1$$ExternalSyntheticLambda1
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    ThreadObservableUtil.AnonymousClass1.lambda$onResult$2(consumer2, optional, ocApiConfig, map, (Pair) obj);
                }
            }, new C13Q() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$1$$ExternalSyntheticLambda3
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    C0P1.A04(ThreadObservableUtil.TAG, "createPatchedThreadAndParticipantsSingle throw:", (Throwable) obj);
                }
            }));
        }

        public static /* synthetic */ void lambda$onResult$0(Pair pair, Map map, Consumer consumer, MessengerThread messengerThread) throws Exception {
            messengerThread.getThreadKey();
            ThreadObservableUtil.setParticipantProfilePictureUrls((OcMessengerParticipant[]) pair.second, map);
            consumer.accept(C1Gf.A09(messengerThread, pair.second));
        }
    }

    public static AbstractC04140jt<Pair<OcMessengerThread, MessengerParticipant[]>> createPatchedThreadAndParticipantsSingle(@Nullable final Thread thread, long j, final String str, final Map<String, String> map, Optional<OcThreadParticipantsBlockStatusQueryHandler> optional) {
        final OcMessengerParticipant[] messengerParticipants = getMessengerParticipants(thread);
        final ThreadType threadType = thread == null ? ThreadType.UNSUPPORTED : thread.mType.equals(ThreadListObservableUtil.GROUP) ? ThreadType.GROUP : ThreadType.ONE_TO_ONE;
        OcMessengerThread.Builder builder = new OcMessengerThread.Builder();
        builder.mOcThread = thread;
        builder.mThreadType = threadType;
        builder.mViewerId = str;
        if (thread != null) {
            builder.mPatchedThreadPictureUrls = patchThreadWithCachedUserPictureUrls(messengerParticipants, str, map);
            setParticipantProfilePictureUrls(messengerParticipants, map);
        } else {
            Long valueOf = Long.valueOf(j);
            builder.mPatchedThreadKey = new ThreadKey(valueOf, valueOf, null, EncryptionType.OPEN, true);
        }
        final OcMessengerThread build = builder.build();
        return (!optional.isPresent() || thread == null) ? AbstractC04140jt.A04(C1Gf.A09(build, messengerParticipants)) : OcGraphQLQueryObservableUtil.createQueryParticipantsBlockStatusSingle(optional.get(), Long.toString(C1Gd.A0A(build.getThreadKey()))).A0E(new C13M() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda8
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return ThreadObservableUtil.lambda$createPatchedThreadAndParticipantsSingle$8(OcMessengerThread.this, messengerParticipants, thread, threadType, str, map, (Set) obj);
            }
        });
    }

    public static OcMessengerParticipant[] getMessengerParticipants(@Nullable Thread thread) {
        if (thread == null) {
            return new OcMessengerParticipant[0];
        }
        Participant[] participantArr = thread.mParticipants;
        int length = participantArr.length;
        OcMessengerParticipant[] ocMessengerParticipantArr = new OcMessengerParticipant[length];
        for (int i = 0; i < length; i++) {
            OcMessengerParticipant.Builder builder = new OcMessengerParticipant.Builder();
            builder.mOcParticipant = participantArr[i];
            ocMessengerParticipantArr[i] = builder.build();
        }
        return ocMessengerParticipantArr;
    }

    public static /* synthetic */ Pair lambda$createPatchedThreadAndParticipantsSingle$8(OcMessengerThread ocMessengerThread, OcMessengerParticipant[] ocMessengerParticipantArr, Thread thread, ThreadType threadType, String str, Map map, Set set) throws Exception {
        for (int i = 0; i < ocMessengerParticipantArr.length; i++) {
            OcMessengerParticipant ocMessengerParticipant = ocMessengerParticipantArr[i];
            OcMessengerParticipant.Builder builder = new OcMessengerParticipant.Builder();
            OcMessengerParticipant.Builder.access$100(builder, ocMessengerParticipant);
            builder.mPatchedIsUserBlocked = Boolean.valueOf(set.contains(Long.toString(ocMessengerParticipant.getParticipantId())));
            ocMessengerParticipantArr[i] = builder.build();
        }
        OcMessengerThread.Builder builder2 = new OcMessengerThread.Builder();
        builder2.mOcThread = thread;
        builder2.mThreadType = threadType;
        builder2.mViewerId = str;
        builder2.mPatchedThreadPictureUrls = patchThreadWithCachedUserPictureUrls(ocMessengerParticipantArr, str, map);
        return C1Gf.A09(builder2.build(), ocMessengerParticipantArr);
    }

    public static void setParticipantProfilePictureUrls(OcMessengerParticipant[] ocMessengerParticipantArr, Map<String, String> map) {
        for (int i = 0; i < ocMessengerParticipantArr.length; i++) {
            OcMessengerParticipant ocMessengerParticipant = ocMessengerParticipantArr[i];
            String l = Long.toString(ocMessengerParticipant.getParticipantId());
            OcMessengerParticipant.Builder builder = new OcMessengerParticipant.Builder();
            OcMessengerParticipant.Builder.access$100(builder, ocMessengerParticipant);
            builder.mProfilePictureUrl = C1Gf.A0O(l, map);
            ocMessengerParticipantArr[i] = builder.build();
        }
    }

    public static AbstractC04140jt<MessengerThread> createPatchedThreadPictureUrlsObservable(OcUserPictureUrlsQueryHandler ocUserPictureUrlsQueryHandler, final String str, Map<String, String> map, final OcMessengerThread ocMessengerThread) {
        return OcGraphQLQueryObservableUtil.createQueryNamesAndProfilePicsSingle(ocUserPictureUrlsQueryHandler, ocMessengerThread.mParticipantIds, map, C1Gd.A0A(ocMessengerThread.getThreadKey())).A0E(new C13M() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda7
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return ThreadObservableUtil.lambda$createPatchedThreadPictureUrlsObservable$9(OcMessengerThread.this, str, (Map) obj);
            }
        });
    }

    public static MessengerManagerJNI.GetThreadCallback createThreadAndParticipantsObserverCallback(OcApiConfig ocApiConfig, Optional<OcUserPictureUrlsQueryHandler> optional, Optional<OcThreadParticipantsBlockStatusQueryHandler> optional2, Map<String, String> map, long j, Consumer<Pair<MessengerThread, MessengerParticipant[]>> consumer, Consumer<Throwable> consumer2, Consumer<InterfaceC067413f> consumer3) {
        return new AnonymousClass1(consumer2, j, ocApiConfig, map, optional2, consumer, optional, consumer3);
    }

    public static AbstractC04200jz<OcMessengerManagerUpdateResult> createThreadUpdatesObservable(AbstractC04200jz<OcMessengerManagerUpdateResult> abstractC04200jz, final long j) {
        return C1Gd.A0a(abstractC04200jz, new C13L() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda9
            @Override // kotlin.C13L
            public final boolean test(Object obj) {
                return ThreadObservableUtil.lambda$createThreadUpdatesObservable$7(j, (OcMessengerManagerUpdateResult) obj);
            }
        });
    }

    public static /* synthetic */ Quadruplet lambda$createThreadAndParticipantsObservable$1(OcApiConfig ocApiConfig, Optional optional, Optional optional2, MessengerManagerJNI messengerManagerJNI, OcMessengerManagerUpdateResult ocMessengerManagerUpdateResult) throws Exception {
        return new Quadruplet(ocApiConfig, optional, optional2, messengerManagerJNI);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ InterfaceC068113u lambda$createThreadAndParticipantsObservable$3(final long j, final Map map, Quadruplet quadruplet) throws Exception {
        final OcApiConfig ocApiConfig = (OcApiConfig) quadruplet.first;
        final Optional optional = (Optional) quadruplet.second;
        final Optional optional2 = (Optional) quadruplet.third;
        final MessengerManagerJNI messengerManagerJNI = (MessengerManagerJNI) quadruplet.forth;
        return AbstractC04200jz.A02(new InterfaceC068213v() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC068213v
            public final void subscribe(InterfaceC04190jy interfaceC04190jy) {
                MessengerManagerJNI messengerManagerJNI2 = MessengerManagerJNI.this;
                long j2 = j;
                OcApiConfig ocApiConfig2 = ocApiConfig;
                Optional optional3 = optional;
                messengerManagerJNI2.getThreadWrapped(j2, 0, new ThreadObservableUtil.AnonymousClass1(new MessageListObservableUtil$$ExternalSyntheticLambda14(interfaceC04190jy), j2, ocApiConfig2, map, optional2, new Consumer() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda10
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        InterfaceC04190jy.this.onNext(obj);
                    }
                }, optional3, new MessageListObservableUtil$$ExternalSyntheticLambda13(interfaceC04190jy)));
            }
        });
    }

    public static /* synthetic */ void lambda$createThreadAndParticipantsObservable$5(long j) throws Exception {
    }

    public static /* synthetic */ boolean lambda$createThreadUpdatesObservable$7(long j, OcMessengerManagerUpdateResult ocMessengerManagerUpdateResult) throws Exception {
        return ocMessengerManagerUpdateResult.mThreadKey == j && Constants.THREAD_UPDATE_RESULT_TYPES.contains(ocMessengerManagerUpdateResult.mUpdateResultType);
    }

    public static AbstractC04200jz<Pair<MessengerThread, MessengerParticipant[]>> createThreadAndParticipantsObservable(AbstractC04140jt<OcApiConfig> abstractC04140jt, AbstractC04140jt<Optional<OcUserPictureUrlsQueryHandler>> abstractC04140jt2, AbstractC04140jt<Optional<OcThreadParticipantsBlockStatusQueryHandler>> abstractC04140jt3, AbstractC04140jt<MessengerManagerJNI> abstractC04140jt4, AbstractC04200jz<OcMessengerManagerUpdateResult> abstractC04200jz, final Map<String, String> map, final long j) {
        return C1Ge.A0W(AbstractC04200jz.A03(abstractC04140jt.A06(), abstractC04140jt2.A06(), abstractC04140jt3.A06(), abstractC04140jt4.A06(), createThreadUpdatesObservable(abstractC04200jz, j).A0F(new C13Q() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }), new C13N() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda5
            @Override // kotlin.C13N
            public final Object apply(Object obj, Object obj2, Object obj3, Object obj4, Object obj5) {
                return new Quadruplet(obj, obj2, obj3, obj4);
            }
        }).A0H(new C13M() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda6
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return ThreadObservableUtil.lambda$createThreadAndParticipantsObservable$3(j, map, (Quadruplet) obj);
            }
        }).A0D(new C13V() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda1
            @Override // kotlin.C13V
            public final void run() {
            }
        }, new C13Q() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda3
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A0E(new C13Q() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                ThreadObservableUtil.lambda$createThreadAndParticipantsObservable$6((C068413x) obj);
            }
        }));
    }

    public static /* synthetic */ MessengerThread lambda$createPatchedThreadPictureUrlsObservable$9(OcMessengerThread ocMessengerThread, String str, Map map) throws Exception {
        if (map.isEmpty() || ocMessengerThread.getThreadPictureUrl() != null) {
            return ocMessengerThread;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        ArrayList A0m2 = AnonymousClass001.A0m();
        Iterator<String> it = ocMessengerThread.mParticipantIds.iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            if (!A0d.equals(str) && map.containsKey(A0d) && A0m.size() < 2) {
                Pair pair = (Pair) map.get(A0d);
                A0m.add(pair.second);
                A0m2.add(pair.first);
            }
        }
        if (A0m.isEmpty() || A0m.parallelStream().noneMatch(new Predicate() { // from class: com.oculus.messengervr.oc.ThreadObservableUtil$$ExternalSyntheticLambda11
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        })) {
            return ocMessengerThread;
        }
        OcMessengerThread.Builder builder = new OcMessengerThread.Builder();
        OcMessengerThread.Builder.access$100(builder, ocMessengerThread);
        builder.mThreadType = ocMessengerThread.getThreadType();
        builder.mPatchedThreadPictureUrls = A0m;
        builder.mPatchedThreadName = TextUtils.join(",", A0m2);
        builder.mViewerId = str;
        return builder.build();
    }

    public static /* synthetic */ void lambda$createThreadAndParticipantsObservable$0(long j, OcMessengerManagerUpdateResult ocMessengerManagerUpdateResult) throws Exception {
    }

    public static /* synthetic */ void lambda$createThreadAndParticipantsObservable$4(long j, InterfaceC067413f interfaceC067413f) throws Exception {
    }

    public static /* synthetic */ void lambda$createThreadAndParticipantsObservable$6(C068413x c068413x) throws Exception {
        if (c068413x.A01() || !C12Z.isError(c068413x.A00)) {
            return;
        }
        C0P1.A04(TAG, "ThreadAndParticipantsObservable throw:", c068413x.A00());
    }

    public static List<String> patchThreadWithCachedUserPictureUrls(MessengerParticipant[] messengerParticipantArr, String str, Map<String, String> map) {
        ArrayList A0m = AnonymousClass001.A0m();
        for (MessengerParticipant messengerParticipant : messengerParticipantArr) {
            String A0M = C1Gf.A0M(messengerParticipant);
            if (!A0M.equals(str)) {
                map.get(A0M);
                A0m.add(map.get(A0M));
                if (A0m.size() >= 2) {
                    break;
                }
            }
        }
        return A0m;
    }
}
