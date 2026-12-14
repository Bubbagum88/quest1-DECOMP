package kotlin;

import com.oculus.systemdialog.DialogDefinitionCustom;
import java.util.ArrayList;
import java.util.concurrent.CancellationException;
import java.util.concurrent.locks.ReentrantLock;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u009c\u0001\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000f\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000e\b \u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u00022\b\u0012\u0004\u0012\u0002H\u00010\u0003:\u0007STUVWXYB'\u0012 \u0010\u0004\u001a\u001c\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00020\u0006\u0018\u00010\u0005j\n\u0012\u0004\u0012\u00028\u0000\u0018\u0001`\u0007¢\u0006\u0002\u0010\bJ\u0012\u0010\u0019\u001a\u00020\n2\b\u0010\u001a\u001a\u0004\u0018\u00010\u001bH\u0007J\u0016\u0010\u0019\u001a\u00020\u00062\u000e\u0010\u001a\u001a\n\u0018\u00010\u001cj\u0004\u0018\u0001`\u001dJ\u0017\u0010\u001e\u001a\u00020\n2\b\u0010\u001a\u001a\u0004\u0018\u00010\u001bH\u0000¢\u0006\u0002\b\u001fJ\u000e\u0010 \u001a\b\u0012\u0004\u0012\u00028\u00000!H\u0004J\u0016\u0010\"\u001a\u00020\n2\f\u0010#\u001a\b\u0012\u0004\u0012\u00028\u00000$H\u0002J\u0016\u0010%\u001a\u00020\n2\f\u0010#\u001a\b\u0012\u0004\u0012\u00028\u00000$H\u0014JR\u0010&\u001a\u00020\n\"\u0004\b\u0001\u0010'2\f\u0010(\u001a\b\u0012\u0004\u0012\u0002H'0)2$\u0010*\u001a \b\u0001\u0012\u0006\u0012\u0004\u0018\u00010,\u0012\n\u0012\b\u0012\u0004\u0012\u0002H'0-\u0012\u0006\u0012\u0004\u0018\u00010,0+2\u0006\u0010.\u001a\u00020/H\u0002ø\u0001\u0000¢\u0006\u0002\u00100J\u000f\u00101\u001a\b\u0012\u0004\u0012\u00028\u000002H\u0086\u0002J\u0010\u00103\u001a\u00020\u00062\u0006\u00104\u001a\u00020\nH\u0014J/\u00105\u001a\u00020\u00062\f\u00106\u001a\b\u0012\u0004\u0012\u000208072\n\u00109\u001a\u0006\u0012\u0002\b\u00030:H\u0014ø\u0001\u0000ø\u0001\u0001¢\u0006\u0004\b;\u0010<J\b\u0010=\u001a\u00020\u0006H\u0014J\b\u0010>\u001a\u00020\u0006H\u0014J\n\u0010?\u001a\u0004\u0018\u00010,H\u0014J\u0016\u0010@\u001a\u0004\u0018\u00010,2\n\u0010(\u001a\u0006\u0012\u0002\b\u00030)H\u0014J\u0011\u0010#\u001a\u00028\u0000H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010AJ\"\u0010B\u001a\b\u0012\u0004\u0012\u00028\u00000\u0017H\u0086@ø\u0001\u0000ø\u0001\u0000ø\u0001\u0002ø\u0001\u0001¢\u0006\u0004\bC\u0010AJ\u001f\u0010D\u001a\u0002H'\"\u0004\b\u0001\u0010'2\u0006\u0010.\u001a\u00020/H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010EJR\u0010F\u001a\u00020\u0006\"\u0004\b\u0001\u0010'2\f\u0010(\u001a\b\u0012\u0004\u0012\u0002H'0)2\u0006\u0010.\u001a\u00020/2$\u0010*\u001a \b\u0001\u0012\u0006\u0012\u0004\u0018\u00010,\u0012\n\u0012\b\u0012\u0004\u0012\u0002H'0-\u0012\u0006\u0012\u0004\u0018\u00010,0+H\u0002ø\u0001\u0000¢\u0006\u0002\u0010GJ \u0010H\u001a\u00020\u00062\n\u0010I\u001a\u0006\u0012\u0002\b\u00030J2\n\u0010#\u001a\u0006\u0012\u0002\b\u00030$H\u0002J\u0010\u0010K\u001a\n\u0012\u0004\u0012\u00028\u0000\u0018\u00010LH\u0014J\u001c\u0010M\u001a\b\u0012\u0004\u0012\u00028\u00000\u0017ø\u0001\u0000ø\u0001\u0002ø\u0001\u0001¢\u0006\u0004\bN\u0010OJX\u0010P\u001a\u00020\u0006\"\u0004\b\u0001\u0010'* \b\u0001\u0012\u0006\u0012\u0004\u0018\u00010,\u0012\n\u0012\b\u0012\u0004\u0012\u0002H'0-\u0012\u0006\u0012\u0004\u0018\u00010,0+2\f\u0010(\u001a\b\u0012\u0004\u0012\u0002H'0)2\u0006\u0010.\u001a\u00020/2\b\u0010Q\u001a\u0004\u0018\u00010,H\u0002ø\u0001\u0000¢\u0006\u0002\u0010RR\u0014\u0010\t\u001a\u00020\n8DX\u0084\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u0012\u0010\r\u001a\u00020\nX¤\u0004¢\u0006\u0006\u001a\u0004\b\r\u0010\fR\u0012\u0010\u000e\u001a\u00020\nX¤\u0004¢\u0006\u0006\u001a\u0004\b\u000e\u0010\fR\u0014\u0010\u000f\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u000f\u0010\fR\u0014\u0010\u0010\u001a\u00020\n8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\fR\u0014\u0010\u0011\u001a\u00020\n8DX\u0084\u0004¢\u0006\u0006\u001a\u0004\b\u0011\u0010\fR\u0017\u0010\u0012\u001a\b\u0012\u0004\u0012\u00028\u00000\u00138F¢\u0006\u0006\u001a\u0004\b\u0014\u0010\u0015R \u0010\u0016\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u00000\u00170\u00138Fø\u0001\u0000¢\u0006\u0006\u001a\u0004\b\u0018\u0010\u0015\u0082\u0002\u000f\n\u0002\b\u0019\n\u0005\b¡\u001e0\u0001\n\u0002\b!¨\u0006Z"}, d2 = {"Lkotlinx/coroutines/channels/AbstractChannel;", "E", "Lkotlinx/coroutines/channels/AbstractSendChannel;", "Lkotlinx/coroutines/channels/Channel;", "onUndeliveredElement", "Lkotlin/Function1;", "", "Lkotlinx/coroutines/internal/OnUndeliveredElement;", "(Lkotlin/jvm/functions/Function1;)V", "hasReceiveOrClosed", "", "getHasReceiveOrClosed", "()Z", "isBufferAlwaysEmpty", "isBufferEmpty", "isClosedForReceive", "isEmpty", "isEmptyImpl", "onReceive", "Lkotlinx/coroutines/selects/SelectClause1;", "getOnReceive", "()Lkotlinx/coroutines/selects/SelectClause1;", "onReceiveCatching", "Lkotlinx/coroutines/channels/ChannelResult;", "getOnReceiveCatching", "cancel", "cause", "", "Ljava/util/concurrent/CancellationException;", "Lkotlinx/coroutines/CancellationException;", "cancelInternal", "cancelInternal$kotlinx_coroutines_core", "describeTryPoll", "Lkotlinx/coroutines/channels/AbstractChannel$TryPollDesc;", "enqueueReceive", "receive", "Lkotlinx/coroutines/channels/Receive;", "enqueueReceiveInternal", "enqueueReceiveSelect", "R", "select", "Lkotlinx/coroutines/selects/SelectInstance;", "block", "Lkotlin/Function2;", "", "Lkotlin/coroutines/Continuation;", "receiveMode", "", "(Lkotlinx/coroutines/selects/SelectInstance;Lkotlin/jvm/functions/Function2;I)Z", "iterator", "Lkotlinx/coroutines/channels/ChannelIterator;", "onCancelIdempotent", "wasClosed", "onCancelIdempotentList", DialogDefinitionCustom.DIALOG_LIST_KEY, "Lkotlinx/coroutines/internal/InlineList;", "Lkotlinx/coroutines/channels/Send;", "closed", "Lkotlinx/coroutines/channels/Closed;", "onCancelIdempotentList-w-w6eGU", "(Ljava/lang/Object;Lkotlinx/coroutines/channels/Closed;)V", "onReceiveDequeued", "onReceiveEnqueued", "pollInternal", "pollSelectInternal", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "receiveCatching", "receiveCatching-JP2dKIU", "receiveSuspend", "(ILkotlin/coroutines/Continuation;)Ljava/lang/Object;", "registerSelectReceiveMode", "(Lkotlinx/coroutines/selects/SelectInstance;ILkotlin/jvm/functions/Function2;)V", "removeReceiveOnCancel", "cont", "Lkotlinx/coroutines/CancellableContinuation;", "takeFirstReceiveOrPeekClosed", "Lkotlinx/coroutines/channels/ReceiveOrClosed;", "tryReceive", "tryReceive-PtdJZtk", "()Ljava/lang/Object;", "tryStartBlockUnintercepted", "value", "(Lkotlin/jvm/functions/Function2;Lkotlinx/coroutines/selects/SelectInstance;ILjava/lang/Object;)V", "Itr", "ReceiveElement", "ReceiveElementWithUndeliveredHandler", "ReceiveHasNext", "ReceiveSelect", "RemoveReceiveOnCancel", "TryPollDesc", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.31J, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C31J<E> extends C31K<E> implements InterfaceC161131t<E> {
    @Nullable
    private final Object A07() {
        Object A05;
        C15352zT c15352zT;
        boolean z;
        Object obj;
        C15352zT c15352zT2;
        if (this instanceof C31O) {
            C31O c31o = (C31O) this;
            ReentrantLock reentrantLock = c31o.A01;
            reentrantLock.lock();
            try {
                Object obj2 = c31o.A00;
                C15352zT c15352zT3 = C161031s.A00;
                if (obj2 == c15352zT3) {
                    obj2 = c31o.A03();
                    if (obj2 == null) {
                        obj2 = C161031s.A05;
                    }
                } else {
                    c31o.A00 = c15352zT3;
                }
                return obj2;
            } finally {
                reentrantLock.unlock();
            }
        }
        if (this instanceof C31L) {
            C31L c31l = (C31L) this;
            ReentrantLock reentrantLock2 = c31l.A03;
            reentrantLock2.lock();
            try {
                int i = c31l.size;
                if (i == 0) {
                    A05 = c31l.A03();
                    if (A05 == null) {
                        A05 = C161031s.A05;
                    }
                } else {
                    Object[] objArr = c31l.A01;
                    int i2 = c31l.A00;
                    A05 = objArr[i2];
                    AbstractC160231k abstractC160231k = null;
                    objArr[i2] = null;
                    c31l.size = i - 1;
                    Object obj3 = C161031s.A05;
                    boolean z2 = false;
                    if (i == c31l.A02) {
                        while (true) {
                            AbstractC160231k A052 = c31l.A05();
                            if (A052 == null) {
                                break;
                            }
                            boolean z3 = A052 instanceof C31P;
                            if (z3) {
                                AnonymousClass305<C2TX> anonymousClass305 = ((C31P) A052).A01;
                                C2TX c2tx = C2TX.A00;
                                c15352zT2 = null;
                                AnonymousClass300 anonymousClass300 = (AnonymousClass300) anonymousClass305;
                                while (true) {
                                    Object obj4 = anonymousClass300._state;
                                    if (!(obj4 instanceof C10Z)) {
                                        break;
                                    }
                                    if (AnonymousClass300.A04.compareAndSet(anonymousClass300, obj4, AnonymousClass300.A00(c2tx, (C10Z) obj4, ((AnonymousClass301) anonymousClass300).A00))) {
                                        AnonymousClass300.A06(anonymousClass300);
                                        c15352zT2 = C15432zc.A00;
                                        break;
                                    }
                                }
                            } else {
                                c15352zT2 = A052 instanceof C31X ? C15432zc.A00 : C15432zc.A00;
                            }
                            if (c15352zT2 != null) {
                                obj3 = z3 ? ((C31P) A052).A00 : A052 instanceof C31X ? A052 : ((C31Z) A052).A00;
                                abstractC160231k = A052;
                                z2 = true;
                            } else {
                                abstractC160231k = A052;
                            }
                        }
                    }
                    if (obj3 != obj3 && !(obj3 instanceof C31X)) {
                        c31l.size = i;
                        Object[] objArr2 = c31l.A01;
                        objArr2[(c31l.A00 + i) % objArr2.length] = obj3;
                    }
                    c31l.A00 = (c31l.A00 + 1) % c31l.A01.length;
                    if (z2) {
                        C2PO.A0J(abstractC160231k);
                        if (abstractC160231k instanceof C31P) {
                            AnonymousClass300 anonymousClass3002 = (AnonymousClass300) ((C31P) abstractC160231k).A01;
                            AnonymousClass300.A07(anonymousClass3002, ((AnonymousClass301) anonymousClass3002).A00);
                            return A05;
                        }
                    }
                }
            } finally {
                reentrantLock2.unlock();
            }
        } else {
            do {
                A05 = A05();
                if (A05 == null) {
                    return C161031s.A05;
                }
                c15352zT = null;
                z = A05 instanceof C31P;
                if (z) {
                    AnonymousClass305<C2TX> anonymousClass3052 = ((C31P) A05).A01;
                    C2TX c2tx2 = C2TX.A00;
                    AnonymousClass300 anonymousClass3003 = (AnonymousClass300) anonymousClass3052;
                    do {
                        obj = anonymousClass3003._state;
                        if (!(obj instanceof C10Z)) {
                            break;
                        }
                    } while (!AnonymousClass300.A04.compareAndSet(anonymousClass3003, obj, AnonymousClass300.A00(c2tx2, (C10Z) obj, ((AnonymousClass301) anonymousClass3003).A00)));
                    AnonymousClass300.A06(anonymousClass3003);
                }
                c15352zT = C15432zc.A00;
            } while (c15352zT == null);
            if (z) {
                AnonymousClass300 anonymousClass3004 = (AnonymousClass300) ((C31P) A05).A01;
                AnonymousClass300.A07(anonymousClass3004, ((AnonymousClass301) anonymousClass3004).A00);
            }
            if (z) {
                return ((C31P) A05).A00;
            }
            if (!(A05 instanceof C31X)) {
                return ((C31Z) A05).A00;
            }
        }
        return A05;
    }

    public final boolean A09() {
        if ((this instanceof C160631o) || (this instanceof C31Q)) {
            return true;
        }
        return this instanceof C31O ? AnonymousClass001.A1Z(((C31O) this).A00, C161031s.A00) : AnonymousClass001.A1P(((C31L) this).size);
    }

    public boolean A0A() {
        C31X c31x;
        C157030d A04 = this.A00.A04();
        if ((A04 instanceof C31X) && (c31x = (C31X) A04) != null) {
            C31K.A00(c31x);
            if (A09()) {
                return true;
            }
        }
        return false;
    }

    public boolean A0B(@NotNull AbstractC159931h<? super E> abstractC159931h) {
        C157030d A05;
        int A02;
        boolean z = (this instanceof C160631o) || (this instanceof C31Q);
        C157030d c157030d = this.A00;
        if (!z) {
            C31H c31h = new C31H(this, abstractC159931h);
            do {
                C157030d A052 = c157030d.A05();
                if (!(!(A052 instanceof AbstractC160231k))) {
                    return false;
                }
                A02 = A052.A02(c31h, abstractC159931h, c157030d);
                if (A02 != 1) {
                }
            } while (A02 != 2);
            return false;
        }
        do {
            A05 = c157030d.A05();
            if (!(!(A05 instanceof AbstractC160231k))) {
                return false;
            }
        } while (!A05.A0A(abstractC159931h, c157030d));
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0025  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    @Override // kotlin.InterfaceC157830m
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A7i(@org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<? super kotlin.C14962yp<? extends E>> r7) {
        /*
            r6 = this;
            boolean r0 = r7 instanceof kotlin.C160431m
            if (r0 == 0) goto L7d
            r3 = r7
            X.31m r3 = (kotlin.C160431m) r3
            int r2 = r3.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L7d
            int r2 = r2 - r1
            r3.label = r2
        L12:
            java.lang.Object r2 = r3.result
            X.2X1 r5 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r1 = r3.label
            r0 = 1
            if (r1 == 0) goto L25
            if (r1 != r0) goto L83
            kotlin.C2g5.A00(r2)
        L20:
            X.2yp r2 = (kotlin.C14962yp) r2
            java.lang.Object r1 = r2.A00
        L24:
            return r1
        L25:
            kotlin.C2g5.A00(r2)
            java.lang.Object r1 = r6.A07()
            X.2zT r4 = kotlin.C161031s.A05
            if (r1 == r4) goto L3e
            boolean r0 = r1 instanceof kotlin.C31X
            if (r0 == 0) goto L24
            X.31X r1 = (kotlin.C31X) r1
            java.lang.Throwable r0 = r1.A00
            X.2yq r1 = new X.2yq
            r1.<init>(r0)
            return r1
        L3e:
            r3.label = r0
            X.2xk r0 = kotlin.C2y9.A01(r3)
            X.300 r3 = kotlin.AnonymousClass309.A00(r0)
            X.31N r1 = new X.31N
            r1.<init>(r3)
        L4d:
            boolean r0 = r6.A0B(r1)
            if (r0 == 0) goto L62
            X.31I r0 = new X.31I
            r0.<init>(r6, r1)
            r3.A58(r0)
        L5b:
            java.lang.Object r2 = r3.A0B()
            if (r2 != r5) goto L20
            return r5
        L62:
            java.lang.Object r2 = r6.A07()
            boolean r0 = r2 instanceof kotlin.C31X
            if (r0 == 0) goto L70
            X.31X r2 = (kotlin.C31X) r2
            r1.A0B(r2)
            goto L5b
        L70:
            if (r2 == r4) goto L4d
            X.2yp r1 = new X.2yp
            r1.<init>(r2)
            int r0 = r3.A00
            kotlin.AnonymousClass300.A02(r1, r3, r0)
            goto L5b
        L7d:
            X.31m r3 = new X.31m
            r3.<init>(r7, r6)
            goto L12
        L83:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C31J.A7i(X.2xk):java.lang.Object");
    }

    @Override // kotlin.C31K
    @Nullable
    public final InterfaceC160531n<E> A04() {
        return super.A04();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v26, types: [java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r2v0 */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v7 */
    /* JADX WARN: Type inference failed for: r2v8 */
    /* JADX WARN: Type inference failed for: r2v9 */
    public void A08(boolean z) {
        AbstractC160231k abstractC160231k;
        C31X<?> A03 = A03();
        if (A03 == null) {
            throw C1Gc.A0l("Cannot happen");
        }
        ArrayList arrayList = 0;
        while (true) {
            C157030d A05 = A03.A05();
            if (A05 instanceof AnonymousClass312) {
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
        if (this instanceof C31Q) {
            if (arrayList == 0) {
                return;
            }
            if (arrayList instanceof ArrayList) {
                ArrayList arrayList2 = arrayList;
                int size = arrayList2.size() - 1;
                if (size < 0) {
                    return;
                }
                while (true) {
                    int i = size - 1;
                    AbstractC160231k abstractC160231k2 = (AbstractC160231k) arrayList2.get(size);
                    if (!(abstractC160231k2 instanceof C31Z)) {
                        abstractC160231k2.A0B(A03);
                    }
                    if (i < 0) {
                        return;
                    } else {
                        size = i;
                    }
                }
            } else {
                abstractC160231k = (AbstractC160231k) arrayList;
                if (abstractC160231k instanceof C31Z) {
                    return;
                }
            }
        } else {
            if (arrayList == 0) {
                return;
            }
            if (arrayList instanceof ArrayList) {
                ArrayList arrayList3 = arrayList;
                int size2 = arrayList3.size() - 1;
                if (size2 < 0) {
                    return;
                }
                while (true) {
                    int i2 = size2 - 1;
                    ((AbstractC160231k) arrayList3.get(size2)).A0B(A03);
                    if (i2 < 0) {
                        return;
                    } else {
                        size2 = i2;
                    }
                }
            } else {
                abstractC160231k = (AbstractC160231k) arrayList;
            }
        }
        abstractC160231k.A0B(A03);
    }

    @Override // kotlin.InterfaceC157830m
    public final void A1h(@Nullable CancellationException cancellationException) {
        if (A0A()) {
            return;
        }
        if (cancellationException == null) {
            cancellationException = new CancellationException(AnonymousClass001.A0V(" was cancelled", AnonymousClass001.A0T(this), AnonymousClass001.A0g()));
        }
        A08(A1v(cancellationException));
    }

    @Override // kotlin.InterfaceC157830m
    @NotNull
    public final Object A9d() {
        Object A07 = A07();
        return A07 == C161031s.A05 ? C14962yp.A01 : A07 instanceof C31X ? new C14972yq(((C31X) A07).A00) : A07;
    }
}
