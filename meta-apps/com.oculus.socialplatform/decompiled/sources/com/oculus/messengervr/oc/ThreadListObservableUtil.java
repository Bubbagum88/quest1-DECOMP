package com.oculus.messengervr.oc;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messenger.manager.MessengerManagerJNI;
import com.oculus.messenger.models.Participant;
import com.oculus.messenger.models.Thread;
import com.oculus.messengervr.common.utils.Quadruplet;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadType;
import com.oculus.messengervr.oc.ThreadListObservableUtil;
import com.oculus.messengervr.oc.models.OcMessengerThread;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Optional;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import java.util.function.Predicate;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C068413x;
import kotlin.C0P1;
import kotlin.C12Z;
import kotlin.C13M;
import kotlin.C13N;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.InterfaceC04190jy;
import kotlin.InterfaceC067413f;
import kotlin.InterfaceC067613o;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;
import kotlin.InterfaceC068113u;
import kotlin.InterfaceC068213v;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ThreadListObservableUtil {
    public static final String GROUP = "GROUP";
    public static final String TAG = "ThreadListObservableUtil";

    /* renamed from: com.oculus.messengervr.oc.ThreadListObservableUtil$1, reason: invalid class name */
    public class AnonymousClass1 implements MessengerManagerJNI.GetThreadsCallback {
        public final /* synthetic */ OcApiConfig val$apiConfig;
        public final /* synthetic */ Consumer val$disposableConsumer;
        public final /* synthetic */ Consumer val$errorConsumer;
        public final /* synthetic */ Consumer val$resultConsumer;
        public final /* synthetic */ Map val$userPictureUrlsCache;
        public final /* synthetic */ Optional val$userPictureUrlsQueryHandler;

        public AnonymousClass1(Consumer consumer, OcApiConfig ocApiConfig, Map map, Consumer consumer2, Optional optional, Consumer consumer3) {
            this.val$errorConsumer = consumer;
            this.val$apiConfig = ocApiConfig;
            this.val$userPictureUrlsCache = map;
            this.val$resultConsumer = consumer2;
            this.val$userPictureUrlsQueryHandler = optional;
            this.val$disposableConsumer = consumer3;
        }

        @Override // com.oculus.messenger.manager.MessengerManagerJNI.GetThreadsCallback
        public void onResult(@Nullable Thread[] threadArr, int i, @Nullable String str) {
            if (str != null) {
                C0P1.A0A(ThreadListObservableUtil.TAG, "Failed to get threads: %s", str);
                Consumer consumer = this.val$errorConsumer;
                if (C03K.A05("Failed to get messages: ", str) == null) {
                    str = "";
                }
                C1Gf.A0d(str, consumer);
                return;
            }
            if (threadArr == null || threadArr.length <= 0) {
                return;
            }
            OcMessengerThread[] patchThreadsWithCachedUserPictureUrls = ThreadListObservableUtil.patchThreadsWithCachedUserPictureUrls(threadArr, this.val$apiConfig.mUserId, this.val$userPictureUrlsCache);
            this.val$resultConsumer.accept(patchThreadsWithCachedUserPictureUrls);
            if (this.val$userPictureUrlsQueryHandler.isPresent()) {
                AbstractC04140jt<ArrayList<MessengerThread>> createPatchedThreadsPictureUrlsObservable = ThreadListObservableUtil.createPatchedThreadsPictureUrlsObservable((OcUserPictureUrlsQueryHandler) this.val$userPictureUrlsQueryHandler.get(), this.val$apiConfig.mUserId, this.val$userPictureUrlsCache, patchThreadsWithCachedUserPictureUrls);
                final Consumer consumer2 = this.val$resultConsumer;
                this.val$disposableConsumer.accept(createPatchedThreadsPictureUrlsObservable.A0G(new C13Q() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$1$$ExternalSyntheticLambda0
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        ThreadListObservableUtil.AnonymousClass1.lambda$onResult$0(consumer2, (ArrayList) obj);
                    }
                }, new C13Q() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$1$$ExternalSyntheticLambda1
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        C0P1.A04(ThreadListObservableUtil.TAG, "patchThreadPictureUrls throw:", (Throwable) obj);
                    }
                }));
            }
        }

        public static /* synthetic */ void lambda$onResult$0(Consumer consumer, ArrayList arrayList) throws Exception {
            arrayList.size();
            consumer.accept(arrayList.toArray(new MessengerThread[0]));
        }
    }

    public static OcMessengerThread[] patchThreadsWithCachedUserPictureUrls(Thread[] threadArr, String str, Map<String, String> map) {
        int length = threadArr.length;
        OcMessengerThread[] ocMessengerThreadArr = new OcMessengerThread[length];
        int i = 0;
        if (map.isEmpty()) {
            while (i < length) {
                ThreadType threadType = threadArr[i].mType.equals(GROUP) ? ThreadType.GROUP : ThreadType.ONE_TO_ONE;
                OcMessengerThread.Builder builder = new OcMessengerThread.Builder();
                builder.mOcThread = threadArr[i];
                builder.mThreadType = threadType;
                builder.mViewerId = str;
                ocMessengerThreadArr[i] = builder.build();
                i++;
            }
        } else {
            while (i < length) {
                ArrayList A0m = AnonymousClass001.A0m();
                for (Participant participant : threadArr[i].mParticipants) {
                    String l = Long.toString(participant.mParticipantId);
                    if (!l.equals(str)) {
                        A0m.add(map.get(l));
                        if (A0m.size() >= 2) {
                            break;
                        }
                    }
                }
                if (!A0m.isEmpty()) {
                    A0m.parallelStream().noneMatch(new Predicate() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda14
                        @Override // java.util.function.Predicate
                        public final boolean test(Object obj) {
                            return AnonymousClass001.A1W(obj);
                        }
                    });
                }
                ThreadType threadType2 = threadArr[i].mType.equals(GROUP) ? ThreadType.GROUP : ThreadType.ONE_TO_ONE;
                OcMessengerThread.Builder builder2 = new OcMessengerThread.Builder();
                builder2.mOcThread = threadArr[i];
                builder2.mThreadType = threadType2;
                builder2.mViewerId = str;
                builder2.mPatchedThreadPictureUrls = A0m;
                ocMessengerThreadArr[i] = builder2.build();
                i++;
            }
        }
        return ocMessengerThreadArr;
    }

    public static AbstractC04200jz<MessengerThread[]> createThreadListObservable(AbstractC04140jt<OcApiConfig> abstractC04140jt, AbstractC04140jt<Optional<OcUserPictureUrlsQueryHandler>> abstractC04140jt2, AbstractC04140jt<MessengerManagerJNI> abstractC04140jt3, AbstractC04200jz<Integer> abstractC04200jz, AbstractC04200jz<OcMessengerManagerUpdateResult> abstractC04200jz2, final Map<String, String> map) {
        return C1Ge.A0W(AbstractC04200jz.A03(abstractC04140jt.A06(), abstractC04140jt2.A06(), abstractC04140jt3.A06(), abstractC04200jz.A0F(new C13Q() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda6
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A0B(), C1Gd.A0a(abstractC04200jz2, ThreadListObservableUtil$$ExternalSyntheticLambda11.INSTANCE).A0F(new C13Q() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda3
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }), new C13N() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda7
            @Override // kotlin.C13N
            public final Object apply(Object obj, Object obj2, Object obj3, Object obj4, Object obj5) {
                return new Quadruplet(obj, obj2, obj3, obj4);
            }
        }).A0H(new C13M() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda10
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC068113u createThreadListObservableSource;
                createThreadListObservableSource = ThreadListObservableUtil.createThreadListObservableSource((OcApiConfig) r2.first, (Optional) r2.second, (MessengerManagerJNI) r2.third, C1Gc.A07(((Quadruplet) obj).forth), map);
                return createThreadListObservableSource;
            }
        }).A0M(TimeUnit.MILLISECONDS).A0D(new C13V() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda2
            @Override // kotlin.C13V
            public final void run() {
            }
        }, new C13Q() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda5
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A0E(new C13Q() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                ThreadListObservableUtil.lambda$createThreadListObservable$6((C068413x) obj);
            }
        }));
    }

    public static InterfaceC068113u<MessengerThread[]> createThreadListObservableSource(final OcApiConfig ocApiConfig, final Optional<OcUserPictureUrlsQueryHandler> optional, final MessengerManagerJNI messengerManagerJNI, final int i, final Map<String, String> map) {
        return AbstractC04200jz.A02(new InterfaceC068213v() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC068213v
            public final void subscribe(InterfaceC04190jy interfaceC04190jy) {
                MessengerManagerJNI.this.getThreadsWrapped(i, 1, 0L, new ThreadListObservableUtil.AnonymousClass1(new MessageListObservableUtil$$ExternalSyntheticLambda14(interfaceC04190jy), ocApiConfig, map, new Consumer() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda12
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        InterfaceC04190jy.this.onNext(obj);
                    }
                }, optional, new MessageListObservableUtil$$ExternalSyntheticLambda13(interfaceC04190jy)));
            }
        });
    }

    public static MessengerManagerJNI.GetThreadsCallback createThreadListObserverCallback(OcApiConfig ocApiConfig, Optional<OcUserPictureUrlsQueryHandler> optional, Map<String, String> map, Consumer<MessengerThread[]> consumer, Consumer<Throwable> consumer2, Consumer<InterfaceC067413f> consumer3) {
        return new AnonymousClass1(consumer2, ocApiConfig, map, consumer, optional, consumer3);
    }

    public static AbstractC04200jz<OcMessengerManagerUpdateResult> createThreadListUpdatesObservable(AbstractC04200jz<OcMessengerManagerUpdateResult> abstractC04200jz) {
        return C1Gd.A0a(abstractC04200jz, ThreadListObservableUtil$$ExternalSyntheticLambda11.INSTANCE);
    }

    public static /* synthetic */ void lambda$createThreadListObservable$0(Integer num) throws Exception {
    }

    public static /* synthetic */ Quadruplet lambda$createThreadListObservable$2(OcApiConfig ocApiConfig, Optional optional, MessengerManagerJNI messengerManagerJNI, Integer num, OcMessengerManagerUpdateResult ocMessengerManagerUpdateResult) throws Exception {
        return new Quadruplet(ocApiConfig, optional, messengerManagerJNI, num);
    }

    public static /* synthetic */ void lambda$createThreadListObservable$4(InterfaceC067413f interfaceC067413f) throws Exception {
    }

    public static /* synthetic */ void lambda$createThreadListObservable$5() throws Exception {
    }

    public static AbstractC04140jt<ArrayList<MessengerThread>> createPatchedThreadsPictureUrlsObservable(final OcUserPictureUrlsQueryHandler ocUserPictureUrlsQueryHandler, final String str, final Map<String, String> map, OcMessengerThread[] ocMessengerThreadArr) {
        final HashSet A0q = AnonymousClass001.A0q();
        for (OcMessengerThread ocMessengerThread : ocMessengerThreadArr) {
            A0q.addAll((Collection) C1Gd.A0g(ocMessengerThread.mParticipantIds.stream().filter(new Predicate() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda13
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return !((String) obj).equals(str);
                }
            }).limit(2L)));
        }
        return AbstractC04200jz.A09(ocMessengerThreadArr).A0I(new C13M() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda8
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC068113u A06;
                A06 = OcGraphQLQueryObservableUtil.createQueryProfilePicsSingle(OcUserPictureUrlsQueryHandler.this, A0q, r1).A0D(new C13M() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda9
                    @Override // kotlin.C13M
                    public final Object apply(Object obj2) {
                        return ThreadListObservableUtil.lambda$createPatchedThreadsPictureUrlsObservable$11(OcMessengerThread.this, r2, r3, (Map) obj2);
                    }
                }).A06();
                return A06;
            }
        }, 5).A0O(com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda6.INSTANCE, AnonymousClass001.A0m());
    }

    public static /* synthetic */ void lambda$createPatchedThreadsPictureUrlsObservable$10(OcMessengerThread ocMessengerThread, String str, Map map, Map map2, InterfaceC067913r interfaceC067913r) throws Exception {
        if (ocMessengerThread.getThreadPictureUrl() == null) {
            ArrayList A0m = AnonymousClass001.A0m();
            Iterator<String> it = ocMessengerThread.mParticipantIds.iterator();
            while (it.hasNext()) {
                String A0d = AnonymousClass001.A0d(it);
                if (!A0d.equals(str) && map.containsKey(A0d) && A0m.size() < 2) {
                    A0m.add(map2.get(A0d));
                }
            }
            if (!A0m.isEmpty() && !A0m.parallelStream().noneMatch(new Predicate() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda15
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1W(obj);
                }
            })) {
                OcMessengerThread.Builder builder = new OcMessengerThread.Builder();
                OcMessengerThread.Builder.access$100(builder, ocMessengerThread);
                builder.mThreadType = ocMessengerThread.getThreadType();
                builder.mPatchedThreadPictureUrls = A0m;
                builder.mViewerId = str;
                ocMessengerThread = builder.build();
            }
        }
        interfaceC067913r.onSuccess(ocMessengerThread);
    }

    public static /* synthetic */ InterfaceC067613o lambda$createPatchedThreadsPictureUrlsObservable$11(final OcMessengerThread ocMessengerThread, final String str, final Map map, final Map map2) throws Exception {
        return map2.isEmpty() ? AbstractC04140jt.A04(ocMessengerThread) : AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.oc.ThreadListObservableUtil$$ExternalSyntheticLambda1
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                ThreadListObservableUtil.lambda$createPatchedThreadsPictureUrlsObservable$10(OcMessengerThread.this, str, map2, map, interfaceC067913r);
            }
        });
    }

    public static /* synthetic */ boolean lambda$createPatchedThreadsPictureUrlsObservable$9(String str, String str2) {
        return !str2.equals(str);
    }

    public static /* synthetic */ void lambda$createThreadListObservable$6(C068413x c068413x) throws Exception {
        if (c068413x.A01() || !C12Z.isError(c068413x.A00)) {
            return;
        }
        C0P1.A04(TAG, "ThreadListObservable throw:", c068413x.A00());
    }
}
