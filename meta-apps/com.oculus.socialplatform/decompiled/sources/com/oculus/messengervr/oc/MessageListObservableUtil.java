package com.oculus.messengervr.oc;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messenger.manager.MessengerManagerJNI;
import com.oculus.messenger.models.Message;
import com.oculus.messengervr.common.utils.Triplet;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.oc.MessageListObservableUtil;
import com.oculus.messengervr.oc.models.OcMessengerMessage;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Map;
import java.util.Optional;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C068413x;
import kotlin.C0P1;
import kotlin.C12Z;
import kotlin.C13M;
import kotlin.C13O;
import kotlin.C13Q;
import kotlin.C13U;
import kotlin.C13V;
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
public final class MessageListObservableUtil {
    public static final String TAG = "MessageListObservableUtil";

    /* renamed from: com.oculus.messengervr.oc.MessageListObservableUtil$1, reason: invalid class name */
    public class AnonymousClass1 implements MessengerManagerJNI.GetMessagesCallback {
        public final /* synthetic */ Consumer val$disposableConsumer;
        public final /* synthetic */ Consumer val$errorConsumer;
        public final /* synthetic */ Consumer val$resultConsumer;
        public final /* synthetic */ Map val$userPictureUrlsCache;
        public final /* synthetic */ Optional val$userPictureUrlsQueryHandler;

        public AnonymousClass1(Consumer consumer, Map map, Consumer consumer2, Optional optional, Consumer consumer3) {
            this.val$errorConsumer = consumer;
            this.val$userPictureUrlsCache = map;
            this.val$resultConsumer = consumer2;
            this.val$userPictureUrlsQueryHandler = optional;
            this.val$disposableConsumer = consumer3;
        }

