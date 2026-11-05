package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.C24B;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0001\n\u0002\b\r\n\u0002\u0010\u0000\n\u0002\b\t\b \u0018\u0000*\u000e\b\u0000\u0010\u0001*\b\u0012\u0004\u0012\u00028\u00000\u00002\u00020\u001aB\u0011\u0012\b\u0010\u0002\u001a\u0004\u0018\u00018\u0000¢\u0006\u0004\b\u0003\u0010\u0004J\r\u0010\u0006\u001a\u00020\u0005¢\u0006\u0004\b\u0006\u0010\u0007J\r\u0010\t\u001a\u00020\b¢\u0006\u0004\b\t\u0010\nJ \u0010\u000e\u001a\u0004\u0018\u00018\u00002\f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\f0\u000bH\u0086\b¢\u0006\u0004\b\u000e\u0010\u000fJ\r\u0010\u0010\u001a\u00020\u0005¢\u0006\u0004\b\u0010\u0010\u0007J\u0015\u0010\u0012\u001a\u00020\b2\u0006\u0010\u0011\u001a\u00028\u0000¢\u0006\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0014\u001a\u00020\b8F¢\u0006\u0006\u001a\u0004\b\u0014\u0010\nR\u0016\u0010\u0017\u001a\u0004\u0018\u00018\u00008BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u0015\u0010\u0016R\u0013\u0010\u0019\u001a\u0004\u0018\u00018\u00008F¢\u0006\u0006\u001a\u0004\b\u0018\u0010\u0016R\u0016\u0010\u001d\u001a\u0004\u0018\u00010\u001a8BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u001b\u0010\u001cR\u0013\u0010\u0002\u001a\u0004\u0018\u00018\u00008F¢\u0006\u0006\u001a\u0004\b\u001e\u0010\u0016R\u0014\u0010 \u001a\u00020\b8&X¦\u0004¢\u0006\u0006\u001a\u0004\b\u001f\u0010\nR\u0014\u0010\"\u001a\u00028\u00008BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b!\u0010\u0016¨\u0006#"}, d2 = {"Lkotlinx/coroutines/internal/ConcurrentLinkedListNode;", "N", "prev", "<init>", "(Lkotlinx/coroutines/internal/ConcurrentLinkedListNode;)V", "", "cleanPrev", "()V", "", "markAsClosed", "()Z", "Lkotlin/Function0;", "", "onClosedAction", "nextOrIfClosed", "(Lkotlin/jvm/functions/Function0;)Lkotlinx/coroutines/internal/ConcurrentLinkedListNode;", "remove", "value", "trySetNext", "(Lkotlinx/coroutines/internal/ConcurrentLinkedListNode;)Z", "isTail", "getLeftmostAliveNode", "()Lkotlinx/coroutines/internal/ConcurrentLinkedListNode;", "leftmostAliveNode", "getNext", "next", "", "getNextOrClosed", "()Ljava/lang/Object;", "nextOrClosed", "getPrev", "getRemoved", "removed", "getRightmostAliveNode", "rightmostAliveNode", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.24B, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C24B<N extends C24B<N>> {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C24B.class, Object.class, "_next");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C24B.class, Object.class, "_prev");

    @NotNull
    public volatile /* synthetic */ Object _next = null;

    @NotNull
    public volatile /* synthetic */ Object _prev;

    public final void A00() {
        C24B c24b;
        C24B c24b2;
        int i;
        Object obj;
        Object obj2;
        Object obj3;
        Object obj4;
        while (true) {
            Object obj5 = this._prev;
            while (true) {
                c24b = (C24B) obj5;
                if (c24b == null) {
                    break;
                }
                C24D c24d = (C24D) c24b;
                if (c24d.cleanedAndPointers != C24L.A01 || (obj4 = c24d._next) == C097724b.A00 || obj4 == null) {
                    break;
                } else {
                    obj5 = c24b._prev;
                }
            }
            Object obj6 = this._next;
            AnonymousClass252 anonymousClass252 = C097724b.A00;
            while (true) {
                c24b2 = obj6 == anonymousClass252 ? null : (C24B) obj6;
                C03900dT.A06(c24b2);
                C24D c24d2 = (C24D) c24b2;
                int i2 = c24d2.cleanedAndPointers;
                i = C24L.A01;
                if (i2 != i || (obj3 = c24d2._next) == anonymousClass252 || obj3 == null) {
                    break;
                } else {
                    obj6 = c24b2._next;
                }
            }
            c24b2._prev = c24b;
            if (c24b != null) {
                c24b._next = c24b2;
            }
            C24D c24d3 = (C24D) c24b2;
            if (c24d3.cleanedAndPointers != i || (obj2 = c24d3._next) == anonymousClass252 || obj2 == null) {
                if (c24b == null) {
                    return;
                }
                C24D c24d4 = (C24D) c24b;
                if (c24d4.cleanedAndPointers != i || (obj = c24d4._next) == anonymousClass252 || obj == null) {
                    return;
                }
            }
        }
    }

    public C24B(@Nullable N n) {
        this._prev = n;
    }
}
