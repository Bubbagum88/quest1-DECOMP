package com.oculus.messengervr.fb.armadillo.tlc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.TraceInfo;
import com.oculus.messengervr.common.utils.MutationObservableUtil;
import java.util.function.Function;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass144;
import kotlin.AnonymousClass146;
import kotlin.C04130js;
import kotlin.C0P1;
import kotlin.C0k3;
import kotlin.C13G;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C1Mm;
import kotlin.C1Mp;
import kotlin.C1Mq;
import kotlin.C1Ms;
import kotlin.C1Mt;
import kotlin.C1Mv;
import kotlin.C1NN;
import kotlin.C1NO;
import kotlin.C1NT;
import kotlin.C1Q4;
import kotlin.C1QE;
import kotlin.C1Qo;
import kotlin.C1RK;
import kotlin.InterfaceC067613o;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MailboxCutoverHelper {
    public static final String TAG = "MailboxCutoverHelper";
    public final C04130js mCompositeDisposable = new C04130js();
    public final AbstractC04140jt<C1NT> mMailboxCutoverInternalSingle;
    public final AbstractC04140jt<C1Mp> mMailboxCutoverSingle;

    private AbstractC04140jt<C1Ms> fetchCutoverOpenThreadPreviousMessagesData(final long j) {
        return MutationObservableUtil.wrapMutationSingle(this.mMailboxCutoverSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda21
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                AbstractC04140jt A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda11
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        MailboxCutoverHelper.lambda$fetchCutoverOpenThreadPreviousMessagesData$14(C1Mp.this, r2, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    private AbstractC04140jt<Long> getOpenThreadIdFromThreadPk(final long j) {
        return this.mMailboxCutoverSingle.A0D(new C13M() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda20
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC067613o A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda12
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        MailboxCutoverHelper.lambda$getOpenThreadIdFromThreadPk$23(C1Mp.this, r2, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ void lambda$fetchArmadilloThreadIdFromOpenThreadId$8(InterfaceC067913r interfaceC067913r, long j, MailboxNullable mailboxNullable) {
        long j2;
        T t;
        if (mailboxNullable == null || (t = mailboxNullable.value) == 0) {
            j2 = 0;
        } else {
            ((Number) t).longValue();
            j2 = ((Number) mailboxNullable.value).longValue();
        }
        interfaceC067913r.onSuccess(Long.valueOf(j2));
    }

    public static /* synthetic */ void lambda$fetchArmadilloThreadIdFromOpenThreadId$9(C1Mp c1Mp, final long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda4
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MailboxCutoverHelper.lambda$fetchArmadilloThreadIdFromOpenThreadId$8(InterfaceC067913r.this, j, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Mp);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxCutover.runCutoverFetchArmadilloThreadIdFromOpenThreadId");
        C1QE.A01(new C1Mt(c1Mp, A00, j), A00, c1Mp.mMailboxProvider, A002, "MailboxCutover.runCutoverFetchArmadilloThreadIdFromOpenThreadId");
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ void lambda$fetchCutoverOpenThreadPreviousMessagesData$13(long j, InterfaceC067913r interfaceC067913r, C1Ms c1Ms) {
        if (c1Ms != null) {
            interfaceC067913r.onSuccess(c1Ms);
        } else {
            C1Gd.A1P("Not found result for open navigation data", interfaceC067913r);
        }
    }

    public static /* synthetic */ void lambda$fetchCutoverOpenThreadPreviousMessagesData$14(C1Mp c1Mp, final long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda3
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MailboxCutoverHelper.lambda$fetchCutoverOpenThreadPreviousMessagesData$13(j, interfaceC067913r, (C1Ms) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Mp);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxCutover.runCutoverFetchOpenNavigationDataFromMessagePk");
        C1QE.A01(new C1Mq(c1Mp, A00, j), A00, c1Mp.mMailboxProvider, A002, "MailboxCutover.runCutoverFetchOpenNavigationDataFromMessagePk");
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ void lambda$fetchOpenThreadId$11(long j, InterfaceC067913r interfaceC067913r, C1Ms c1Ms) throws Exception {
        String str;
        Number number;
        if (c1Ms == null || (number = c1Ms.A01) == null) {
            C0P1.A0A(TAG, "Not found open thread id with message pk: %d", C1Gc.A1b(j));
            str = "Not found open thread id";
        } else {
            Boolean bool = c1Ms.A00;
            if (bool == null || !bool.booleanValue()) {
                number.longValue();
                interfaceC067913r.onSuccess(Long.valueOf(number.longValue()));
                return;
            } else {
                C0P1.A01(TAG, "Group thread is not yet supported for TLC");
                str = "Group thread not supported for TLC";
            }
        }
        C1Gd.A1P(str, interfaceC067913r);
    }

    public static /* synthetic */ void lambda$getOpenThreadIdFromThreadPk$22(InterfaceC067913r interfaceC067913r, long j, MailboxNullable mailboxNullable) {
        T t;
        if (mailboxNullable == null || (t = mailboxNullable.value) == 0) {
            C1Gd.A1P("Associated open thread not found", interfaceC067913r);
        } else {
            C1Gd.A1C(mailboxNullable, interfaceC067913r, t);
        }
    }

    public static /* synthetic */ void lambda$getOpenThreadIdFromThreadPk$23(C1Mp c1Mp, final long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda5
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MailboxCutoverHelper.lambda$getOpenThreadIdFromThreadPk$22(InterfaceC067913r.this, j, (MailboxNullable) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1Mp);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxCutover.runCutoverFetchOpenThreadIdFromThreadPk");
        C1QE.A01(new C1Mm(c1Mp, A00, j), A00, c1Mp.mMailboxProvider, A002, "MailboxCutover.runCutoverFetchOpenThreadIdFromThreadPk");
        C1Gc.A1J(A00, interfaceC067913r);
    }

    public static /* synthetic */ void lambda$initiateCutoverMigration$3(C1Mp c1Mp, final long j, final AnonymousClass146 anonymousClass146) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda0
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                anonymousClass146.onComplete();
            }
        };
        C1RK A00 = C1Q4.A00(c1Mp);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxCutover.runCutoverCopyMessagesIfNeededFromThreadPk");
        C1QE.A01(new C1Mv(c1Mp, A00, j), A00, c1Mp.mMailboxProvider, A002, "MailboxCutover.runCutoverCopyMessagesIfNeededFromThreadPk");
        C1Gd.A1B(A00, anonymousClass146);
    }

    public static /* synthetic */ void lambda$runCutoverOpenThread$17(C1NT c1nt, final long j, final AnonymousClass146 anonymousClass146) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda1
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MailboxCutoverHelper.lambda$runCutoverOpenThread$16(j, anonymousClass146, (Boolean) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1nt);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxCutoverInternal.runCutoverOpenThread");
        C1QE.A01(new C1NO(c1nt, A00, j), A00, c1nt.mMailboxProvider, A002, "MailboxCutoverInternal.runCutoverOpenThread");
        C1Gd.A1B(A00, anonymousClass146);
    }

    public static /* synthetic */ void lambda$runUndoCutover$20(C1NT c1nt, final long j, final AnonymousClass146 anonymousClass146) throws Exception {
        MailboxCallback mailboxCallback = new MailboxCallback() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda2
            @Override // com.facebook.msys.mca.MailboxCallback
            public final void onCompletion(Object obj) {
                MailboxCutoverHelper.lambda$runUndoCutover$19(j, anonymousClass146, (Boolean) obj);
            }
        };
        C1RK A00 = C1Q4.A00(c1nt);
        TraceInfo A002 = C1Qo.A00(mailboxCallback, A00, "MailboxCutoverInternal.runCutoverUndo");
        C1QE.A01(new C1NN(c1nt, A00, j), A00, c1nt.mMailboxProvider, A002, "MailboxCutoverInternal.runCutoverUndo");
        C1Gd.A1B(A00, anonymousClass146);
    }

    public void MailboxCutoverShutdown() {
        this.mCompositeDisposable.A01();
    }

    public AbstractC04140jt<Long> fetchArmadilloThreadIdFromOpenThreadId(final long j) {
        return this.mMailboxCutoverSingle.A0D(new C13M() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda19
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                InterfaceC067613o A00;
                A00 = AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda10
                    @Override // kotlin.InterfaceC067713p
                    public final void subscribe(InterfaceC067913r interfaceC067913r) {
                        MailboxCutoverHelper.lambda$fetchArmadilloThreadIdFromOpenThreadId$9(C1Mp.this, r2, interfaceC067913r);
                    }
                });
                return A00;
            }
        });
    }

    public AbstractC04140jt<Long> fetchOpenThreadId(final long j) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda14
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                MailboxCutoverHelper.this.m258x19cdc5e0(j, interfaceC067913r);
            }
        });
    }

    public C0k3 initiateCutoverMigration(final long j) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxCutoverSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda22
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C0k3 A0d;
                A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda6
                    @Override // kotlin.AnonymousClass144
                    public final void subscribe(AnonymousClass146 anonymousClass146) {
                        MailboxCutoverHelper.lambda$initiateCutoverMigration$3(C1Mp.this, r2, anonymousClass146);
                    }
                });
                return A0d;
            }
        });
    }

    public AbstractC04140jt<Boolean> isCutoverThread(final long j) {
        return AbstractC04140jt.A00(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda15
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                MailboxCutoverHelper.this.m259xb7a1dced(j, interfaceC067913r);
            }
        });
    }

    public C0k3 runCutoverOpenThread(final long j) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxCutoverInternalSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda23
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C0k3 A0d;
                A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda7
                    @Override // kotlin.AnonymousClass144
                    public final void subscribe(AnonymousClass146 anonymousClass146) {
                        MailboxCutoverHelper.lambda$runCutoverOpenThread$17(C1NT.this, r2, anonymousClass146);
                    }
                });
                return A0d;
            }
        });
    }

    public C0k3 runUndoCutover(final long j) {
        return MutationObservableUtil.wrapMutationSingleToCompletable(this.mMailboxCutoverInternalSingle, this.mCompositeDisposable, new Function() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda24
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                C0k3 A0d;
                A0d = C1Gc.A0d(new AnonymousClass144() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda8
                    @Override // kotlin.AnonymousClass144
                    public final void subscribe(AnonymousClass146 anonymousClass146) {
                        MailboxCutoverHelper.lambda$runUndoCutover$20(C1NT.this, r2, anonymousClass146);
                    }
                });
                return A0d;
            }
        });
    }

    public MailboxCutoverHelper(final C1Mp c1Mp, final C1NT c1nt) {
        this.mMailboxCutoverSingle = C1Gf.A0D(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda9
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                interfaceC067913r.onSuccess(C1Mp.this);
            }
        });
        this.mMailboxCutoverInternalSingle = C1Gf.A0D(new InterfaceC067713p() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda13
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                interfaceC067913r.onSuccess(C1NT.this);
            }
        });
    }

    public static /* synthetic */ void lambda$runCutoverOpenThread$16(long j, AnonymousClass146 anonymousClass146, Boolean bool) {
        if (!bool.booleanValue()) {
            C0P1.A0A(TAG, "Cutover request failed for open thread: %d", C1Gc.A1b(j));
            anonymousClass146.onError(new Throwable("Cutover request failed"));
        }
        anonymousClass146.onComplete();
    }

    public static /* synthetic */ void lambda$runUndoCutover$19(long j, AnonymousClass146 anonymousClass146, Boolean bool) {
        if (!bool.booleanValue()) {
            C0P1.A0A(TAG, "Undo cutover request failed for armadillo thread pk: %d", C1Gc.A1b(j));
        }
        anonymousClass146.onComplete();
    }

    /* renamed from: lambda$fetchOpenThreadId$12$com-oculus-messengervr-fb-armadillo-tlc-MailboxCutoverHelper, reason: not valid java name */
    public /* synthetic */ void m258x19cdc5e0(final long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        this.mCompositeDisposable.A1B(fetchCutoverOpenThreadPreviousMessagesData(j).A0G(new C13Q() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda16
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MailboxCutoverHelper.lambda$fetchOpenThreadId$11(j, interfaceC067913r, (C1Ms) obj);
            }
        }, C13G.A02));
    }

    /* renamed from: lambda$isCutoverThread$7$com-oculus-messengervr-fb-armadillo-tlc-MailboxCutoverHelper, reason: not valid java name */
    public /* synthetic */ void m259xb7a1dced(final long j, final InterfaceC067913r interfaceC067913r) throws Exception {
        this.mCompositeDisposable.A1B(getOpenThreadIdFromThreadPk(j).A0G(new C13Q() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda17
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                interfaceC067913r.onSuccess(C1Gc.A0i());
            }
        }, new C13Q() { // from class: com.oculus.messengervr.fb.armadillo.tlc.MailboxCutoverHelper$$ExternalSyntheticLambda18
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                interfaceC067913r.onSuccess(C1Gc.A0h());
            }
        }));
    }
}
