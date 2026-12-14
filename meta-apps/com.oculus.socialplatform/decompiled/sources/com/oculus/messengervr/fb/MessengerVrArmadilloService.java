package com.oculus.messengervr.fb;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.Mailbox;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.TraceInfo;
import com.google.common.collect.ImmutableList;
import com.oculus.messengervr.common.utils.MutationObservableUtil;
import com.oculus.messengervr.fb.utils.DebugUtil;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.ThreadKey;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Set;
import java.util.function.Function;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass144;
import kotlin.AnonymousClass146;
import kotlin.C03880jP;
import kotlin.C04130js;
import kotlin.C0DV;
import kotlin.C0P1;
import kotlin.C0k3;
import kotlin.C12U;
import kotlin.C13M;
import kotlin.C13V;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C1Jd;
import kotlin.C1Jn;
import kotlin.C1Jz;
import kotlin.C1KH;
import kotlin.C1Mb;
import kotlin.C1Me;
import kotlin.C1Mf;
import kotlin.C1OI;
import kotlin.C1OK;
import kotlin.C1OL;
import kotlin.C1OO;
import kotlin.C1OP;
import kotlin.C1OQ;
import kotlin.C1OR;
import kotlin.C1OX;
import kotlin.C1OZ;
import kotlin.C1Oa;
import kotlin.C1Og;
import kotlin.C1Q4;
import kotlin.C1QE;
import kotlin.C1Qo;
import kotlin.C1RK;
import kotlin.InterfaceC067613o;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerVrArmadilloService {
    public static final String TAG = "MessengerVrArmadilloService";
    public final C04130js mCompositeDisposable = new C04130js();
    public final Mailbox mMailbox;
    public final AbstractC04140jt<C1Jd> mMailboxSDKSingle;
    public final AbstractC04140jt<C1OL> mMailboxShim;
    public final AbstractC04140jt<C1Me> mMailboxTamReportingShimSingle;
    public final AbstractC04140jt<C1OX> mMailboxTamSingle;

    @Nullable
    public C1Og mStoredProcedureChangedListener;

    /* renamed from: lambda$reportConversationforTamThread$14$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ void m253x751a4c12(final long j, final String str, final C1Me c1Me, final long j2, final Long l, final ImmutableList immutableList, final String str2, final AnonymousClass146 anonymousClass146) throws Exception {
        registerStoredProcedureChangedListener(j, str).A9P(new C03880jP(new C13V() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda28
            @Override // kotlin.C13V
            public final void run() {
                MessengerVrArmadilloService.this.m252x4bc5f6d1(c1Me, str, j2, l, j, immutableList, str2, anonymousClass146);
            }
        }));
    }

    public C0k3 reportConversationforTamThread(final String str, final long j, @Nullable final Long l, final long j2, final ImmutableList<String> immutableList, @Nullable final String str2) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxTamReportingShimSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda35
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return MessengerVrArmadilloService.this.m254x9e6ea153(j2, str, j, l, immutableList, str2, (C1Me) obj);
            }
        });
    }

    private AbstractC04140jt<Long> getContactPk(final long j) {
        return this.mMailboxShim.A0D(new C13M() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda29
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC067613o A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda22
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        MessengerVrArmadilloService.lambda$getContactPk$27(C1OL.this, r2, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    private AbstractC04140jt<Number> getMailboxType(final List<Number> list, final List<Number> list2, final boolean z, final boolean z2) {
        return this.mMailboxShim.A0D(new C13M() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda33
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC067613o A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda26
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        MessengerVrArmadilloService.lambda$getMailboxType$39(C1OL.this, r2, r3, r4, r5, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void lambda$getContactPk$26(InterfaceC067913r interfaceC067913r, long j, MailboxNullable mailboxNullable) {
        T t = mailboxNullable.value;
        if (t != 0) {
            interfaceC067913r.onSuccess(Long.valueOf(((Number) t).longValue()));
        } else {
            C0P1.A0A(TAG, "got null contact Pk for %s", C1Gc.A1b(j));
            C1Gd.A1P("Failed to get contact Pk", interfaceC067913r);
        }
    }

    public static /* synthetic */ void lambda$getContactPk$27(C1OL c1ol, final long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda7
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MessengerVrArmadilloService.lambda$getContactPk$26(InterfaceC067913r.this, j, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1ol);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxShim.runSHIMContactsGetPk");
        C1QE.A01(new C1OR(A00, c1ol, j), A00, c1ol.mMailboxProvider, A002, "MailboxShim.runSHIMContactsGetPk");
        C1Gc.A1J(A00, interfaceC067913r);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void lambda$getContactPks$29(List list, InterfaceC067913r interfaceC067913r, List list2, MailboxNullable mailboxNullable) {
        T t = mailboxNullable.value;
        if (t == 0 || C1Jz.A00((C1Jz) t) == 0) {
            C0P1.A0A(TAG, "got null contact Pks for userId list %s", Arrays.toString(list2.toArray()));
            C1Gd.A1P("Failed to get contact Pks", interfaceC067913r);
        } else {
            for (int i = 0; i < C1Jz.A00((C1Jz) mailboxNullable.value); i++) {
                list.add(((C1Jz) mailboxNullable.value).mResultSet.getNullableLong(i, 1));
            }
            interfaceC067913r.onSuccess(list);
        }
    }

    public static /* synthetic */ void lambda$getContactPks$30(C1OL c1ol, final List list, final List list2, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda10
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MessengerVrArmadilloService.lambda$getContactPks$29(list2, interfaceC067913r, list, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1ol);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxShim.loadSHIMContactsGetPks");
        C1QE.A01(new C1OP(A00, c1ol, list), A00, c1ol.mMailboxProvider, A002, "MailboxShim.loadSHIMContactsGetPks");
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ void lambda$getMailboxType$38(InterfaceC067913r interfaceC067913r, List list, C1OI c1oi) {
        Number number;
        if (c1oi != null && (number = c1oi.A00) != null) {
            interfaceC067913r.onSuccess(number);
        } else {
            C0P1.A0A(TAG, "got null mailbox type for %s", list);
            C1Gd.A1P("Failed to get mailbox type.", interfaceC067913r);
        }
    }

    public static /* synthetic */ void lambda$getMailboxType$39(C1OL c1ol, final List list, List list2, boolean z, boolean z2, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda9
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MessengerVrArmadilloService.lambda$getMailboxType$38(InterfaceC067913r.this, list, (C1OI) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1ol);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxShim.runSHIMThreadsCalculateTransportKey");
        C1QE.A01(new C1OK(A00, c1ol, list, list2, z, z2), A00, c1ol.mMailboxProvider, A002, "MailboxShim.runSHIMThreadsCalculateTransportKey");
    }

    public static /* synthetic */ void lambda$getServerThreadKeyFromJid$35(InterfaceC067913r interfaceC067913r, long j, MailboxNullable mailboxNullable) {
        T t = mailboxNullable.value;
        if (t != 0) {
            C1Gd.A1C(mailboxNullable, interfaceC067913r, t);
        } else {
            C0P1.A0A(TAG, "Not found server thread key for %d", C1Gc.A1b(j));
            C1Gd.A1P("Failed to get server thread key", interfaceC067913r);
        }
    }

    public static /* synthetic */ void lambda$getServerThreadKeyFromJid$36(C1OL c1ol, final long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda8
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MessengerVrArmadilloService.lambda$getServerThreadKeyFromJid$35(InterfaceC067913r.this, j, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1ol);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxShim.runSHIMThreadsGetServerThreadKeyFromMappingTable");
        C1QE.A01(new C1OQ(A00, c1ol, j), A00, c1ol.mMailboxProvider, A002, "MailboxShim.runSHIMThreadsGetServerThreadKeyFromMappingTable");
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ void lambda$getThreadPk$32(long j, InterfaceC067913r interfaceC067913r, MailboxNullable mailboxNullable) {
        T t = mailboxNullable.value;
        if (t != 0) {
            C1Gd.A1C(mailboxNullable, interfaceC067913r, t);
        } else {
            C0P1.A0A(TAG, "got null thread Pk for %d", C1Gc.A1b(j));
            C1Gd.A1P("Failed to get thread Pk", interfaceC067913r);
        }
    }

    public static /* synthetic */ void lambda$getThreadPk$33(C1OL c1ol, final long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda1
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MessengerVrArmadilloService.lambda$getThreadPk$32(j, interfaceC067913r, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1ol);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxShim.runSHIMThreadsGetThreadPkFromFBID");
        C1QE.A01(new C1OO(A00, c1ol, j), A00, c1ol.mMailboxProvider, A002, "MailboxShim.runSHIMThreadsGetThreadPkFromFBID");
    }

    public static /* synthetic */ void lambda$markArmadilloThreadAsReadTam$24(C1OX c1ox, final ThreadKey threadKey, final AnonymousClass146 anonymousClass146) throws Exception {
        long longValue = threadKey.mClientThreadPk.longValue();
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda4
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                anonymousClass146.onComplete();
            }
        };
        C1RK A00 = C1Q4.A00(c1ox);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxTam.runTamClientThreadMarkRead");
        C1QE.A01(new C1Oa(A00, c1ox, longValue), A00, c1ox.mMailboxProvider, A002, "MailboxTam.runTamClientThreadMarkRead");
    }

    private C0k3 queryAndProcessReportStatus(final long j, final String str) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxTamReportingShimSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda37
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return MessengerVrArmadilloService.this.m249xce17339e(str, j, (C1Me) obj);
            }
        });
    }

    private C0k3 registerStoredProcedureChangedListener(final long j, final String str) {
        return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda13
            @Override // kotlin.AnonymousClass144
            public final void subscribe(AnonymousClass146 anonymousClass146) {
                MessengerVrArmadilloService.this.m251xe60d208c(j, str, anonymousClass146);
            }
        });
    }

    private C0k3 sendArmadilloMessageSDK(final ThreadKey threadKey, final String str, @Nullable MailboxCallback mailboxCallback) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda40
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C0k3 A0d;
                A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda16
                    @Override // kotlin.AnonymousClass144
                    public final void subscribe(AnonymousClass146 anonymousClass146) {
                        C1Gd.A1B(r2.A00(new MailboxCallback() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda5
                            @Override // com.facebook.msys.mca.MailboxCallback
                            public final void onCompletion(Object obj2) {
                                AnonymousClass146.this.onComplete();
                            }
                        }, null, r3, C1Gd.A0A(ThreadKey.this)), anonymousClass146);
                    }
                });
                return A0d;
            }
        });
    }

    private C0k3 unregisterStoredProcedureListener() {
        return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda12
            @Override // kotlin.AnonymousClass144
            public final void subscribe(AnonymousClass146 anonymousClass146) {
                MessengerVrArmadilloService.this.m256x5e6155a(anonymousClass146);
            }
        });
    }

    public void armadilloShutDown() {
        this.mCompositeDisposable.A01();
    }

    public AbstractC04140jt<Number> createArmadilloThreadSDK(final long j, final String str) {
        return MutationObservableUtil.wrapMutationSingle(this.mMailboxSDKSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda34
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return MessengerVrArmadilloService.this.m246xc0861216(j, str, (C1Jd) obj);
            }
        });
    }

    public AbstractC04140jt<Long> getServerThreadKeyFromJid(final long j) {
        return this.mMailboxShim.A0D(new C13M() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda30
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC067613o A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda23
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        MessengerVrArmadilloService.lambda$getServerThreadKeyFromJid$36(C1OL.this, r2, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    @Nullable
    public C1Og getStoredProcedureChangedListener() {
        return this.mStoredProcedureChangedListener;
    }

    public AbstractC04140jt<Long> getThreadPk(final long j) {
        return this.mMailboxShim.A0D(new C13M() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda31
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC067613o A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda24
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        MessengerVrArmadilloService.lambda$getThreadPk$33(C1OL.this, r2, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    /* renamed from: lambda$createArmadilloThreadSDK$4$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ void m244x6ddd6794(String str, InterfaceC067913r interfaceC067913r, C1Jn c1Jn) {
        Number number = c1Jn.A00;
        if (number == null) {
            C0P1.A01(TAG, "failed to create thread");
            return;
        }
        number.longValue();
        long longValue = number.longValue();
        if (str != null && !str.isEmpty()) {
            Long valueOf = Long.valueOf(longValue);
            sendArmadilloMessageSDK(new ThreadKey(valueOf, valueOf, null, EncryptionType.E2EE), str, null);
        }
        interfaceC067913r.onSuccess(Long.valueOf(number.longValue()));
    }

    /* renamed from: lambda$createArmadilloThreadSDK$6$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ AbstractC04140jt m246xc0861216(final long j, final String str, final C1Jd c1Jd) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda27
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                MessengerVrArmadilloService.this.m245x9731bcd5(c1Jd, j, str, interfaceC067913r);
            }
        });
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* renamed from: lambda$queryAndProcessReportStatus$7$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ void m247x7b6e891c(AnonymousClass146 anonymousClass146, MailboxNullable mailboxNullable) {
        T t;
        if (mailboxNullable == null || (t = mailboxNullable.value) == 0) {
            return;
        }
        ((C1Jz) t).mResultSet.getInteger(0, 0);
        anonymousClass146.onComplete();
    }

    /* renamed from: lambda$queryAndProcessReportStatus$8$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ void m248xa4c2de5d(C1Me c1Me, String str, long j, final AnonymousClass146 anonymousClass146) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda2
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MessengerVrArmadilloService.this.m247x7b6e891c(anonymousClass146, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Me);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxTamReportingShim.loadTamQueryReportShim");
        C1QE.A01(new C1Mf(A00, c1Me, str, j), A00, c1Me.mMailboxProvider, A002, "MailboxTamReportingShim.loadTamQueryReportShim");
        C1Gd.A1B(A00, anonymousClass146);
    }

    /* renamed from: lambda$queryAndProcessReportStatus$9$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ C0k3 m249xce17339e(final String str, final long j, final C1Me c1Me) {
        return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda15
            @Override // kotlin.AnonymousClass144
            public final void subscribe(AnonymousClass146 anonymousClass146) {
                MessengerVrArmadilloService.this.m248xa4c2de5d(c1Me, str, j, anonymousClass146);
            }
        });
    }

    /* renamed from: lambda$registerStoredProcedureChangedListener$10$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ void m250xbcb8cb4b(long j, String str, AnonymousClass146 anonymousClass146, Set set) {
        DebugUtil.logStoredProcedureNames("VR_MESSENGER_API", set);
        if (set.contains("tam_query_report")) {
            queryAndProcessReportStatus(j, str);
            anonymousClass146.onComplete();
        }
    }

    /* renamed from: lambda$registerStoredProcedureChangedListener$11$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ void m251xe60d208c(final long j, final String str, final AnonymousClass146 anonymousClass146) throws Exception {
        C1Og c1Og = new C1Og() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda0
            @Override // kotlin.C1Og
            public final void onStoredProcedureChanged(Set set) {
                MessengerVrArmadilloService.this.m250xbcb8cb4b(j, str, anonymousClass146, set);
            }
        };
        C1Og c1Og2 = this.mStoredProcedureChangedListener;
        if (c1Og2 != null) {
            this.mMailbox.mStoredProcedureChangedListeners.remove(c1Og2);
        }
        this.mStoredProcedureChangedListener = c1Og;
        this.mMailbox.addStoredProcedureChangedListener(c1Og);
        anonymousClass146.onComplete();
    }

    /* renamed from: lambda$reportConversationforTamThread$13$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ void m252x4bc5f6d1(C1Me c1Me, String str, final long j, Long l, long j2, ImmutableList immutableList, String str2, final AnonymousClass146 anonymousClass146) throws Exception {
        MailboxCallback<MailboxNullable<Number>> mailboxCallback = new MailboxCallback<MailboxNullable<Number>>() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService.1
            @Override // com.facebook.msys.mca.MailboxCallback
            public void onCompletion(MailboxNullable<Number> mailboxNullable) {
                Number number;
                if (mailboxNullable == null || (number = mailboxNullable.value) == null || number.longValue() <= 0) {
                    C0P1.A0A("VR_MESSENGER_API", "Conversation Report submission failed for thread: %d", C1Gc.A1b(j));
                } else {
                    anonymousClass146.onComplete();
                }
            }
        };
        C1RK A00 = C1Q4.A00(c1Me);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxTamReportingShim.runTamSendReportShim");
        C1QE.A01(new C1Mb(A00, c1Me, l, immutableList, str, str2, j, j2), A00, c1Me.mMailboxProvider, A002, "MailboxTamReportingShim.runTamSendReportShim");
        C1Gd.A1B(A00, anonymousClass146);
    }

    /* renamed from: lambda$reportConversationforTamThread$15$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ C0k3 m254x9e6ea153(final long j, final String str, final long j2, final Long l, final ImmutableList immutableList, final String str2, final C1Me c1Me) {
        return C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda14
            @Override // kotlin.AnonymousClass144
            public final void subscribe(AnonymousClass146 anonymousClass146) {
                MessengerVrArmadilloService.this.m253x751a4c12(j, str, c1Me, j2, l, immutableList, str2, anonymousClass146);
            }
        });
    }

    /* renamed from: lambda$sendArmadilloMessageTAM$22$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ C0k3 m255xf941566b(final ThreadKey threadKey, final String str, final Long l) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxTamSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda39
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C0k3 A0d;
                A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda17
                    @Override // kotlin.AnonymousClass144
                    public final void subscribe(AnonymousClass146 anonymousClass146) {
                        MessengerVrArmadilloService.lambda$sendArmadilloMessageTAM$20(ThreadKey.this, r2, r3, r4, anonymousClass146);
                    }
                });
                return A0d;
            }
        });
    }

    /* renamed from: lambda$unregisterStoredProcedureListener$12$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ void m256x5e6155a(AnonymousClass146 anonymousClass146) throws Exception {
        C1Og c1Og = this.mStoredProcedureChangedListener;
        if (c1Og != null) {
            this.mMailbox.mStoredProcedureChangedListeners.remove(c1Og);
        }
    }

    public C0k3 markArmadilloThreadAsReadTam(final ThreadKey threadKey) {
        if (threadKey.mClientThreadPk != null) {
            return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxTamSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda38
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    C0k3 A0d;
                    A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda11
                        @Override // kotlin.AnonymousClass144
                        public final void subscribe(AnonymousClass146 anonymousClass146) {
                            MessengerVrArmadilloService.lambda$markArmadilloThreadAsReadTam$24(C1OX.this, r2, anonymousClass146);
                        }
                    });
                    return A0d;
                }
            });
        }
        C0P1.A0A(TAG, "Failed to mark Armadillo thread as read. Got null client thread pk from thread key: %d", threadKey.mThreadKeyValue);
        return C12U.A00(C0DV.A00);
    }

    public C0k3 sendArmadilloMessage(ThreadKey threadKey, String str, long j, @Nullable MailboxCallback mailboxCallback) {
        return threadKey.mThreadKeyValue.equals(threadKey.mClientThreadPk) ? sendArmadilloMessageTAM(threadKey, j, str) : sendArmadilloMessageSDK(threadKey, str, mailboxCallback);
    }

    public MessengerVrArmadilloService(final Mailbox mailbox) {
        this.mMailbox = mailbox;
        this.mMailboxSDKSingle = C1Gf.A0D(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda18
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                interfaceC067913r.onSuccess(new C1Jd(Mailbox.this));
            }
        });
        this.mMailboxTamSingle = C1Gf.A0D(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda19
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                interfaceC067913r.onSuccess(new C1OX(Mailbox.this));
            }
        });
        this.mMailboxTamReportingShimSingle = C1Gf.A0D(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda20
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                interfaceC067913r.onSuccess(new C1Me(Mailbox.this));
            }
        });
        this.mMailboxShim = C1Gf.A0D(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda21
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                interfaceC067913r.onSuccess(new C1OL(Mailbox.this));
            }
        });
    }

    private AbstractC04140jt<List<Number>> getContactPks(final List<Long> list) {
        if (list.isEmpty()) {
            return AbstractC04140jt.A04(AnonymousClass001.A0m());
        }
        final ArrayList A0m = AnonymousClass001.A0m();
        return this.mMailboxShim.A0D(new C13M() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda32
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC067613o A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda25
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        MessengerVrArmadilloService.lambda$getContactPks$30(C1OL.this, r2, r3, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    public static /* synthetic */ void lambda$sendArmadilloMessageTAM$20(ThreadKey threadKey, C1OX c1ox, Long l, String str, final AnonymousClass146 anonymousClass146) throws Exception {
        long A0A = C1Gd.A0A(threadKey);
        long longValue = l.longValue();
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda6
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                AnonymousClass146.this.onComplete();
            }
        };
        C1RK A00 = C1Q4.A00(c1ox);
        C1Gc.A1K(A00, C1Qo.A00(mailboxCallback, A00, "MailboxTam.sendTextMessage"), "MailboxTam.sendTextMessage", c1ox.mMailboxProvider.A8G(new C1OZ(A00, c1ox, str, A0A, longValue)) ? 1 : 0);
        C1Gd.A1B(A00, anonymousClass146);
    }

    private C0k3 sendArmadilloMessageTAM(final ThreadKey threadKey, long j, final String str) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(getContactPk(j), this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda36
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return MessengerVrArmadilloService.this.m255xf941566b(threadKey, str, (Long) obj);
            }
        });
    }

    /* renamed from: lambda$createArmadilloThreadSDK$5$com-oculus-messengervr-fb-MessengerVrArmadilloService, reason: not valid java name */
    public /* synthetic */ void m245x9731bcd5(C1Jd c1Jd, long j, final String str, final InterfaceC067913r interfaceC067913r) throws Exception {
        Long valueOf = Long.valueOf(j);
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.MessengerVrArmadilloService$$ExternalSyntheticLambda3
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MessengerVrArmadilloService.this.m244x6ddd6794(str, interfaceC067913r, (C1Jn) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Jd);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxSDK.createThread");
        C1QE.A01(new C1KH(A00, c1Jd, valueOf), A00, c1Jd.mMailboxProvider, A002, "MailboxSDK.createThread");
    }
}
