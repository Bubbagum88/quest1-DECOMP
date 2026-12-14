package kotlin;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Metadata;
import kotlin.PublishedApi;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InternalCoroutinesApi
@Metadata(d1 = {"\u0000j\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0007\n\u0002\u0010\u0000\n\u0002\b\f\b\u0017\u0018\u00002\u00020C:\u0005JKLMNB\u0007¢\u0006\u0004\b\u0001\u0010\u0002J\u0019\u0010\u0006\u001a\u00020\u00052\n\u0010\u0004\u001a\u00060\u0000j\u0002`\u0003¢\u0006\u0004\b\u0006\u0010\u0007J,\u0010\u000b\u001a\u00020\t2\n\u0010\u0004\u001a\u00060\u0000j\u0002`\u00032\u000e\b\u0004\u0010\n\u001a\b\u0012\u0004\u0012\u00020\t0\bH\u0086\b¢\u0006\u0004\b\u000b\u0010\fJ4\u0010\u000f\u001a\u00020\t2\n\u0010\u0004\u001a\u00060\u0000j\u0002`\u00032\u0016\u0010\u000e\u001a\u0012\u0012\b\u0012\u00060\u0000j\u0002`\u0003\u0012\u0004\u0012\u00020\t0\rH\u0086\b¢\u0006\u0004\b\u000f\u0010\u0010JD\u0010\u0011\u001a\u00020\t2\n\u0010\u0004\u001a\u00060\u0000j\u0002`\u00032\u0016\u0010\u000e\u001a\u0012\u0012\b\u0012\u00060\u0000j\u0002`\u0003\u0012\u0004\u0012\u00020\t0\r2\u000e\b\u0004\u0010\n\u001a\b\u0012\u0004\u0012\u00020\t0\bH\u0086\b¢\u0006\u0004\b\u0011\u0010\u0012J'\u0010\u0014\u001a\u00020\t2\n\u0010\u0004\u001a\u00060\u0000j\u0002`\u00032\n\u0010\u0013\u001a\u00060\u0000j\u0002`\u0003H\u0001¢\u0006\u0004\b\u0014\u0010\u0015J\u0019\u0010\u0016\u001a\u00020\t2\n\u0010\u0004\u001a\u00060\u0000j\u0002`\u0003¢\u0006\u0004\b\u0016\u0010\u0017J\"\u0010\u001a\u001a\n\u0018\u00010\u0000j\u0004\u0018\u0001`\u00032\b\u0010\u0019\u001a\u0004\u0018\u00010\u0018H\u0082\u0010¢\u0006\u0004\b\u001a\u0010\u001bJ)\u0010\u001e\u001a\b\u0012\u0004\u0012\u00028\u00000\u001d\"\f\b\u0000\u0010\u001c*\u00060\u0000j\u0002`\u00032\u0006\u0010\u0004\u001a\u00028\u0000¢\u0006\u0004\b\u001e\u0010\u001fJ\u0017\u0010!\u001a\f\u0012\b\u0012\u00060\u0000j\u0002`\u00030 ¢\u0006\u0004\b!\u0010\"J \u0010$\u001a\u00060\u0000j\u0002`\u00032\n\u0010#\u001a\u00060\u0000j\u0002`\u0003H\u0082\u0010¢\u0006\u0004\b$\u0010%J\u001b\u0010&\u001a\u00020\u00052\n\u0010\u0013\u001a\u00060\u0000j\u0002`\u0003H\u0002¢\u0006\u0004\b&\u0010\u0007J\r\u0010'\u001a\u00020\u0005¢\u0006\u0004\b'\u0010\u0002J\u000f\u0010(\u001a\u00020\u0005H\u0001¢\u0006\u0004\b(\u0010\u0002J,\u0010*\u001a\u00020)2\n\u0010\u0004\u001a\u00060\u0000j\u0002`\u00032\u000e\b\u0004\u0010\n\u001a\b\u0012\u0004\u0012\u00020\t0\bH\u0081\b¢\u0006\u0004\b*\u0010+J\u0017\u0010,\u001a\n\u0018\u00010\u0000j\u0004\u0018\u0001`\u0003H\u0014¢\u0006\u0004\b,\u0010-J\u000f\u0010.\u001a\u00020\tH\u0016¢\u0006\u0004\b.\u0010/J.\u00100\u001a\u0004\u0018\u00018\u0000\"\u0006\b\u0000\u0010\u001c\u0018\u00012\u0012\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00020\t0\rH\u0086\b¢\u0006\u0004\b0\u00101J\u0015\u00102\u001a\n\u0018\u00010\u0000j\u0004\u0018\u0001`\u0003¢\u0006\u0004\b2\u0010-J\u0017\u00103\u001a\n\u0018\u00010\u0000j\u0004\u0018\u0001`\u0003H\u0001¢\u0006\u0004\b3\u0010-J\u000f\u00105\u001a\u000204H\u0002¢\u0006\u0004\b5\u00106J\u000f\u00108\u001a\u000207H\u0016¢\u0006\u0004\b8\u00109J/\u0010<\u001a\u00020;2\n\u0010\u0004\u001a\u00060\u0000j\u0002`\u00032\n\u0010\u0013\u001a\u00060\u0000j\u0002`\u00032\u0006\u0010:\u001a\u00020)H\u0001¢\u0006\u0004\b<\u0010=J'\u0010A\u001a\u00020\u00052\n\u0010>\u001a\u00060\u0000j\u0002`\u00032\n\u0010\u0013\u001a\u00060\u0000j\u0002`\u0003H\u0000¢\u0006\u0004\b?\u0010@R\u0014\u0010B\u001a\u00020\t8VX\u0096\u0004¢\u0006\u0006\u001a\u0004\bB\u0010/R\u0011\u0010\u0013\u001a\u00020C8F¢\u0006\u0006\u001a\u0004\bD\u0010ER\u0015\u0010G\u001a\u00060\u0000j\u0002`\u00038F¢\u0006\u0006\u001a\u0004\bF\u0010-R\u0015\u0010I\u001a\u00060\u0000j\u0002`\u00038F¢\u0006\u0006\u001a\u0004\bH\u0010-¨\u0006O"}, d2 = {"Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "<init>", "()V", "Lkotlinx/coroutines/internal/Node;", "node", "", "addLast", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)V", "Lkotlin/Function0;", "", "condition", "addLastIf", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;Lkotlin/jvm/functions/Function0;)Z", "Lkotlin/Function1;", "predicate", "addLastIfPrev", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;Lkotlin/jvm/functions/Function1;)Z", "addLastIfPrevAndIf", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function0;)Z", "next", "addNext", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)Z", "addOneIfEmpty", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)Z", "Lkotlinx/coroutines/internal/OpDescriptor;", "op", "correctPrev", "(Lkotlinx/coroutines/internal/OpDescriptor;)Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "T", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode$AddLastDesc;", "describeAddLast", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)Lkotlinx/coroutines/internal/LockFreeLinkedListNode$AddLastDesc;", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode$RemoveFirstDesc;", "describeRemoveFirst", "()Lkotlinx/coroutines/internal/LockFreeLinkedListNode$RemoveFirstDesc;", "current", "findPrevNonRemoved", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "finishAdd", "helpRemove", "helpRemovePrev", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode$CondAddOp;", "makeCondAddOp", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;Lkotlin/jvm/functions/Function0;)Lkotlinx/coroutines/internal/LockFreeLinkedListNode$CondAddOp;", "nextIfRemoved", "()Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "remove", "()Z", "removeFirstIfIsInstanceOfOrPeekIf", "(Lkotlin/jvm/functions/Function1;)Ljava/lang/Object;", "removeFirstOrNull", "removeOrNext", "Lkotlinx/coroutines/internal/Removed;", "removed", "()Lkotlinx/coroutines/internal/Removed;", "", "toString", "()Ljava/lang/String;", "condAdd", "", "tryCondAddNext", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;Lkotlinx/coroutines/internal/LockFreeLinkedListNode;Lkotlinx/coroutines/internal/LockFreeLinkedListNode$CondAddOp;)I", "prev", "validateNode$kotlinx_coroutines_core", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)V", "validateNode", "isRemoved", "", "getNext", "()Ljava/lang/Object;", "getNextNode", "nextNode", "getPrevNode", "prevNode", "AbstractAtomicDesc", "AddLastDesc", "CondAddOp", "PrepareOp", "RemoveFirstDesc", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.30d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C157030d {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C157030d.class, Object.class, "_next");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C157030d.class, Object.class, "_prev");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A02 = AtomicReferenceFieldUpdater.newUpdater(C157030d.class, Object.class, "_removedRef");

    @NotNull
    public volatile /* synthetic */ Object _next = this;

    @NotNull
    public volatile /* synthetic */ Object _prev = this;

    @NotNull
    public volatile /* synthetic */ Object _removedRef = null;

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0039, code lost:
    
        if (kotlin.C157030d.A00.compareAndSet(r4, r0, ((kotlin.C159130z) r3).A00) == false) goto L34;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final kotlin.C157030d A00() {
        /*
            r7 = this;
            r6 = 0
        L1:
            java.lang.Object r5 = r7._prev
            X.30d r5 = (kotlin.C157030d) r5
            r0 = r5
        L6:
            r4 = r6
        L7:
            java.lang.Object r3 = r0._next
            if (r3 != r7) goto L16
            if (r5 == r0) goto L47
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C157030d.A01
            boolean r1 = r1.compareAndSet(r7, r5, r0)
            if (r1 != 0) goto L47
            goto L1
        L16:
            boolean r1 = r7.A08()
            if (r1 == 0) goto L1d
            return r6
        L1d:
            if (r3 == r6) goto L47
            boolean r1 = r3 instanceof kotlin.C31A
            if (r1 == 0) goto L29
            X.31A r3 = (kotlin.C31A) r3
            r3.A00(r0)
            goto L1
        L29:
            boolean r1 = r3 instanceof kotlin.C159130z
            if (r1 == 0) goto L42
            if (r4 == 0) goto L3d
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r2 = kotlin.C157030d.A00
            X.30z r3 = (kotlin.C159130z) r3
            X.30d r1 = r3.A00
            boolean r0 = r2.compareAndSet(r4, r0, r1)
            if (r0 == 0) goto L1
            r0 = r4
            goto L6
        L3d:
            java.lang.Object r0 = r0._prev
            X.30d r0 = (kotlin.C157030d) r0
            goto L7
        L42:
            X.30d r3 = (kotlin.C157030d) r3
            r4 = r0
            r0 = r3
            goto L7
        L47:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C157030d.A00():X.30d");
    }

    @PublishedApi
    public final void A07() {
        C157030d c157030d = this;
        while (true) {
            Object A03 = c157030d.A03();
            if (!(A03 instanceof C159130z)) {
                c157030d.A00();
                return;
            }
            c157030d = ((C159130z) A03).A00;
        }
    }

    public static final void A01(C157030d c157030d, C157030d c157030d2) {
        Object obj;
        do {
            obj = c157030d2._prev;
            if (c157030d.A03() != c157030d2) {
                return;
            }
        } while (!A01.compareAndSet(c157030d2, obj, c157030d));
        if (c157030d.A08()) {
            c157030d2.A00();
        }
    }

    @PublishedApi
    public final int A02(@NotNull C31B c31b, @NotNull C157030d c157030d, @NotNull C157030d c157030d2) {
        A01.lazySet(c157030d, this);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
        atomicReferenceFieldUpdater.lazySet(c157030d, c157030d2);
        c31b.A00 = c157030d2;
        if (atomicReferenceFieldUpdater.compareAndSet(this, c157030d2, c31b)) {
            return c31b.A00(this) == null ? 1 : 2;
        }
        return 0;
    }

    @NotNull
    public final Object A03() {
        while (true) {
            Object obj = this._next;
            if (!(obj instanceof C31A)) {
                return obj;
            }
            ((C31A) obj).A00(this);
        }
    }

    public final boolean A08() {
        if (this instanceof AnonymousClass312) {
            return false;
        }
        return A03() instanceof C159130z;
    }

    public final boolean A09() {
        if (this instanceof AnonymousClass312) {
            throw C1Gc.A0l("head cannot be removed");
        }
        return AnonymousClass001.A1X(A06());
    }

    @PublishedApi
    public final boolean A0A(@NotNull C157030d c157030d, @NotNull C157030d c157030d2) {
        A01.lazySet(c157030d, this);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
        atomicReferenceFieldUpdater.lazySet(c157030d, c157030d2);
        if (!atomicReferenceFieldUpdater.compareAndSet(this, c157030d2, c157030d)) {
            return false;
        }
        A01(c157030d, c157030d2);
        return true;
    }

    @NotNull
    public final C157030d A04() {
        C159130z c159130z;
        Object A03 = A03();
        return (!(A03 instanceof C159130z) || (c159130z = (C159130z) A03) == null) ? (C157030d) A03 : c159130z.A00;
    }

    @NotNull
    public final C157030d A05() {
        C157030d A002 = A00();
        if (A002 == null) {
            Object obj = this._prev;
            while (true) {
                A002 = (C157030d) obj;
                if (!A002.A08()) {
                    break;
                }
                obj = A002._prev;
            }
        }
        return A002;
    }

    @PublishedApi
    @Nullable
    public final C157030d A06() {
        Object A03;
        C157030d c157030d;
        Object obj;
        do {
            A03 = A03();
            if (A03 instanceof C159130z) {
                return ((C159130z) A03).A00;
            }
            if (A03 == this) {
                return (C157030d) A03;
            }
            c157030d = (C157030d) A03;
            obj = c157030d._removedRef;
            if (obj == null) {
                obj = new C159130z(c157030d);
                A02.lazySet(c157030d, obj);
            }
        } while (!A00.compareAndSet(this, A03, obj));
        c157030d.A00();
        return null;
    }

    @NotNull
    public String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(new C2TA(this) { // from class: X.2TF
        });
        A0g.append('@');
        return AnonymousClass001.A0Z(C1Gd.A0r(this), A0g);
    }
}
