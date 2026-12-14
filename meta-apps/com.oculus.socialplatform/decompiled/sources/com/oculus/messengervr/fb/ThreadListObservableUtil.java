package com.oculus.messengervr.fb;

import android.annotation.TargetApi;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.TraceInfo;
import com.oculus.messengervr.common.utils.Triplet;
import com.oculus.messengervr.fb.utils.DebugUtil;
import com.oculus.messengervr.fbshared.models.FBMessengerThread;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.MessagingApiType;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.interfaces.ThreadType;
import java.util.ArrayList;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;
import java.util.function.Consumer;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.C13G;
import kotlin.C13M;
import kotlin.C13O;
import kotlin.C13P;
import kotlin.C13Q;
import kotlin.C13R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Jd;
import kotlin.C1Ji;
import kotlin.C1K9;
import kotlin.C1L8;
import kotlin.C1Og;
import kotlin.C1Q4;
import kotlin.C1QE;
import kotlin.C1Qo;
import kotlin.C1RK;
import kotlin.EnumC04080jn;
import kotlin.InterfaceC04190jy;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;
import kotlin.InterfaceC068113u;
import kotlin.InterfaceC068213v;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ThreadListObservableUtil {
    public static final String COMMUNICATOR_THREAD_PREFIX = "[OCC] ";
    public static final String TAG = "ThreadListObservableUtil";

    public static /* synthetic */ int lambda$createThreadsObservable$9(int i) {
        return i + 10;
    }

    public static AbstractC04200jz<Integer> createThreadListStoredProcedureChangesObservable(AbstractC04140jt<Mailbox> abstractC04140jt, final AtomicBoolean atomicBoolean) {
        return abstractC04140jt.A07(new C13M() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda14
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC068113u A02;
                A02 = AbstractC04200jz.A02(new InterfaceC068213v() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda3
                    @Override // kotlin.InterfaceC068213v
                    public final void subscribe(InterfaceC04190jy interfaceC04190jy) {
                        ThreadListObservableUtil.lambda$createThreadListStoredProcedureChangesObservable$2(Mailbox.this, r2, interfaceC04190jy);
                    }
                });
                return A02;
            }
        });
    }

    public static AbstractC04200jz<FBMessengerThread[]> createThreadsObservable(final C1Ji c1Ji, final C1K9 c1k9, final int i, final MessengerThread.Folder folder, final AtomicInteger atomicInteger, final boolean z, final boolean z2, final boolean z3, final MessagingApiType messagingApiType) {
        return AbstractC04200jz.A02(new InterfaceC068213v() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda2
            @Override // kotlin.InterfaceC068213v
            public final void subscribe(InterfaceC04190jy interfaceC04190jy) {
                ThreadListObservableUtil.lambda$createThreadsObservable$11(i, c1k9, folder, z, z2, messagingApiType, z3, atomicInteger, c1Ji, interfaceC04190jy);
            }
        });
    }

    public static /* synthetic */ void lambda$createPatchThreadPictureUrlsObservable$12(Map map, ThreadKey threadKey, MessengerThread messengerThread, InterfaceC067913r interfaceC067913r, Pair pair) {
        if (pair.equals(map.get(threadKey.mThreadKeyValue))) {
            messengerThread.getThreadKey();
            interfaceC067913r.onSuccess(messengerThread);
            return;
        }
        MessengerThread.Folder folder = MessengerThread.Folder.INBOX;
        ThreadKey threadKey2 = messengerThread.getThreadKey();
        ThreadType threadType = messengerThread.getThreadType();
        String threadName = messengerThread.getThreadName();
        long lastActivityTimestampMs = messengerThread.getLastActivityTimestampMs();
        Long valueOf = Long.valueOf(lastActivityTimestampMs);
        String snippet = messengerThread.getSnippet();
        boolean isUnread = messengerThread.isUnread();
        Boolean valueOf2 = Boolean.valueOf(isUnread);
        Boolean isMuted = messengerThread.isMuted();
        CallState ongoingCallState = messengerThread.getOngoingCallState();
        MessengerThread.MessageReadStatus readStatus = messengerThread.getReadStatus();
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(threadKey2, "Must set threadKey.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(threadType, "Must set threadType");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf, "Must set lastActivityTimestampMs.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf2, "Must set isUnread.");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(ongoingCallState, "Must set ongoingCallState");
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(readStatus, "Must set readStatus");
        FBMessengerThread fBMessengerThread = new FBMessengerThread(threadKey2, threadType, threadName, lastActivityTimestampMs, snippet, null, pair, isUnread, isMuted, null, ongoingCallState, readStatus, folder);
        map.put(messengerThread.getThreadKey().mThreadKeyValue, pair);
        messengerThread.getThreadKey();
        interfaceC067913r.onSuccess(fBMessengerThread);
    }

    public static /* synthetic */ Triplet lambda$createThreadListObservable$4(C1Ji c1Ji, C1K9 c1k9, Integer num, Integer num2) throws Exception {
        return new Triplet(c1Ji, c1k9, num);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ InterfaceC068113u lambda$createThreadListObservable$8(final Map map, Triplet triplet) throws Exception {
        final ApiConfig apiConfig = (ApiConfig) triplet.first;
        final C1Jd c1Jd = (C1Jd) triplet.second;
        final FBMessengerThread[] fBMessengerThreadArr = (FBMessengerThread[]) triplet.third;
        return AbstractC04200jz.A02(new InterfaceC068213v() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda4
            @Override // kotlin.InterfaceC068213v
            public final void subscribe(InterfaceC04190jy interfaceC04190jy) {
                ThreadListObservableUtil.lambda$createThreadListObservable$7(fBMessengerThreadArr, map, c1Jd, apiConfig, interfaceC04190jy);
            }
        });
    }

    public static /* synthetic */ void lambda$createThreadListStoredProcedureChangesObservable$0(InterfaceC04190jy interfaceC04190jy, Set set) {
        DebugUtil.logStoredProcedureNames(TAG, set);
        if (set.contains(Constants.THREAD_LIST_STORED_PROCEDURE_NAME)) {
            interfaceC04190jy.onNext(C1Ge.A0Y());
        }
    }

    public static /* synthetic */ void lambda$createThreadListStoredProcedureChangesObservable$2(final Mailbox mailbox, AtomicBoolean atomicBoolean, final InterfaceC04190jy interfaceC04190jy) throws Exception {
        final C1Og c1Og = new C1Og() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda0
            @Override // kotlin.C1Og
            public final void onStoredProcedureChanged(Set set) {
                ThreadListObservableUtil.lambda$createThreadListStoredProcedureChangesObservable$0(InterfaceC04190jy.this, set);
            }
        };
        C1Ge.A1I(new C13R() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda7
            @Override // kotlin.C13R
            public final void cancel() {
                Mailbox.this.mStoredProcedureChangedListeners.remove(c1Og);
            }
        }, interfaceC04190jy);
        mailbox.addStoredProcedureChangedListener(c1Og);
        if (atomicBoolean.compareAndSet(true, false)) {
            return;
        }
        interfaceC04190jy.onNext(0);
    }

    public static FBMessengerThread[] patchThreadsWithCachedThreadPictureUrls(FBMessengerThread[] fBMessengerThreadArr, Map<Long, Pair<String, String>> map) {
        Pair<String, String> pair;
        if (!map.isEmpty()) {
            for (int i = 0; i < fBMessengerThreadArr.length; i++) {
                if (fBMessengerThreadArr[i].getThreadPictureUrl() == null && (pair = map.get(fBMessengerThreadArr[i].getThreadKey().mThreadKeyValue)) != null) {
                    MessengerThread.Folder folder = MessengerThread.Folder.INBOX;
                    FBMessengerThread fBMessengerThread = fBMessengerThreadArr[i];
                    ThreadKey threadKey = fBMessengerThread.getThreadKey();
                    ThreadType threadType = fBMessengerThread.getThreadType();
                    String threadName = fBMessengerThread.getThreadName();
                    long lastActivityTimestampMs = fBMessengerThread.getLastActivityTimestampMs();
                    Long valueOf = Long.valueOf(lastActivityTimestampMs);
                    String snippet = fBMessengerThread.getSnippet();
                    String threadPictureUrl = fBMessengerThread.getThreadPictureUrl();
                    boolean isUnread = fBMessengerThread.isUnread();
                    Boolean valueOf2 = Boolean.valueOf(isUnread);
                    Boolean isMuted = fBMessengerThread.isMuted();
                    CallState ongoingCallState = fBMessengerThread.getOngoingCallState();
                    MessengerThread.MessageReadStatus readStatus = fBMessengerThread.getReadStatus();
                    ApiConfig$Builder$$ExternalSyntheticBackport0.m(threadKey, "Must set threadKey.");
                    ApiConfig$Builder$$ExternalSyntheticBackport0.m(threadType, "Must set threadType");
                    ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf, "Must set lastActivityTimestampMs.");
                    ApiConfig$Builder$$ExternalSyntheticBackport0.m(valueOf2, "Must set isUnread.");
                    ApiConfig$Builder$$ExternalSyntheticBackport0.m(ongoingCallState, "Must set ongoingCallState");
                    ApiConfig$Builder$$ExternalSyntheticBackport0.m(readStatus, "Must set readStatus");
                    fBMessengerThreadArr[i] = new FBMessengerThread(threadKey, threadType, threadName, lastActivityTimestampMs, snippet, threadPictureUrl, pair, isUnread, isMuted, null, ongoingCallState, readStatus, folder);
                }
            }
        }
        return fBMessengerThreadArr;
    }

    public static AbstractC04140jt<ArrayList<MessengerThread>> createPatchThreadPictureUrlsObservable(final C1Jd c1Jd, final String str, final Map<Long, Pair<String, String>> map, FBMessengerThread[] fBMessengerThreadArr) {
        return AbstractC04200jz.A09(fBMessengerThreadArr).A0I(new C13M() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda11
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC068113u A06;
                A06 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda5
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        ThreadListObservableUtil.lambda$createPatchThreadPictureUrlsObservable$13(MessengerThread.this, r2, r3, r4, interfaceC067913r);
                    }
                }).A06();
                return A06;
            }
        }, 5).A0O(ThreadListObservableUtil$$ExternalSyntheticLambda6.INSTANCE, AnonymousClass001.A0m());
    }

    public static AbstractC04200jz<MessengerThread[]> createThreadListObservable(AbstractC04140jt<ApiConfig> abstractC04140jt, AbstractC04140jt<C1Ji> abstractC04140jt2, AbstractC04140jt<C1K9> abstractC04140jt3, AbstractC04140jt<C1Jd> abstractC04140jt4, AbstractC04200jz<Integer> abstractC04200jz, final AtomicInteger atomicInteger, final Map<Long, Pair<String, String>> map, AbstractC04200jz<Integer> abstractC04200jz2, final MessengerThread.Folder folder, final boolean z, final boolean z2, final boolean z3, final MessagingApiType messagingApiType) {
        return AbstractC04200jz.A05(abstractC04140jt.A06(), abstractC04140jt4.A06(), AbstractC04200jz.A04(abstractC04140jt2.A06(), abstractC04140jt3.A06(), abstractC04200jz2, abstractC04200jz, new C13O() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda10
            @Override // kotlin.C13O
            public final Object apply(Object obj, Object obj2, Object obj3, Object obj4) {
                return new Triplet(obj, obj2, obj3);
            }
        }).A0H(new C13M() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda12
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC068113u createThreadsObservable;
                createThreadsObservable = ThreadListObservableUtil.createThreadsObservable((C1Ji) r6.first, (C1K9) r6.second, C1Gc.A07(((Triplet) obj).third), MessengerThread.Folder.this, atomicInteger, z, z2, z3, messagingApiType);
                return createThreadsObservable;
            }
        }), new C13P() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda9
            @Override // kotlin.C13P
            public final Object apply(Object obj, Object obj2, Object obj3) {
                return new Triplet(obj, obj2, obj3);
            }
        }).A0G(new C13M() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda13
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return ThreadListObservableUtil.lambda$createThreadListObservable$8(map, (Triplet) obj);
            }
        });
    }

    public static /* synthetic */ void lambda$createPatchThreadPictureUrlsObservable$13(final MessengerThread messengerThread, C1Jd c1Jd, String str, final Map map, final InterfaceC067913r interfaceC067913r) throws Exception {
        if (messengerThread.getThreadPictureUrl() != null) {
            interfaceC067913r.onSuccess(messengerThread);
        } else {
            final ThreadKey threadKey = messengerThread.getThreadKey();
            ThreadObservableUtil.loadAndPatchThreadPictureUrls(c1Jd, C1Gd.A0A(threadKey), threadKey.mEncryptionType, str, new Consumer() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda15
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ThreadListObservableUtil.lambda$createPatchThreadPictureUrlsObservable$12(map, threadKey, messengerThread, interfaceC067913r, (Pair) obj);
                }
            });
        }
    }

    public static /* synthetic */ void lambda$createThreadListObservable$6(InterfaceC04190jy interfaceC04190jy, ArrayList arrayList) throws Exception {
        arrayList.size();
        interfaceC04190jy.onNext(arrayList.toArray(new MessengerThread[0]));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void lambda$createThreadListObservable$7(FBMessengerThread[] fBMessengerThreadArr, Map map, C1Jd c1Jd, ApiConfig apiConfig, final InterfaceC04190jy interfaceC04190jy) throws Exception {
        patchThreadsWithCachedThreadPictureUrls(fBMessengerThreadArr, map);
        interfaceC04190jy.onNext(fBMessengerThreadArr);
        EnumC04080jn.set((AtomicReference) interfaceC04190jy, createPatchThreadPictureUrlsObservable(c1Jd, apiConfig.mUserId, map, fBMessengerThreadArr).A0G(new C13Q() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda8
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                ThreadListObservableUtil.lambda$createThreadListObservable$6(InterfaceC04190jy.this, (ArrayList) obj);
            }
        }, C13G.A02));
    }

    public static /* synthetic */ void lambda$createThreadsObservable$11(final int i, final C1K9 c1k9, MessengerThread.Folder folder, boolean z, boolean z2, final MessagingApiType messagingApiType, final boolean z3, final AtomicInteger atomicInteger, final C1Ji c1Ji, final InterfaceC04190jy interfaceC04190jy) throws Exception {
        String folder2 = folder.toString();
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.ThreadListObservableUtil$$ExternalSyntheticLambda1
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                ThreadListObservableUtil.lambda$createThreadsObservable$10(i, messagingApiType, z3, interfaceC04190jy, atomicInteger, c1k9, c1Ji, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1k9);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxMessengerVr.loadThreadList");
        C1QE.A01(new C1L8(c1k9, A00, folder2, i, z, z2), A00, c1k9.mMailboxProvider, A002, "MailboxMessengerVr.loadThreadList");
        C1Ge.A1I(new FbMessengerVrApi$$ExternalSyntheticLambda68(A00), interfaceC04190jy);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (r27 == false) goto L12;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ void lambda$createThreadsObservable$10(int r25, com.oculus.messengervr.interfaces.MessagingApiType r26, boolean r27, final kotlin.InterfaceC04190jy r28, java.util.concurrent.atomic.AtomicInteger r29, kotlin.C1K9 r30, final kotlin.C1Ji r31, com.facebook.msys.mca.MailboxNullable r32) {
        /*
            Method dump skipped, instructions count: 424
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.messengervr.fb.ThreadListObservableUtil.lambda$createThreadsObservable$10(int, com.oculus.messengervr.interfaces.MessagingApiType, boolean, X.0jy, java.util.concurrent.atomic.AtomicInteger, X.1K9, X.1Ji, com.facebook.msys.mca.MailboxNullable):void");
    }
}
