package com.oculus.messengervr.fb;

import android.annotation.TargetApi;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.messengervr.mca.MailboxMessengerVr$ThreadViewDataObserverCallback;
import com.facebook.messengervr.mca.MailboxMessengerVrJNI;
import com.facebook.messengervrcqljava.TempMessageList;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.TraceInfo;
import com.facebook.simplejni.NativeHolder;
import com.google.common.collect.ImmutableList;
import com.oculus.messengervr.fbshared.models.FBMessengerParticipant;
import com.oculus.messengervr.fbshared.utils.BlockedByViewerStatusUtils;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerThread;
import java.util.ArrayList;
import java.util.List;
import java.util.Optional;
import java.util.concurrent.atomic.AtomicReference;
import java.util.function.Consumer;
import kotlin.AbstractC04140jt;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass002;
import kotlin.C07381Jy;
import kotlin.C07511Kp;
import kotlin.C07541Ku;
import kotlin.C07561Kw;
import kotlin.C0P1;
import kotlin.C13M;
import kotlin.C13R;
import kotlin.C13T;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C1Jd;
import kotlin.C1Ji;
import kotlin.C1Jz;
import kotlin.C1K9;
import kotlin.C1KI;
import kotlin.C1LB;
import kotlin.C1LJ;
import kotlin.C1LL;
import kotlin.C1Q4;
import kotlin.C1QE;
import kotlin.C1Qo;
import kotlin.C1RA;
import kotlin.C1RK;
import kotlin.C1RN;
import kotlin.InterfaceC04190jy;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;
import kotlin.InterfaceC068113u;
import kotlin.InterfaceC068213v;
import kotlin.InterfaceC07531Ks;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ThreadObservableUtil {
    public static final String TAG = "ThreadObservableUtil";

    /* renamed from: com.oculus.messengervr.fb.ThreadObservableUtil$1, reason: invalid class name */
    public class AnonymousClass1 extends MailboxMessengerVr$ThreadViewDataObserverCallback {
        public final /* synthetic */ Consumer val$consumer;
        public final /* synthetic */ long val$threadKey;
        public final /* synthetic */ String val$userId;

        /* JADX WARN: Removed duplicated region for block: B:8:0x0050  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static /* synthetic */ void lambda$callback$0(kotlin.C1Jw r22, java.util.function.Consumer r23, com.oculus.messengervr.interfaces.MessengerParticipant[] r24, android.util.Pair r25) {
            /*
                r13 = 0
                com.oculus.messengervr.interfaces.MessengerThread$Folder r21 = com.oculus.messengervr.interfaces.MessengerThread.Folder.INBOX
                r7 = r22
                com.facebook.msys.mci.CQLResultSet r0 = r7.mResultSet
                r6 = 0
                com.oculus.messengervr.interfaces.ThreadKey r8 = kotlin.C1Jz.A03(r0, r7)
                com.oculus.messengervr.interfaces.ThreadType r9 = kotlin.C1Jz.A05(r7)
                com.facebook.msys.mci.CQLResultSet r1 = r7.mResultSet
                r0 = 26
                java.lang.String r10 = r1.getString(r6, r0)
                com.facebook.msys.mci.CQLResultSet r1 = r7.mResultSet
                r0 = 11
                java.lang.Long r5 = kotlin.C1Gd.A0c(r1, r6, r0)
                java.lang.Boolean r4 = kotlin.C1Jz.A06(r7)
                com.facebook.msys.mci.CQLResultSet r1 = r7.mResultSet
                r0 = 12
                java.lang.Long r18 = kotlin.C1Gd.A0c(r1, r6, r0)
                com.oculus.messengervr.interfaces.CallState r2 = kotlin.C1Jz.A02(r7)
                com.facebook.msys.mci.CQLResultSet r1 = r7.mResultSet
                r0 = 34
                java.lang.Integer r0 = r1.getNullableInteger(r6, r0)
                if (r0 == 0) goto L41
                int r0 = r0.intValue()
                switch(r0) {
                    case 1: goto L89;
                    case 2: goto L86;
                    case 3: goto L83;
                    case 4: goto L80;
                    case 5: goto L7d;
                    case 6: goto L7a;
                    default: goto L41;
                }
            L41:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r3 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.UNKNOWN
            L43:
                com.facebook.msys.mci.CQLResultSet r1 = r7.mResultSet
                r0 = 3
                java.lang.String r1 = r1.getString(r6, r0)
                com.oculus.messengervr.interfaces.MessengerThread$Folder r0 = com.oculus.messengervr.interfaces.MessengerThread.Folder.get(r1)
                if (r0 == 0) goto L54
                com.oculus.messengervr.interfaces.MessengerThread$Folder r21 = com.oculus.messengervr.interfaces.MessengerThread.Folder.get(r1)
            L54:
                long r11 = kotlin.C1Gc.A0D(r5, r9, r4)
                boolean r16 = kotlin.C1Gd.A1Y(r4, r2, r3)
                com.oculus.messengervr.fbshared.models.FBMessengerThread r7 = new com.oculus.messengervr.fbshared.models.FBMessengerThread
                r15 = r25
                r14 = r13
                r17 = r13
                r19 = r2
                r20 = r3
                r7.<init>(r8, r9, r10, r11, r13, r14, r15, r16, r17, r18, r19, r20, r21)
                r0 = r24
                android.util.Pair r0 = kotlin.C1Gf.A09(r7, r0)
                java.util.Optional r0 = java.util.Optional.of(r0)
                r1 = r23
                r1.accept(r0)
                return
            L7a:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r3 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.NON_RETRIABLE_ERROR
                goto L43
            L7d:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r3 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.RETRIABLE_ERROR
                goto L43
            L80:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r3 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.READ
                goto L43
            L83:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r3 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.DELIVERED
                goto L43
            L86:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r3 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.SERVER_RECEIVED
                goto L43
            L89:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r3 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.SENDING
                goto L43
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.messengervr.fb.ThreadObservableUtil.AnonymousClass1.lambda$callback$0(X.1Jw, java.util.function.Consumer, com.oculus.messengervr.interfaces.MessengerParticipant[], android.util.Pair):void");
        }

        /* JADX WARN: Removed duplicated region for block: B:23:0x00ab  */
        @Override // com.facebook.messengervr.mca.MailboxMessengerVr$ThreadViewDataObserverCallback
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void callback(final kotlin.C1Jw r24, kotlin.C07381Jy r25, @androidx.annotation.Nullable com.facebook.messengervrcqljava.TempMessageList r26, @com.facebook.core.mca.MailboxCore$MessageLoadMoreState int r27, @com.facebook.core.mca.MailboxCore$MessageLoadMoreState int r28) {
            /*
                r23 = this;
                r14 = 0
                r4 = r24
                int r0 = kotlin.C1Jz.A00(r4)
                r1 = r23
                if (r0 != 0) goto L15
                java.util.function.Consumer r1 = r1.val$consumer
                java.util.Optional r0 = java.util.Optional.empty()
            L11:
                r1.accept(r0)
                return
            L15:
                com.facebook.msys.mci.CQLResultSet r0 = r4.mResultSet
                r7 = 0
                r0.getLong(r7, r7)
                com.facebook.msys.mci.CQLResultSet r2 = r4.mResultSet
                r0 = 2
                r2.getNullableLong(r7, r0)
                com.facebook.msys.mci.CQLResultSet r2 = r4.mResultSet
                r0 = 5
                r2.getNullableLong(r7, r0)
                r5 = r25
                com.oculus.messengervr.interfaces.MessengerParticipant[] r3 = com.oculus.messengervr.fb.ThreadObservableUtil.transformToMessengerParticipant(r5)
                com.facebook.msys.mci.CQLResultSet r2 = r4.mResultSet
                r0 = 7
                java.lang.String r0 = r2.getString(r7, r0)
                if (r0 != 0) goto L4d
                com.facebook.msys.mci.CQLResultSet r2 = r4.mResultSet
                r0 = 8
                java.lang.String r0 = r2.getString(r7, r0)
                if (r0 != 0) goto L4d
                java.lang.String r2 = r1.val$userId
                java.util.function.Consumer r1 = r1.val$consumer
                com.oculus.messengervr.fb.ThreadObservableUtil$1$$ExternalSyntheticLambda0 r0 = new com.oculus.messengervr.fb.ThreadObservableUtil$1$$ExternalSyntheticLambda0
                r0.<init>()
                com.oculus.messengervr.fb.ThreadObservableUtil.patchThreadPictureUrls(r5, r2, r0)
                return
            L4d:
                com.oculus.messengervr.interfaces.MessengerThread$Folder r22 = com.oculus.messengervr.interfaces.MessengerThread.Folder.INBOX
                com.facebook.msys.mci.CQLResultSet r0 = r4.mResultSet
                com.oculus.messengervr.interfaces.ThreadKey r9 = kotlin.C1Jz.A03(r0, r4)
                com.oculus.messengervr.interfaces.ThreadType r10 = kotlin.C1Jz.A05(r4)
                com.facebook.msys.mci.CQLResultSet r2 = r4.mResultSet
                r0 = 26
                java.lang.String r11 = r2.getString(r7, r0)
                com.facebook.msys.mci.CQLResultSet r2 = r4.mResultSet
                r0 = 11
                java.lang.Long r6 = kotlin.C1Gd.A0c(r2, r7, r0)
                com.facebook.msys.mci.CQLResultSet r2 = r4.mResultSet
                r0 = 7
                java.lang.String r15 = r2.getString(r7, r0)
                com.facebook.msys.mci.CQLResultSet r2 = r4.mResultSet
                r0 = 8
                java.lang.String r0 = r2.getString(r7, r0)
                if (r15 != 0) goto L7b
                r15 = r0
            L7b:
                java.lang.Boolean r5 = kotlin.C1Jz.A06(r4)
                com.facebook.msys.mci.CQLResultSet r2 = r4.mResultSet
                r0 = 12
                java.lang.Long r19 = kotlin.C1Gd.A0c(r2, r7, r0)
                com.oculus.messengervr.interfaces.CallState r2 = kotlin.C1Jz.A02(r4)
                com.facebook.msys.mci.CQLResultSet r8 = r4.mResultSet
                r0 = 34
                java.lang.Integer r0 = r8.getNullableInteger(r7, r0)
                if (r0 == 0) goto L9c
                int r0 = r0.intValue()
                switch(r0) {
                    case 1: goto Ld0;
                    case 2: goto Ld3;
                    case 3: goto Ld6;
                    case 4: goto Ld9;
                    case 5: goto Ldc;
                    case 6: goto Ldf;
                    default: goto L9c;
                }
            L9c:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r0 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.UNKNOWN
            L9e:
                com.facebook.msys.mci.CQLResultSet r8 = r4.mResultSet
                r4 = 3
                java.lang.String r7 = r8.getString(r7, r4)
                com.oculus.messengervr.interfaces.MessengerThread$Folder r4 = com.oculus.messengervr.interfaces.MessengerThread.Folder.get(r7)
                if (r4 == 0) goto Laf
                com.oculus.messengervr.interfaces.MessengerThread$Folder r22 = com.oculus.messengervr.interfaces.MessengerThread.Folder.get(r7)
            Laf:
                long r12 = kotlin.C1Gc.A0D(r6, r10, r5)
                boolean r17 = kotlin.C1Gd.A1Y(r5, r2, r0)
                com.oculus.messengervr.fbshared.models.FBMessengerThread r8 = new com.oculus.messengervr.fbshared.models.FBMessengerThread
                r16 = r14
                r18 = r14
                r20 = r2
                r21 = r0
                r8.<init>(r9, r10, r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22)
                java.util.function.Consumer r1 = r1.val$consumer
                android.util.Pair r0 = kotlin.C1Gf.A09(r8, r3)
                java.util.Optional r0 = java.util.Optional.of(r0)
                goto L11
            Ld0:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r0 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.SENDING
                goto L9e
            Ld3:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r0 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.SERVER_RECEIVED
                goto L9e
            Ld6:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r0 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.DELIVERED
                goto L9e
            Ld9:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r0 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.READ
                goto L9e
            Ldc:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r0 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.RETRIABLE_ERROR
                goto L9e
            Ldf:
                com.oculus.messengervr.interfaces.MessengerThread$MessageReadStatus r0 = com.oculus.messengervr.interfaces.MessengerThread.MessageReadStatus.NON_RETRIABLE_ERROR
                goto L9e
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.messengervr.fb.ThreadObservableUtil.AnonymousClass1.callback(X.1Jw, X.1Jy, com.facebook.messengervrcqljava.TempMessageList, int, int):void");
        }

        public AnonymousClass1(long j, Consumer consumer, String str) {
            this.val$threadKey = j;
            this.val$consumer = consumer;
            this.val$userId = str;
        }
    }

    @Nullable
    public static String getThreadPictureUrl(@Nullable String str, @Nullable String str2) {
        return str == null ? str2 : str;
    }

    public static void patchThreadPictureUrls(C07381Jy c07381Jy, String str, Consumer<Pair<String, String>> consumer) {
        String[] strArr = new String[2];
        int i = 0;
        for (int i2 = 0; i2 < C1Jz.A00(c07381Jy) && i < 2; i2++) {
            if (!String.valueOf(c07381Jy.mResultSet.getLong(i2, 0)).equals(str) && c07381Jy.mResultSet.getString(i2, 8) != null) {
                strArr[i] = c07381Jy.mResultSet.getString(i2, 8);
                i++;
            }
        }
        consumer.accept(C1Gf.A09(strArr[0], strArr[1]));
    }

    public static MessengerParticipant[] transformToMessengerParticipant(C07381Jy c07381Jy) {
        FBMessengerParticipant[] fBMessengerParticipantArr = new FBMessengerParticipant[C1Jz.A00(c07381Jy)];
        for (int i = 0; i < C1Jz.A00(c07381Jy); i++) {
            long j = c07381Jy.mResultSet.getLong(i, 0);
            String string = c07381Jy.mResultSet.getString(i, 2);
            long j2 = c07381Jy.mResultSet.getLong(i, 5);
            long j3 = c07381Jy.mResultSet.getLong(i, 6);
            String string2 = c07381Jy.mResultSet.getString(i, 3);
            String string3 = c07381Jy.mResultSet.getString(i, 8);
            Integer nullableInteger = c07381Jy.mResultSet.getNullableInteger(i, 7);
            fBMessengerParticipantArr[i] = new FBMessengerParticipant(j, string, string2, j2, j3, string3, nullableInteger != null ? BlockedByViewerStatusUtils.transformBlockedByViewerStatus(nullableInteger) : null, null, Boolean.valueOf(c07381Jy.mResultSet.getBoolean(i, 11)), c07381Jy.mResultSet.getNullableBoolean(i, 4));
        }
        return fBMessengerParticipantArr;
    }

    public static AbstractC04200jz<Optional<Pair<MessengerThread, MessengerParticipant[]>>> createThreadViewDataObservable(AbstractC04140jt<ApiConfig> abstractC04140jt, AbstractC04140jt<C1K9> abstractC04140jt2, final long j, final EncryptionType encryptionType) {
        return AbstractC04140jt.A02(abstractC04140jt, abstractC04140jt2, new C13T() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda7
            public final Object apply(Object obj, Object obj2) {
                return C1Gf.A09(obj, obj2);
            }
        }).A07(new C13M() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda9
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return ThreadObservableUtil.lambda$createThreadViewDataObservable$3(j, encryptionType, (Pair) obj);
            }
        });
    }

    public static MailboxMessengerVr$ThreadViewDataObserverCallback createThreadViewDataObserverCallback(String str, C1K9 c1k9, long j, Consumer<Optional<Pair<MessengerThread, MessengerParticipant[]>>> consumer) {
        return new AnonymousClass1(j, consumer, str);
    }

    public static /* synthetic */ void lambda$createThreadViewDataObservable$1(C1RN c1rn, AtomicReference atomicReference, long j) throws Exception {
        ((C1RK) c1rn).cancel(true);
        C1LL c1ll = (InterfaceC07531Ks) atomicReference.get();
        if (c1ll != null) {
            C1LJ c1lj = (C1LJ) c1ll;
            synchronized (c1lj) {
                c1lj.A01 = true;
                c1lj.A02.clear();
                ((C1RA) c1lj).A00 = null;
                ((C1RA) c1lj).A01 = false;
                final C07511Kp c07511Kp = (C07511Kp) c1lj;
                final C1K9 c1k9 = c07511Kp.A00;
                final C1RK A00 = C1Q4.A00(c1k9);
                if (!c1k9.mMailboxProvider.A8G(new MailboxCallback<Mailbox>() { // from class: X.1K1
                    @Override // com.facebook.msys.mca.MailboxCallback
                    public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
                        MailboxMessengerVrJNI.dispatchVOO(8, mailbox, ((C1LJ) c07511Kp).A00);
                        A00.A04(null);
                    }
                })) {
                    A00.cancel(false);
                }
            }
        }
    }

    public static /* synthetic */ void lambda$createThreadViewDataObservable$2(final long j, final C1K9 c1k9, EncryptionType encryptionType, ApiConfig apiConfig, final InterfaceC04190jy interfaceC04190jy) throws Exception {
        final AtomicReference atomicReference = new AtomicReference();
        final int encryptionTypeRouteToMailboxType = ArmadilloUtils.encryptionTypeRouteToMailboxType(encryptionType);
        final AnonymousClass1 anonymousClass1 = new AnonymousClass1(j, new Consumer() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda10
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InterfaceC04190jy.this.onNext(obj);
            }
        }, apiConfig.mUserId);
        final C1RK A00 = C1Q4.A00(c1k9);
        C1QE c1qe = c1k9.mMailboxProvider;
        final C07511Kp c07511Kp = new C07511Kp(c1k9, c1qe);
        if (!c1qe.A8G(new MailboxCallback<Mailbox>() { // from class: X.1K0
            @Override // com.facebook.msys.mca.MailboxCallback
            public final /* bridge */ /* synthetic */ void onCompletion(Mailbox mailbox) {
                int i = encryptionTypeRouteToMailboxType;
                long j2 = j;
                long j3 = j;
                C1K9 c1k92 = c1k9;
                C07511Kp c07511Kp2 = c07511Kp;
                NativeHolder nativeHolder = (NativeHolder) MailboxMessengerVrJNI.dispatchOIJJOOZZZZ(7, i, j2, j3, mailbox, new MailboxMessengerVr$ThreadViewDataObserverCallback(anonymousClass1, c1k92, c07511Kp2) { // from class: X.1Jv

                    @javax.annotation.Nullable
                    public final MailboxMessengerVr$ThreadViewDataObserverCallback A00;
                    public final C1LJ<C1Jb, ? extends C1LK> A01;
                    public final /* synthetic */ C1K9 A02;

                    /* JADX WARN: Multi-variable type inference failed */
                    {
                        this.A02 = c1k92;
                        this.A01 = c07511Kp2;
                        this.A00 = r1;
                    }

                    @Override // com.facebook.messengervr.mca.MailboxMessengerVr$ThreadViewDataObserverCallback
                    public final void callback(C1Jw c1Jw, C07381Jy c07381Jy, @javax.annotation.Nullable TempMessageList tempMessageList, int i2, int i3) {
                        this.A01.A04(new Object(c07381Jy, tempMessageList, c1Jw) { // from class: X.1Jb
                            public final C07381Jy A00;

                            @javax.annotation.Nullable
                            public final TempMessageList A01;
                            public final C1Jw A02;

                            {
                                this.A02 = c1Jw;
                                this.A00 = c07381Jy;
                                this.A01 = tempMessageList;
                            }
                        });
                        this.A00.callback(c1Jw, c07381Jy, tempMessageList, i2, i3);
                    }
                }, false, false, false, false);
                C1RK c1rk = A00;
                synchronized (c07511Kp2) {
                    ((C1LJ) c07511Kp2).A00 = nativeHolder;
                }
                c1rk.A04(c07511Kp2);
            }
        })) {
            A00.cancel(false);
        }
        A00.A8x(new MailboxCallback() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda1
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                atomicReference.set(obj);
            }
        });
        C1Ge.A1I(new C13R() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda8
            @Override // kotlin.C13R
            public final void cancel() {
                ThreadObservableUtil.lambda$createThreadViewDataObservable$1(C1RN.this, atomicReference, j);
            }
        }, interfaceC04190jy);
    }

    public static /* synthetic */ InterfaceC068113u lambda$createThreadViewDataObservable$3(final long j, final EncryptionType encryptionType, Pair pair) throws Exception {
        final ApiConfig apiConfig = (ApiConfig) pair.first;
        final C1K9 c1k9 = (C1K9) pair.second;
        return AbstractC04200jz.A02(new InterfaceC068213v() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda4
            @Override // kotlin.InterfaceC068213v
            public final void subscribe(InterfaceC04190jy interfaceC04190jy) {
                ThreadObservableUtil.lambda$createThreadViewDataObservable$2(j, c1k9, encryptionType, apiConfig, interfaceC04190jy);
            }
        });
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void lambda$getIsOptimisticThreadKey$7(InterfaceC067913r interfaceC067913r, long j, EncryptionType encryptionType, MailboxNullable mailboxNullable) {
        boolean z;
        C1Jz c1Jz = (C1Jz) mailboxNullable.value;
        if (c1Jz == null || C1Jz.A00(c1Jz) <= 0) {
            C0P1.A0A(TAG, "get null or empty result set by querying thread key: %d, encryption type: %s", Long.valueOf(j), encryptionType.toString());
            z = false;
        } else {
            z = Boolean.valueOf(c1Jz.mResultSet.getBoolean(0, 2));
        }
        interfaceC067913r.onSuccess(z);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void lambda$loadAndPatchThreadPictureUrls$4(long j, String str, Consumer consumer, MailboxNullable mailboxNullable) {
        C07561Kw c07561Kw = (C07561Kw) mailboxNullable.value;
        if (c07561Kw != null) {
            patchThreadPictureUrls(c07561Kw, str, (Consumer<Pair<String, String>>) consumer);
        } else {
            consumer.accept(new Pair(null, null));
        }
    }

    public static /* synthetic */ void lambda$verifyThreadExist$6(C1Ji c1Ji, long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda2
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                InterfaceC067913r.this.onSuccess(obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Ji);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxCore.verifyThreadRowExists");
        C1QE.A01(new C1LB(c1Ji, A00, j), A00, c1Ji.mMailboxProvider, A002, "MailboxCore.verifyThreadRowExists");
    }

    public static void loadAndPatchThreadPictureUrls(C1Jd c1Jd, final long j, EncryptionType encryptionType, final String str, final Consumer<Pair<String, String>> consumer) {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda0
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                ThreadObservableUtil.lambda$loadAndPatchThreadPictureUrls$4(j, str, consumer, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxSDK.loadSDKParticipantList");
        C1QE.A01(new C07541Ku(A00, c1Jd, j), A00, c1Jd.mMailboxProvider, A002, "MailboxSDK.loadSDKParticipantList");
    }

    public static AbstractC04140jt<Boolean> verifyThreadExist(final C1Ji c1Ji, final long j, EncryptionType encryptionType) {
        return encryptionType != EncryptionType.OPEN ? AbstractC04140jt.A04(C1Gc.A0h()) : AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda5
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                ThreadObservableUtil.lambda$verifyThreadExist$6(C1Ji.this, j, interfaceC067913r);
            }
        });
    }

    public static List<Long> addViewerIntoParticipantsList(Long l, List<Long> list) {
        if (list.contains(l)) {
            return list;
        }
        ArrayList A07 = AnonymousClass002.A07(list);
        A07.add(l);
        return ImmutableList.A0A(A07);
    }

    public static AbstractC04140jt<Boolean> getIsOptimisticThreadKey(final C1K9 c1k9, final long j, final EncryptionType encryptionType) {
        encryptionType.toString();
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda6
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                ThreadObservableUtil.lambda$getIsOptimisticThreadKey$8(C1K9.this, encryptionType, j, interfaceC067913r);
            }
        });
    }

    public static /* synthetic */ void lambda$getIsOptimisticThreadKey$8(C1K9 c1k9, final EncryptionType encryptionType, final long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        int encryptionTypeRouteToMailboxType = ArmadilloUtils.encryptionTypeRouteToMailboxType(encryptionType);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.ThreadObservableUtil$$ExternalSyntheticLambda3
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                ThreadObservableUtil.lambda$getIsOptimisticThreadKey$7(InterfaceC067913r.this, j, encryptionType, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1k9);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxMessengerVr.loadThreadKeyQuery");
        C1QE.A01(new C1KI(c1k9, A00, encryptionTypeRouteToMailboxType, j), A00, c1k9.mMailboxProvider, A002, "MailboxMessengerVr.loadThreadKeyQuery");
    }

    public static void patchThreadPictureUrls(C07561Kw c07561Kw, String str, Consumer<Pair<String, String>> consumer) {
        String[] strArr = new String[2];
        int i = 0;
        for (int i2 = 0; i2 < C1Jz.A00(c07561Kw) && i < 2; i2++) {
            if (!String.valueOf(c07561Kw.mResultSet.getLong(i2, 3)).equals(str) && c07561Kw.mResultSet.getString(i2, 18) != null) {
                strArr[i] = c07561Kw.mResultSet.getString(i2, 18);
                i++;
            }
        }
        consumer.accept(C1Gf.A09(strArr[0], strArr[1]));
    }
}
