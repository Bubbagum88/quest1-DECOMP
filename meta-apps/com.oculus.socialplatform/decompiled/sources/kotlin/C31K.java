package kotlin;

import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000¦\u0001\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0010\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u000b\b \u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u00028\u000006:\u0004defgB)\u0012 \u0010\u0005\u001a\u001c\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00020\u0003\u0018\u00010\u0002j\n\u0012\u0004\u0012\u00028\u0000\u0018\u0001`\u0004¢\u0006\u0004\b\u0006\u0010\u0007J\u0019\u0010\u000b\u001a\u00020\n2\b\u0010\t\u001a\u0004\u0018\u00010\bH\u0016¢\u0006\u0004\b\u000b\u0010\fJ\u000f\u0010\u000e\u001a\u00020\rH\u0002¢\u0006\u0004\b\u000e\u0010\u000fJ#\u0010\u0013\u001a\u000e\u0012\u0002\b\u00030\u0011j\u0006\u0012\u0002\b\u0003`\u00122\u0006\u0010\u0010\u001a\u00028\u0000H\u0004¢\u0006\u0004\b\u0013\u0010\u0014J\u001d\u0010\u0016\u001a\b\u0012\u0004\u0012\u00028\u00000\u00152\u0006\u0010\u0010\u001a\u00028\u0000H\u0004¢\u0006\u0004\b\u0016\u0010\u0017J\u0019\u0010\u001b\u001a\u0004\u0018\u00010\u001a2\u0006\u0010\u0019\u001a\u00020\u0018H\u0014¢\u0006\u0004\b\u001b\u0010\u001cJ\u001b\u0010\u001f\u001a\u00020\u00032\n\u0010\u001e\u001a\u0006\u0012\u0002\b\u00030\u001dH\u0002¢\u0006\u0004\b\u001f\u0010 J#\u0010!\u001a\u00020\b2\u0006\u0010\u0010\u001a\u00028\u00002\n\u0010\u001e\u001a\u0006\u0012\u0002\b\u00030\u001dH\u0002¢\u0006\u0004\b!\u0010\"J\u001b\u0010!\u001a\u00020\b2\n\u0010\u001e\u001a\u0006\u0012\u0002\b\u00030\u001dH\u0002¢\u0006\u0004\b!\u0010#J)\u0010&\u001a\u00020\u00032\u0018\u0010%\u001a\u0014\u0012\u0006\u0012\u0004\u0018\u00010\b\u0012\u0004\u0012\u00020\u00030\u0002j\u0002`$H\u0016¢\u0006\u0004\b&\u0010\u0007J\u0019\u0010'\u001a\u00020\u00032\b\u0010\t\u001a\u0004\u0018\u00010\bH\u0002¢\u0006\u0004\b'\u0010(J\u0017\u0010)\u001a\u00020\n2\u0006\u0010\u0010\u001a\u00028\u0000H\u0016¢\u0006\u0004\b)\u0010*J\u0017\u0010+\u001a\u00020\u001a2\u0006\u0010\u0010\u001a\u00028\u0000H\u0014¢\u0006\u0004\b+\u0010,J#\u0010/\u001a\u00020\u001a2\u0006\u0010\u0010\u001a\u00028\u00002\n\u0010.\u001a\u0006\u0012\u0002\b\u00030-H\u0014¢\u0006\u0004\b/\u00100J\u0017\u00102\u001a\u00020\u00032\u0006\u0010\u001e\u001a\u000201H\u0014¢\u0006\u0004\b2\u00103JX\u00109\u001a\u00020\u0003\"\u0004\b\u0001\u001042\f\u0010.\u001a\b\u0012\u0004\u0012\u00028\u00010-2\u0006\u0010\u0010\u001a\u00028\u00002(\u00108\u001a$\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u000006\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u000107\u0012\u0006\u0012\u0004\u0018\u00010\u001a05H\u0002ø\u0001\u0000¢\u0006\u0004\b9\u0010:J\u001b\u0010\u0019\u001a\u00020\u00032\u0006\u0010\u0010\u001a\u00028\u0000H\u0086@ø\u0001\u0000¢\u0006\u0004\b\u0019\u0010;J\u001d\u0010=\u001a\b\u0012\u0002\b\u0003\u0018\u00010<2\u0006\u0010\u0010\u001a\u00028\u0000H\u0004¢\u0006\u0004\b=\u0010>J\u001b\u0010?\u001a\u00020\u00032\u0006\u0010\u0010\u001a\u00028\u0000H\u0082@ø\u0001\u0000¢\u0006\u0004\b?\u0010;J\u0017\u0010@\u001a\n\u0012\u0004\u0012\u00028\u0000\u0018\u00010<H\u0014¢\u0006\u0004\b@\u0010AJ\u0011\u0010B\u001a\u0004\u0018\u00010\u0018H\u0004¢\u0006\u0004\bB\u0010CJ\u000f\u0010E\u001a\u00020DH\u0016¢\u0006\u0004\bE\u0010FJ$\u0010I\u001a\b\u0012\u0004\u0012\u00020\u00030G2\u0006\u0010\u0010\u001a\u00028\u0000ø\u0001\u0000ø\u0001\u0001ø\u0001\u0002¢\u0006\u0004\bH\u0010,J+\u0010J\u001a\u00020\u0003*\u0006\u0012\u0002\b\u0003072\u0006\u0010\u0010\u001a\u00028\u00002\n\u0010\u001e\u001a\u0006\u0012\u0002\b\u00030\u001dH\u0002¢\u0006\u0004\bJ\u0010KR\u0014\u0010M\u001a\u00020D8TX\u0094\u0004¢\u0006\u0006\u001a\u0004\bL\u0010FR\u001a\u0010P\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u001d8DX\u0084\u0004¢\u0006\u0006\u001a\u0004\bN\u0010OR\u001a\u0010R\u001a\b\u0012\u0002\b\u0003\u0018\u00010\u001d8DX\u0084\u0004¢\u0006\u0006\u001a\u0004\bQ\u0010OR\u0014\u0010S\u001a\u00020\n8$X¤\u0004¢\u0006\u0006\u001a\u0004\bS\u0010TR\u0014\u0010U\u001a\u00020\n8$X¤\u0004¢\u0006\u0006\u001a\u0004\bU\u0010TR\u0011\u0010V\u001a\u00020\n8F¢\u0006\u0006\u001a\u0004\bV\u0010TR\u0014\u0010W\u001a\u00020\n8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\bW\u0010TR#\u0010[\u001a\u0014\u0012\u0004\u0012\u00028\u0000\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u0000060X8F¢\u0006\u0006\u001a\u0004\bY\u0010ZR.\u0010\u0005\u001a\u001c\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00020\u0003\u0018\u00010\u0002j\n\u0012\u0004\u0012\u00028\u0000\u0018\u0001`\u00048\u0004X\u0085\u0004¢\u0006\u0006\n\u0004\b\u0005\u0010\\R\u001a\u0010^\u001a\u00020]8\u0004X\u0084\u0004¢\u0006\f\n\u0004\b^\u0010_\u001a\u0004\b`\u0010aR\u0014\u0010c\u001a\u00020D8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\bb\u0010F\u0082\u0002\u000f\n\u0002\b\u0019\n\u0002\b!\n\u0005\b¡\u001e0\u0001¨\u0006h"}, d2 = {"Lkotlinx/coroutines/channels/AbstractSendChannel;", "E", "Lkotlin/Function1;", "", "Lkotlinx/coroutines/internal/OnUndeliveredElement;", "onUndeliveredElement", "<init>", "(Lkotlin/jvm/functions/Function1;)V", "", "cause", "", "close", "(Ljava/lang/Throwable;)Z", "", "countQueueSize", "()I", "element", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode$AddLastDesc;", "Lkotlinx/coroutines/internal/AddLastDesc;", "describeSendBuffered", "(Ljava/lang/Object;)Lkotlinx/coroutines/internal/LockFreeLinkedListNode$AddLastDesc;", "Lkotlinx/coroutines/channels/AbstractSendChannel$TryOfferDesc;", "describeTryOffer", "(Ljava/lang/Object;)Lkotlinx/coroutines/channels/AbstractSendChannel$TryOfferDesc;", "Lkotlinx/coroutines/channels/Send;", "send", "", "enqueueSend", "(Lkotlinx/coroutines/channels/Send;)Ljava/lang/Object;", "Lkotlinx/coroutines/channels/Closed;", "closed", "helpClose", "(Lkotlinx/coroutines/channels/Closed;)V", "helpCloseAndGetSendException", "(Ljava/lang/Object;Lkotlinx/coroutines/channels/Closed;)Ljava/lang/Throwable;", "(Lkotlinx/coroutines/channels/Closed;)Ljava/lang/Throwable;", "Lkotlinx/coroutines/channels/Handler;", "handler", "invokeOnClose", "invokeOnCloseHandler", "(Ljava/lang/Throwable;)V", "offer", "(Ljava/lang/Object;)Z", "offerInternal", "(Ljava/lang/Object;)Ljava/lang/Object;", "Lkotlinx/coroutines/selects/SelectInstance;", "select", "offerSelectInternal", "(Ljava/lang/Object;Lkotlinx/coroutines/selects/SelectInstance;)Ljava/lang/Object;", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "onClosedIdempotent", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)V", "R", "Lkotlin/Function2;", "Lkotlinx/coroutines/channels/SendChannel;", "Lkotlin/coroutines/Continuation;", "block", "registerSelectSend", "(Lkotlinx/coroutines/selects/SelectInstance;Ljava/lang/Object;Lkotlin/jvm/functions/Function2;)V", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "Lkotlinx/coroutines/channels/ReceiveOrClosed;", "sendBuffered", "(Ljava/lang/Object;)Lkotlinx/coroutines/channels/ReceiveOrClosed;", "sendSuspend", "takeFirstReceiveOrPeekClosed", "()Lkotlinx/coroutines/channels/ReceiveOrClosed;", "takeFirstSendOrPeekClosed", "()Lkotlinx/coroutines/channels/Send;", "", "toString", "()Ljava/lang/String;", "Lkotlinx/coroutines/channels/ChannelResult;", "trySend-JP2dKIU", "trySend", "helpCloseAndResumeWithSendException", "(Lkotlin/coroutines/Continuation;Ljava/lang/Object;Lkotlinx/coroutines/channels/Closed;)V", "getBufferDebugString", "bufferDebugString", "getClosedForReceive", "()Lkotlinx/coroutines/channels/Closed;", "closedForReceive", "getClosedForSend", "closedForSend", "isBufferAlwaysFull", "()Z", "isBufferFull", "isClosedForSend", "isFullImpl", "Lkotlinx/coroutines/selects/SelectClause2;", "getOnSend", "()Lkotlinx/coroutines/selects/SelectClause2;", "onSend", "Lkotlin/jvm/functions/Function1;", "Lkotlinx/coroutines/internal/LockFreeLinkedListHead;", "queue", "Lkotlinx/coroutines/internal/LockFreeLinkedListHead;", "getQueue", "()Lkotlinx/coroutines/internal/LockFreeLinkedListHead;", "getQueueDebugStateString", "queueDebugStateString", "SendBuffered", "SendBufferedDesc", "SendSelect", "TryOfferDesc", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.31K, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C31K<E> implements InterfaceC159831g<E> {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C31K.class, Object.class, "onCloseHandler");

    @NotNull
    public final AnonymousClass312 A00 = new AnonymousClass312();

    @NotNull
    public volatile /* synthetic */ Object onCloseHandler = null;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v16, types: [java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r2v0 */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v4 */
    /* JADX WARN: Type inference failed for: r2v5 */
    /* JADX WARN: Type inference failed for: r2v6 */
    public static final void A00(C31X<?> c31x) {
        ArrayList arrayList = 0;
        while (true) {
            C157030d A05 = c31x.A05();
            if (!(A05 instanceof AbstractC159931h)) {
                break;
            }
            if (!A05.A09()) {
                ((C159130z) A05.A03()).A00.A07();
            } else if (arrayList == 0) {
                arrayList = A05;
            } else if (arrayList instanceof ArrayList) {
                arrayList.add(A05);
            } else {
                ?? A0n = AnonymousClass001.A0n(4);
                A0n.add(arrayList);
                A0n.add(A05);
                arrayList = A0n;
            }
        }
        if (arrayList == 0) {
            return;
        }
        if (!(arrayList instanceof ArrayList)) {
            ((AbstractC159931h) arrayList).A0B(c31x);
            return;
        }
        ArrayList arrayList2 = arrayList;
        int size = arrayList2.size() - 1;
        if (size < 0) {
            return;
        }
        while (true) {
            int i = size - 1;
            ((AbstractC159931h) arrayList2.get(size)).A0B(c31x);
            if (i < 0) {
                return;
            } else {
                size = i;
            }
        }
    }

    @Nullable
    public Object A02(@NotNull AbstractC160231k abstractC160231k) {
        C157030d A05;
        int A02;
        boolean z = this instanceof C160631o;
        C157030d c157030d = this.A00;
        if (z) {
            do {
                A05 = c157030d.A05();
                if (!(A05 instanceof InterfaceC160531n)) {
                }
            } while (!A05.A0A(abstractC160231k, c157030d));
            return null;
        }
        C31F c31f = new C31F(this, abstractC160231k);
        do {
            A05 = c157030d.A05();
            if (!(A05 instanceof InterfaceC160531n)) {
                A02 = A05.A02(c31f, abstractC160231k, c157030d);
                if (A02 == 1) {
                    return null;
                }
            }
        } while (A02 != 2);
        return C161031s.A01;
        return A05;
    }

    @Nullable
    public final C31X<?> A03() {
        C31X<?> c31x;
        C157030d A05 = this.A00.A05();
        if (!(A05 instanceof C31X) || (c31x = (C31X) A05) == null) {
            return null;
        }
        A00(c31x);
        return c31x;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v1, types: [X.30d] */
    /* JADX WARN: Type inference failed for: r2v2 */
    /* JADX WARN: Type inference failed for: r2v3 */
    @Nullable
    public InterfaceC160531n<E> A04() {
        ?? r2;
        C157030d A06;
        AnonymousClass312 anonymousClass312 = this.A00;
        while (true) {
            r2 = (C157030d) anonymousClass312.A03();
            if (r2 != anonymousClass312 && (r2 instanceof InterfaceC160531n)) {
                if (((r2 instanceof C31X) && !r2.A08()) || (A06 = r2.A06()) == null) {
                    break;
                }
                A06.A07();
            } else {
                break;
            }
        }
        r2 = 0;
        return (InterfaceC160531n) r2;
    }

    @Nullable
    public final AbstractC160231k A05() {
        C157030d c157030d;
        C157030d A06;
        AnonymousClass312 anonymousClass312 = this.A00;
        while (true) {
            c157030d = (C157030d) anonymousClass312.A03();
            if (c157030d != anonymousClass312 && (c157030d instanceof AbstractC160231k)) {
                if (((c157030d instanceof C31X) && !c157030d.A08()) || (A06 = c157030d.A06()) == null) {
                    break;
                }
                A06.A07();
            } else {
                break;
            }
        }
        c157030d = null;
        return (AbstractC160231k) c157030d;
    }

    public final boolean A06() {
        if (this instanceof C160631o) {
            return true;
        }
        if ((this instanceof C31Q) || (this instanceof C31O)) {
            return false;
        }
        C31L c31l = (C31L) this;
        return c31l.size == c31l.A02 && c31l.A04 == C32L.SUSPEND;
    }

    @Override // kotlin.InterfaceC159831g
    public final boolean A1v(@Nullable Throwable th) {
        boolean z;
        Object obj;
        C15352zT c15352zT;
        C31X c31x = new C31X(th);
        C157030d c157030d = this.A00;
        while (true) {
            C157030d A05 = c157030d.A05();
            z = true;
            if (!(!(A05 instanceof C31X))) {
                z = false;
                c31x = (C31X) c157030d.A05();
                break;
            }
            if (A05.A0A(c31x, c157030d)) {
                break;
            }
        }
        A00(c31x);
        if (z && (obj = this.onCloseHandler) != null && obj != (c15352zT = C161031s.A02) && A01.compareAndSet(this, obj, c15352zT)) {
            C2Sz.A00(obj, 1);
            ((C34h) obj).invoke(th);
        }
        return z;
    }

    @NotNull
    public Object A01(E e) {
        InterfaceC160531n<E> A04;
        do {
            A04 = A04();
            if (A04 == null) {
                return C161031s.A03;
            }
        } while (A04.A9e(e, null) == null);
        A04.A1y(e);
        return A04.A3w();
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0072, code lost:
    
        throw kotlin.C1Gc.A0l(kotlin.AnonymousClass001.A0V(r2, r1, kotlin.AnonymousClass001.A0g()));
     */
    @Override // kotlin.InterfaceC159831g
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A8N(E r6, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<? super kotlin.C2TX> r7) {
        /*
            r5 = this;
            java.lang.Object r0 = r5.A01(r6)
            X.2zT r4 = kotlin.C161031s.A04
            if (r0 == r4) goto L85
            X.2xk r0 = kotlin.C2y9.A01(r7)
            X.300 r3 = kotlin.AnonymousClass309.A00(r0)
        L10:
            X.312 r0 = r5.A00
            X.30d r0 = r0.A04()
            boolean r0 = r0 instanceof kotlin.InterfaceC160531n
            if (r0 != 0) goto L40
            boolean r0 = r5.A06()
            if (r0 == 0) goto L40
            X.31P r1 = new X.31P
            r1.<init>(r6, r3)
            java.lang.Object r2 = r5.A02(r1)
            if (r2 != 0) goto L58
            X.31G r0 = new X.31G
            r0.<init>(r1)
            r3.A58(r0)
        L33:
            java.lang.Object r1 = r3.A0B()
            X.2X1 r0 = kotlin.C2X1.COROUTINE_SUSPENDED
            if (r1 == r0) goto L3d
            X.2TX r1 = kotlin.C2TX.A00
        L3d:
            if (r1 != r0) goto L85
            return r1
        L40:
            java.lang.Object r2 = r5.A01(r6)
            if (r2 != r4) goto L4c
            X.2TX r0 = kotlin.C2TX.A00
            r3.resumeWith(r0)
            goto L33
        L4c:
            X.2zT r0 = kotlin.C161031s.A03
            if (r2 == r0) goto L10
            boolean r0 = r2 instanceof kotlin.C31X
            if (r0 != 0) goto L73
            java.lang.String r1 = "offerInternal returned "
            goto L66
        L58:
            boolean r0 = r2 instanceof kotlin.C31X
            if (r0 != 0) goto L73
            X.2zT r0 = kotlin.C161031s.A01
            if (r2 == r0) goto L40
            boolean r0 = r2 instanceof kotlin.AbstractC159931h
            if (r0 != 0) goto L40
            java.lang.String r1 = "enqueueSend returned "
        L66:
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0g()
            java.lang.String r0 = kotlin.AnonymousClass001.A0V(r2, r1, r0)
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0l(r0)
            throw r0
        L73:
            X.31X r2 = (kotlin.C31X) r2
            A00(r2)
            java.lang.Throwable r0 = r2.A00
            if (r0 != 0) goto L81
            X.32C r0 = new X.32C
            r0.<init>()
        L81:
            kotlin.C09002Qw.A00(r0, r3)
            goto L33
        L85:
            X.2TX r1 = kotlin.C2TX.A00
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C31K.A8N(java.lang.Object, X.2xk):java.lang.Object");
    }

    @NotNull
    public final String toString() {
        String c157030d;
        String str;
        StringBuilder A0j;
        StringBuilder A0g = AnonymousClass001.A0g();
        C1Gc.A1S(this, A0g);
        A0g.append('{');
        C157030d c157030d2 = this.A00;
        C157030d A04 = c157030d2.A04();
        if (A04 == c157030d2) {
            c157030d = "EmptyQueue";
        } else {
            c157030d = A04 instanceof C31X ? A04.toString() : A04 instanceof AbstractC159931h ? "ReceiveQueued" : A04 instanceof AbstractC160231k ? "SendQueued" : AnonymousClass001.A0V(A04, "UNEXPECTED:", AnonymousClass001.A0g());
            C157030d A05 = c157030d2.A05();
            if (A05 != A04) {
                int i = 0;
                for (C157030d c157030d3 = (C157030d) c157030d2.A03(); !C2PO.A0Y(c157030d3, c157030d2); c157030d3 = c157030d3.A04()) {
                    if (c157030d3 != null) {
                        i++;
                    }
                }
                c157030d = C03K.A08(c157030d, ",queueSize=", i);
                if (A05 instanceof C31X) {
                    c157030d = AnonymousClass001.A0V(A05, ",closedForSend=", AnonymousClass001.A0i(c157030d));
                }
            }
        }
        A0g.append(c157030d);
        A0g.append('}');
        if (this instanceof C31O) {
            A0j = AnonymousClass001.A0j("(value=");
            A0j.append(((C31O) this).A00);
        } else {
            if (!(this instanceof C31L)) {
                str = "";
                return AnonymousClass001.A0Z(str, A0g);
            }
            C31L c31l = (C31L) this;
            A0j = AnonymousClass001.A0j("(buffer:capacity=");
            A0j.append(c31l.A02);
            A0j.append(",size=");
            A0j.append(c31l.size);
        }
        str = C1Gc.A0x(A0j);
        return AnonymousClass001.A0Z(str, A0g);
    }
}
