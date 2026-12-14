package com.oculus.messengervr.fb;

import android.annotation.TargetApi;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.messengervr.mca.MailboxMessengerVr$LoadThreadViewDataOptions;
import com.facebook.messengervr.msys.ChildResultSetUtils;
import com.facebook.messengervrcqljava.TempMessageList;
import com.facebook.msys.mci.CQLResultSet;
import com.oculus.messengervr.common.utils.Quadruplet;
import com.oculus.messengervr.fb.rxmsys.RxMailboxCore;
import com.oculus.messengervr.fb.rxmsys.RxMailboxMessengerVr;
import com.oculus.messengervr.fb.utils.DebugUtil;
import com.oculus.messengervr.fbshared.models.FBMessengerMessage;
import com.oculus.messengervr.fbshared.models.FBMessengerReaction;
import com.oculus.messengervr.fbshared.models.FBXmaAttachment;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadKey;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Optional;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass143;
import kotlin.C0BW;
import kotlin.C0DA;
import kotlin.C0k3;
import kotlin.C12U;
import kotlin.C12g;
import kotlin.C13F;
import kotlin.C13G;
import kotlin.C13M;
import kotlin.C13O;
import kotlin.C13Q;
import kotlin.C13U;
import kotlin.C13V;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1JY;
import kotlin.C1Ji;
import kotlin.C1Jz;
import kotlin.C1K9;
import kotlin.EnumC04080jn;
import kotlin.InterfaceC04190jy;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;
import kotlin.InterfaceC068113u;
import kotlin.InterfaceC068213v;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MessageListObservableUtil {
    public static final String TAG = "MessageListObservableUtil";

    public static /* synthetic */ FBMessengerMessage[] lambda$transformToMessengerMessage$5(ArrayList arrayList) throws Exception {
        return (FBMessengerMessage[]) arrayList.toArray(new FBMessengerMessage[0]);
    }

    public static AbstractC04200jz<Pair<MessengerMessage[], Integer>> createMessageListObservable(AbstractC04140jt<C1Ji> abstractC04140jt, AbstractC04140jt<C1K9> abstractC04140jt2, AbstractC04200jz<MessengerThread> abstractC04200jz, AbstractC04200jz<Integer> abstractC04200jz2) {
        return AbstractC04200jz.A04(abstractC04140jt.A0E(new C13M() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda14
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return new RxMailboxCore((C1Ji) obj);
            }
        }).A06(), abstractC04140jt2.A0E(new C13M() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda15
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return new RxMailboxMessengerVr((C1K9) obj);
            }
        }).A06(), abstractC04200jz, abstractC04200jz2, new C13O() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda9
            @Override // kotlin.C13O
            public final Object apply(Object obj, Object obj2, Object obj3, Object obj4) {
                return new Quadruplet(obj, obj2, obj3, obj4);
            }
        }).A0H(new C13M() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda11
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC068113u createMessagesObservable;
                createMessagesObservable = MessageListObservableUtil.createMessagesObservable((RxMailboxCore) r2.first, (RxMailboxMessengerVr) r2.second, (MessengerThread) r2.third, C1Gc.A07(((Quadruplet) obj).forth));
                return createMessagesObservable;
            }
        });
    }

    public static AbstractC04140jt<FBMessengerMessage> createMessengerMessage(TempMessageList tempMessageList, int i, EncryptionType encryptionType) {
        FBMessengerMessage.Builder builder = new FBMessengerMessage.Builder();
        builder.mMessageId = tempMessageList.mResultSet.getString(i, 15);
        builder.setMessageStatus(tempMessageList.mResultSet.getInteger(i, 50));
        builder.mText = tempMessageList.mResultSet.getString(i, 55);
        builder.mSenderId = C1Gd.A0c(tempMessageList.mResultSet, i, 53);
        builder.mSenderName = tempMessageList.mResultSet.getString(i, 24);
        builder.mSenderProfilePictureUrl = tempMessageList.mResultSet.getString(i, 28);
        builder.mTimestampMs = C1Gd.A0c(tempMessageList.mResultSet, i, 59);
        builder.mReplyMessageText = tempMessageList.mResultSet.getString(i, 43);
        builder.mReplyToUserId = tempMessageList.mResultSet.getNullableLong(i, 49);
        builder.mIsAdminMessage = Boolean.valueOf(tempMessageList.mResultSet.getBoolean(i, 9));
        builder.setDisplayedContentTypes(tempMessageList.mResultSet.getLong(i, 78));
        builder.setHotEmojiSize(tempMessageList.mResultSet.getNullableInteger(i, 8));
        builder.mEncryptionType = encryptionType;
        builder.setIsUnsent(tempMessageList.mResultSet.getBoolean(i, 10));
        builder.setMessageContentSubtype(tempMessageList.mResultSet.getInteger(i, 79));
        CQLResultSet reactionListFromTempMessageListNative = ChildResultSetUtils.getReactionListFromTempMessageListNative(tempMessageList, i);
        if (reactionListFromTempMessageListNative != null) {
            FBMessengerReaction[] fBMessengerReactionArr = new FBMessengerReaction[reactionListFromTempMessageListNative.getCount()];
            for (int i2 = 0; i2 < reactionListFromTempMessageListNative.getCount(); i2++) {
                long j = reactionListFromTempMessageListNative.getLong(i2, 0);
                Long valueOf = Long.valueOf(j);
                String string = reactionListFromTempMessageListNative.getString(i2, 1);
                String string2 = reactionListFromTempMessageListNative.getString(i2, 2);
                String string3 = reactionListFromTempMessageListNative.getString(i2, 3);
                String string4 = reactionListFromTempMessageListNative.getString(i2, 4);
                long j2 = reactionListFromTempMessageListNative.getLong(i2, 5);
                Long valueOf2 = Long.valueOf(j2);
                ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf, "Must setActorId.");
                ApiConfig$Builder$$ExternalSyntheticBackport0.m(string3, "Must setMessageId.");
                ApiConfig$Builder$$ExternalSyntheticBackport0.m(string4, "Must setReaction.");
                ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf2, "Must setTimestampMs.");
                fBMessengerReactionArr[i2] = new FBMessengerReaction(j, string, string2, string3, string4, j2);
            }
            builder.mReactions = fBMessengerReactionArr;
        }
        return setAttachment(tempMessageList, i, builder).A0E(new C13M() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda12
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return ((FBMessengerMessage.Builder) obj).build();
            }
        });
    }

    public static /* synthetic */ void lambda$createMessagesObservable$1(InterfaceC04190jy interfaceC04190jy, int i, FBMessengerMessage[] fBMessengerMessageArr) throws Exception {
        DebugUtil.logMessageList(TAG, fBMessengerMessageArr);
        interfaceC04190jy.onNext(C1Ge.A0F(fBMessengerMessageArr, i));
    }

    public static /* synthetic */ void lambda$createMessagesObservable$2(Boolean bool) throws Exception {
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void lambda$createMessagesObservable$3(C1JY c1jy, final int i, ThreadKey threadKey, RxMailboxCore rxMailboxCore, MessengerThread messengerThread, final InterfaceC04190jy interfaceC04190jy) throws Exception {
        TempMessageList tempMessageList = c1jy.A01;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(tempMessageList, "messageList should not be null");
        int A00 = C1Jz.A00(tempMessageList);
        Number number = c1jy.A04;
        int intValue = number != null ? number.intValue() : -1;
        Number number2 = c1jy.A03;
        if (number2 != null) {
            number2.intValue();
        }
        C0k3 A002 = C12U.A00(new C0DA(transformToMessengerMessage(tempMessageList, threadKey.mEncryptionType).A0C(new C13Q() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda5
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessageListObservableUtil.lambda$createMessagesObservable$1(InterfaceC04190jy.this, i, (FBMessengerMessage[]) obj);
            }
        })));
        if (intValue != 4 && intValue != 3 && A00 < i) {
            final AnonymousClass143[] anonymousClass143Arr = {A002, C12U.A00(new C0DA(rxMailboxCore.fetchMessagesPage(messengerThread.getThreadKey().mThreadKeyValue, null, -1).A0C(new C13Q() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda8
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                }
            })))};
            A002 = C12U.A00(new C0k3(anonymousClass143Arr) { // from class: X.0Di
                public final AnonymousClass143[] A00;

                @Override // kotlin.C0k3
                public final void A04(AnonymousClass145 anonymousClass145) {
                    C03800jH c03800jH = new C03800jH(anonymousClass145, this.A00);
                    anonymousClass145.onSubscribe(c03800jH.sd);
                    c03800jH.A00();
                }

                {
                    this.A00 = anonymousClass143Arr;
                }
            });
        }
        EnumC04080jn.set((AtomicReference) interfaceC04190jy, A002.A03(new C13V() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda2
            @Override // kotlin.C13V
            public final void run() {
                InterfaceC04190jy.this.onComplete();
            }
        }, new C13Q() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                InterfaceC04190jy.this.onError((Throwable) obj);
            }
        }));
    }

    public static AbstractC04140jt<FBMessengerMessage.Builder> setAttachment(final TempMessageList tempMessageList, final int i, final FBMessengerMessage.Builder builder) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda1
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                MessageListObservableUtil.lambda$setAttachment$6(TempMessageList.this, i, builder, interfaceC067913r);
            }
        });
    }

    public static AbstractC04200jz<Pair<MessengerMessage[], Integer>> createMessagesObservable(final RxMailboxCore rxMailboxCore, RxMailboxMessengerVr rxMailboxMessengerVr, final MessengerThread messengerThread, final int i) {
        final ThreadKey threadKey = messengerThread.getThreadKey();
        EncryptionType encryptionType = threadKey.mEncryptionType;
        encryptionType.toString();
        MailboxMessengerVr$LoadThreadViewDataOptions mailboxMessengerVr$LoadThreadViewDataOptions = new MailboxMessengerVr$LoadThreadViewDataOptions();
        mailboxMessengerVr$LoadThreadViewDataOptions.withMessageList = true;
        mailboxMessengerVr$LoadThreadViewDataOptions.limitOlder = i;
        int encryptionTypeRouteToMailboxType = ArmadilloUtils.encryptionTypeRouteToMailboxType(encryptionType);
        long A0A = C1Gd.A0A(threadKey);
        return rxMailboxMessengerVr.loadThreadViewDataWithOptions(encryptionTypeRouteToMailboxType, A0A, A0A, mailboxMessengerVr$LoadThreadViewDataOptions).A07(new C13M() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda10
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC068113u A02;
                A02 = AbstractC04200jz.A02(new InterfaceC068213v() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda0
                    @Override // kotlin.InterfaceC068213v
                    public final void subscribe(InterfaceC04190jy interfaceC04190jy) {
                        MessageListObservableUtil.lambda$createMessagesObservable$3(C1JY.this, r2, r3, r4, r5, interfaceC04190jy);
                    }
                });
                return A02;
            }
        });
    }

    public static /* synthetic */ void lambda$setAttachment$6(TempMessageList tempMessageList, int i, FBMessengerMessage.Builder builder, InterfaceC067913r interfaceC067913r) throws Exception {
        FBXmaAttachment.Builder builder2;
        final CQLResultSet tempMessageAttachmentListFromTempMessageListNative = ChildResultSetUtils.getTempMessageAttachmentListFromTempMessageListNative(tempMessageList, i);
        C1Jz c1Jz = tempMessageAttachmentListFromTempMessageListNative != null ? new C1Jz(tempMessageAttachmentListFromTempMessageListNative) { // from class: X.1MO
        } : null;
        ArrayList A0m = AnonymousClass001.A0m();
        if (c1Jz != null) {
            for (int i2 = 0; i2 < C1Jz.A00(c1Jz); i2++) {
                builder.setAttachmentType(c1Jz.mResultSet.getInteger(i2, 8));
                int integer = c1Jz.mResultSet.getInteger(i2, 8);
                if (integer != 0) {
                    if (integer == 1 || integer == 2) {
                        A0m.add(c1Jz.mResultSet.getString(i2, 22));
                        builder.setPreviewWidth((Integer) Optional.ofNullable(c1Jz.mResultSet.getNullableInteger(i2, 27)).orElse(0));
                        builder.setPreviewHeight((Integer) Optional.ofNullable(c1Jz.mResultSet.getNullableInteger(i2, 28)).orElse(0));
                    } else if (integer == 5) {
                        builder.mAudioAttachmentUrl = c1Jz.mResultSet.getString(i2, 16);
                    } else if (integer == 7) {
                        builder2 = new FBXmaAttachment.Builder();
                        builder2.mAttachmentFbid = c1Jz.mResultSet.getString(i2, 7);
                        builder2.mTitleText = c1Jz.mResultSet.getString(i2, 48);
                        builder2.mSubtitleText = c1Jz.mResultSet.getString(i2, 49);
                        builder2.mFaviconUrl = c1Jz.mResultSet.getString(i2, 52);
                        builder2.mPreviewUrl = c1Jz.mResultSet.getString(i2, 22);
                        builder2.mPreviewHeight = c1Jz.mResultSet.getNullableInteger(i2, 28);
                        builder2.mPreviewWidth = c1Jz.mResultSet.getNullableInteger(i2, 27);
                        builder2.mDefaultCtaType = c1Jz.mResultSet.getString(i2, 34);
                        builder2.mDefaultCtaActionUrl = c1Jz.mResultSet.getString(i2, 66);
                        builder2.mDefaultCtaActionContentBlob = c1Jz.mResultSet.getString(i2, 65);
                        builder2.mDefaultCtaTargetId = c1Jz.mResultSet.getNullableLong(i2, 67);
                    }
                } else {
                    builder2 = new FBXmaAttachment.Builder();
                    builder2.mTitleText = c1Jz.mResultSet.getString(i2, 48);
                    builder2.mSubtitleText = c1Jz.mResultSet.getString(i2, 49);
                }
                builder.mXmaAttachment = builder2.build();
            }
        }
        builder.mAttachmentImageUrls = (String[]) A0m.toArray(new String[0]);
        interfaceC067913r.onSuccess(builder);
    }

    public static AbstractC04140jt<FBMessengerMessage[]> transformToMessengerMessage(TempMessageList tempMessageList, EncryptionType encryptionType) {
        final ArrayList A0m = AnonymousClass001.A0m();
        for (int i = 0; i < C1Jz.A00(tempMessageList); i++) {
            A0m.add(createMessengerMessage(tempMessageList, i, encryptionType).A06());
        }
        final AbstractC04200jz A03 = C12U.A03(new AbstractC04200jz<T>(A0m) { // from class: X.0BI
            public final Iterable<? extends T> A00;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                try {
                    Iterator<? extends T> it = this.A00.iterator();
                    if (!it.hasNext()) {
                        C05y.complete(interfaceC068013t);
                        return;
                    }
                    C00Y c00y = new C00Y(interfaceC068013t, it);
                    interfaceC068013t.onSubscribe(c00y);
                    if (c00y.A02) {
                        return;
                    }
                    while (!c00y.A05) {
                        try {
                            Iterator<? extends T> it2 = c00y.A04;
                            T next = it2.next();
                            C13F.A04(next, "The iterator returned a null value");
                            InterfaceC068013t<? super T> interfaceC068013t2 = c00y.A03;
                            interfaceC068013t2.onNext(next);
                            if (c00y.A05) {
                                return;
                            }
                            try {
                                if (!it2.hasNext()) {
                                    if (c00y.A05) {
                                        return;
                                    }
                                    interfaceC068013t2.onComplete();
                                    return;
                                }
                            } catch (Throwable th) {
                                C067013a.A01(th);
                                interfaceC068013t2.onError(th);
                                return;
                            }
                        } catch (Throwable th2) {
                            C067013a.A01(th2);
                            c00y.A03.onError(th2);
                            return;
                        }
                    }
                } catch (Throwable th3) {
                    C067013a.A01(th3);
                    C05y.error(th3, interfaceC068013t);
                }
            }

            {
                this.A00 = A0m;
            }
        });
        final C13M<Object, Object> c13m = C13G.A03;
        C13F.A04(c13m, "mapper is null");
        final C12g c12g = C12g.BOUNDARY;
        return C12U.A03(new C0BW<T, R>(A03, c13m, c12g) { // from class: X.05e
            public final C13M<? super T, ? extends InterfaceC068113u<? extends R>> A00;
            public final C12g A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super R> interfaceC068013t) {
                super.A00.A9R(new C03510in(interfaceC068013t, this.A00, this.A01));
            }

            {
                this.A00 = c13m;
                this.A01 = c12g;
            }
        }).A0O(new C13U() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda3
            public final void accept(Object obj, Object obj2) {
                ((ArrayList) obj).add(obj2);
            }
        }, AnonymousClass001.A0m()).A0E(new C13M() { // from class: com.oculus.messengervr.fb.MessageListObservableUtil$$ExternalSyntheticLambda13
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return MessageListObservableUtil.lambda$transformToMessengerMessage$5((ArrayList) obj);
            }
        });
    }
}