        @Override // com.oculus.messenger.manager.MessengerManagerJNI.GetMessagesCallback
        public void onResult(@Nullable Message[] messageArr, int i, @Nullable String str) {
            if (str != null) {
                C0P1.A0A(MessageListObservableUtil.TAG, "Failed to get messages: %s", str);
                Consumer consumer = this.val$errorConsumer;
                if (C03K.A05("Failed to get messages: ", str) == null) {
                    str = "";
                }
                C1Gf.A0d(str, consumer);
                return;
            }
            if (messageArr == null || messageArr.length <= 0) {
                return;
            }
            OcMessengerMessage[] patchMessageListWithCachedSendersProfilePicUrls = MessageListObservableUtil.patchMessageListWithCachedSendersProfilePicUrls(messageArr, this.val$userPictureUrlsCache);
            this.val$resultConsumer.accept(patchMessageListWithCachedSendersProfilePicUrls);
            if (this.val$userPictureUrlsQueryHandler.isPresent()) {
                AbstractC04140jt<ArrayList<MessengerMessage>> createMessageListWithPatchedSendersProfilePictureUrlsObservable = MessageListObservableUtil.createMessageListWithPatchedSendersProfilePictureUrlsObservable((OcUserPictureUrlsQueryHandler) this.val$userPictureUrlsQueryHandler.get(), this.val$userPictureUrlsCache, patchMessageListWithCachedSendersProfilePicUrls);
                final Consumer consumer2 = this.val$resultConsumer;
                this.val$disposableConsumer.accept(createMessageListWithPatchedSendersProfilePictureUrlsObservable.A0G(new C13Q() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$1$$ExternalSyntheticLambda0
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        MessageListObservableUtil.AnonymousClass1.lambda$onResult$0(consumer2, (ArrayList) obj);
                    }
                }, new C13Q() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$1$$ExternalSyntheticLambda1
                    @Override // kotlin.C13Q
                    public final void accept(Object obj) {
                        C0P1.A04(MessageListObservableUtil.TAG, "patchedSendersProfilePictureUrls throw:", (Throwable) obj);
                    }
                }));
            }
        }

        public static /* synthetic */ void lambda$onResult$0(Consumer consumer, ArrayList arrayList) throws Exception {
            arrayList.size();
            consumer.accept(arrayList.toArray(new MessengerMessage[0]));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ InterfaceC068113u lambda$createMessageListObservable$4(final long j, final Map map, final Triplet triplet) throws Exception {
        final MessengerManagerJNI messengerManagerJNI = (MessengerManagerJNI) triplet.second;
        final Integer num = (Integer) triplet.third;
        return AbstractC04200jz.A02(new InterfaceC068213v() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC068213v
            public final void subscribe(InterfaceC04190jy interfaceC04190jy) {
                MessageListObservableUtil.lambda$createMessageListObservable$3(MessengerManagerJNI.this, j, num, triplet, map, interfaceC04190jy);
            }
        });
    }

    public static OcMessengerMessage[] patchMessageListWithCachedSendersProfilePicUrls(Message[] messageArr, Map<String, String> map) {
        int length = messageArr.length;
        OcMessengerMessage[] ocMessengerMessageArr = new OcMessengerMessage[length];
        int i = 0;
        if (map.isEmpty()) {
            while (i < length) {
                Message message = messageArr[(length - 1) - i];
                ApiConfig$Builder$$ExternalSyntheticBackport0.m(message, "Must set ocMessage.");
                ocMessengerMessageArr[i] = new OcMessengerMessage(message, null);
                i++;
            }
        } else {
            while (i < length) {
                Message message2 = messageArr[(length - 1) - i];
                ocMessengerMessageArr[i] = new OcMessengerMessage(message2, C1Gf.A0O(Long.toString(message2.mActorId), map));
                i++;
            }
        }
        return ocMessengerMessageArr;
    }

    public static AbstractC04200jz<MessengerMessage[]> createMessageListObservable(AbstractC04140jt<OcApiConfig> abstractC04140jt, AbstractC04140jt<Optional<OcUserPictureUrlsQueryHandler>> abstractC04140jt2, AbstractC04140jt<MessengerManagerJNI> abstractC04140jt3, AbstractC04200jz<Integer> abstractC04200jz, AbstractC04200jz<OcMessengerManagerUpdateResult> abstractC04200jz2, final long j, final Map<String, String> map) {
        return C1Ge.A0W(AbstractC04200jz.A04(abstractC04140jt2.A06(), abstractC04140jt3.A06(), abstractC04200jz.A0F(new C13Q() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda7
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A0B(), C1Gd.A0a(abstractC04200jz2, MessageListObservableUtil$$ExternalSyntheticLambda12.INSTANCE).A0F(new C13Q() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }), new C13O() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda8
            @Override // kotlin.C13O
            public final Object apply(Object obj, Object obj2, Object obj3, Object obj4) {
                return new Triplet(obj, obj2, obj3);
            }
        }).A0H(new C13M() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda9
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return MessageListObservableUtil.lambda$createMessageListObservable$4(j, map, (Triplet) obj);
            }
        }).A0M(TimeUnit.MILLISECONDS).A0D(new C13V() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda2
            @Override // kotlin.C13V
            public final void run() {
            }
        }, new C13Q() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda6
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }).A0E(new C13Q() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda5
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessageListObservableUtil.lambda$createMessageListObservable$7((C068413x) obj);
            }
        }));
    }

    public static MessengerManagerJNI.GetMessagesCallback createMessageListObserverCallback(Optional<OcUserPictureUrlsQueryHandler> optional, Consumer<MessengerMessage[]> consumer, Consumer<Throwable> consumer2, Consumer<InterfaceC067413f> consumer3, long j, Map<String, String> map) {
        return new AnonymousClass1(consumer2, map, consumer, optional, consumer3);
    }

    public static AbstractC04200jz<OcMessengerManagerUpdateResult> createMessageUpdatesObservable(AbstractC04200jz<OcMessengerManagerUpdateResult> abstractC04200jz) {
        return C1Gd.A0a(abstractC04200jz, MessageListObservableUtil$$ExternalSyntheticLambda12.INSTANCE);
    }

    public static /* synthetic */ void lambda$createMessageListObservable$0(Integer num) throws Exception {
    }

    public static /* synthetic */ Triplet lambda$createMessageListObservable$2(Optional optional, MessengerManagerJNI messengerManagerJNI, Integer num, OcMessengerManagerUpdateResult ocMessengerManagerUpdateResult) throws Exception {
        return new Triplet(optional, messengerManagerJNI, num);
    }

    public static /* synthetic */ void lambda$createMessageListObservable$5(InterfaceC067413f interfaceC067413f) throws Exception {
    }

    public static /* synthetic */ void lambda$createMessageListObservable$6() throws Exception {
    }

    public static AbstractC04140jt<ArrayList<MessengerMessage>> createMessageListWithPatchedSendersProfilePictureUrlsObservable(final OcUserPictureUrlsQueryHandler ocUserPictureUrlsQueryHandler, final Map<String, String> map, OcMessengerMessage[] ocMessengerMessageArr) {
        final HashSet A0q = AnonymousClass001.A0q();
        for (OcMessengerMessage ocMessengerMessage : ocMessengerMessageArr) {
            A0q.add(Long.toString(ocMessengerMessage.getSenderId()));
        }
        return AbstractC04200jz.A09(ocMessengerMessageArr).A0I(new C13M() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda10
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC068113u A06;
                A06 = OcGraphQLQueryObservableUtil.createQueryProfilePicsSingle(OcUserPictureUrlsQueryHandler.this, A0q, r0).A0D(new C13M() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda11
                    @Override // kotlin.C13M
                    public final Object apply(Object obj2) {
                        return MessageListObservableUtil.lambda$createMessageListWithPatchedSendersProfilePictureUrlsObservable$10(OcMessengerMessage.this, r2, (Map) obj2);
                    }
                }).A06();
                return A06;
            }
        }, 5).A0O(new C13U() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda3
            public final void accept(Object obj, Object obj2) {
                ((ArrayList) obj).add(obj2);
            }
        }, AnonymousClass001.A0m());
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void lambda$createMessageListObservable$3(MessengerManagerJNI messengerManagerJNI, long j, Integer num, Triplet triplet, Map map, final InterfaceC04190jy interfaceC04190jy) throws Exception {
        int intValue = num.intValue();
        Optional optional = (Optional) triplet.first;
        messengerManagerJNI.getThreadMessagesWrapped(j, intValue, 0L, new AnonymousClass1(new MessageListObservableUtil$$ExternalSyntheticLambda14(interfaceC04190jy), map, new Consumer() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda15
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InterfaceC04190jy.this.onNext(obj);
            }
        }, optional, new MessageListObservableUtil$$ExternalSyntheticLambda13(interfaceC04190jy)));
    }

    public static /* synthetic */ void lambda$createMessageListObservable$7(C068413x c068413x) throws Exception {
        if (c068413x.A01() || !C12Z.isError(c068413x.A00)) {
            return;
        }
        C0P1.A04(TAG, "MessageListObservable throw:", c068413x.A00());
    }

    public static /* synthetic */ InterfaceC067613o lambda$createMessageListWithPatchedSendersProfilePictureUrlsObservable$10(final OcMessengerMessage ocMessengerMessage, final Map map, final Map map2) throws Exception {
        return map2.isEmpty() ? AbstractC04140jt.A04(ocMessengerMessage) : AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.oc.MessageListObservableUtil$$ExternalSyntheticLambda1
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                MessageListObservableUtil.lambda$createMessageListWithPatchedSendersProfilePictureUrlsObservable$9(OcMessengerMessage.this, map2, map, interfaceC067913r);
            }
        });
    }

    public static /* synthetic */ void lambda$createMessageListWithPatchedSendersProfilePictureUrlsObservable$9(OcMessengerMessage ocMessengerMessage, Map map, Map map2, InterfaceC067913r interfaceC067913r) throws Exception {
        String A0O;
        String l = Long.toString(ocMessengerMessage.getSenderId());
        if (map.containsKey(l) && (A0O = C1Gf.A0O(l, map2)) != null && !A0O.isEmpty()) {
            OcMessengerMessage.Builder builder = new OcMessengerMessage.Builder();
            OcMessengerMessage.Builder.access$100(builder, ocMessengerMessage);
            builder.mPatchedSenderProfilePictureUrl = A0O;
            ocMessengerMessage = builder.build();
        }
        interfaceC067913r.onSuccess(ocMessengerMessage);
    }
}
