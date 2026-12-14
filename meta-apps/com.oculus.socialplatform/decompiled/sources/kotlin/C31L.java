package kotlin;

import java.util.Arrays;
import java.util.concurrent.locks.ReentrantLock;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000n\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\b\u0010\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u00028\u00000BB9\u0012\u0006\u0010\u0003\u001a\u00020\u0002\u0012\u0006\u0010\u0005\u001a\u00020\u0004\u0012 \u0010\t\u001a\u001c\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00020\u0007\u0018\u00010\u0006j\n\u0012\u0004\u0012\u00028\u0000\u0018\u0001`\b¢\u0006\u0004\b\n\u0010\u000bJ\u001f\u0010\u000e\u001a\u00020\u00072\u0006\u0010\f\u001a\u00020\u00022\u0006\u0010\r\u001a\u00028\u0000H\u0002¢\u0006\u0004\b\u000e\u0010\u000fJ\u001d\u0010\u0013\u001a\u00020\u00122\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u00028\u00000\u0010H\u0014¢\u0006\u0004\b\u0013\u0010\u0014J\u0019\u0010\u0018\u001a\u0004\u0018\u00010\u00172\u0006\u0010\u0016\u001a\u00020\u0015H\u0014¢\u0006\u0004\b\u0018\u0010\u0019J\u0017\u0010\u001a\u001a\u00020\u00072\u0006\u0010\f\u001a\u00020\u0002H\u0002¢\u0006\u0004\b\u001a\u0010\u001bJ\u0017\u0010\u001c\u001a\u00020\u00172\u0006\u0010\r\u001a\u00028\u0000H\u0014¢\u0006\u0004\b\u001c\u0010\u001dJ#\u0010 \u001a\u00020\u00172\u0006\u0010\r\u001a\u00028\u00002\n\u0010\u001f\u001a\u0006\u0012\u0002\b\u00030\u001eH\u0014¢\u0006\u0004\b \u0010!J\u0017\u0010#\u001a\u00020\u00072\u0006\u0010\"\u001a\u00020\u0012H\u0014¢\u0006\u0004\b#\u0010$J\u0011\u0010%\u001a\u0004\u0018\u00010\u0017H\u0014¢\u0006\u0004\b%\u0010&J\u001d\u0010'\u001a\u0004\u0018\u00010\u00172\n\u0010\u001f\u001a\u0006\u0012\u0002\b\u00030\u001eH\u0014¢\u0006\u0004\b'\u0010(J\u0019\u0010*\u001a\u0004\u0018\u00010)2\u0006\u0010\f\u001a\u00020\u0002H\u0002¢\u0006\u0004\b*\u0010+R\u001e\u0010-\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00170,8\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\b-\u0010.R\u0014\u00102\u001a\u00020/8TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b0\u00101R\u0014\u0010\u0003\u001a\u00020\u00028\u0002X\u0082\u0004¢\u0006\u0006\n\u0004\b\u0003\u00103R\u0016\u00104\u001a\u00020\u00028\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\b4\u00103R\u0014\u00105\u001a\u00020\u00128DX\u0084\u0004¢\u0006\u0006\u001a\u0004\b5\u00106R\u0014\u00107\u001a\u00020\u00128DX\u0084\u0004¢\u0006\u0006\u001a\u0004\b7\u00106R\u0014\u00108\u001a\u00020\u00128DX\u0084\u0004¢\u0006\u0006\u001a\u0004\b8\u00106R\u0014\u00109\u001a\u00020\u00128DX\u0084\u0004¢\u0006\u0006\u001a\u0004\b9\u00106R\u0014\u0010:\u001a\u00020\u00128VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b:\u00106R\u0014\u0010;\u001a\u00020\u00128VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b;\u00106R\u0018\u0010>\u001a\u00060<j\u0002`=8\u0002X\u0082\u0004¢\u0006\u0006\n\u0004\b>\u0010?R\u0014\u0010\u0005\u001a\u00020\u00048\u0002X\u0082\u0004¢\u0006\u0006\n\u0004\b\u0005\u0010@¨\u0006A"}, d2 = {"Lkotlinx/coroutines/channels/ArrayChannel;", "E", "", "capacity", "Lkotlinx/coroutines/channels/BufferOverflow;", "onBufferOverflow", "Lkotlin/Function1;", "", "Lkotlinx/coroutines/internal/OnUndeliveredElement;", "onUndeliveredElement", "<init>", "(ILkotlinx/coroutines/channels/BufferOverflow;Lkotlin/jvm/functions/Function1;)V", "currentSize", "element", "enqueueElement", "(ILjava/lang/Object;)V", "Lkotlinx/coroutines/channels/Receive;", "receive", "", "enqueueReceiveInternal", "(Lkotlinx/coroutines/channels/Receive;)Z", "Lkotlinx/coroutines/channels/Send;", "send", "", "enqueueSend", "(Lkotlinx/coroutines/channels/Send;)Ljava/lang/Object;", "ensureCapacity", "(I)V", "offerInternal", "(Ljava/lang/Object;)Ljava/lang/Object;", "Lkotlinx/coroutines/selects/SelectInstance;", "select", "offerSelectInternal", "(Ljava/lang/Object;Lkotlinx/coroutines/selects/SelectInstance;)Ljava/lang/Object;", "wasClosed", "onCancelIdempotent", "(Z)V", "pollInternal", "()Ljava/lang/Object;", "pollSelectInternal", "(Lkotlinx/coroutines/selects/SelectInstance;)Ljava/lang/Object;", "Lkotlinx/coroutines/internal/Symbol;", "updateBufferSize", "(I)Lkotlinx/coroutines/internal/Symbol;", "", "buffer", "[Ljava/lang/Object;", "", "getBufferDebugString", "()Ljava/lang/String;", "bufferDebugString", "I", "head", "isBufferAlwaysEmpty", "()Z", "isBufferAlwaysFull", "isBufferEmpty", "isBufferFull", "isClosedForReceive", "isEmpty", "Ljava/util/concurrent/locks/ReentrantLock;", "Lkotlinx/coroutines/internal/ReentrantLock;", "lock", "Ljava/util/concurrent/locks/ReentrantLock;", "Lkotlinx/coroutines/channels/BufferOverflow;", "kotlinx-coroutines-core", "Lkotlinx/coroutines/channels/AbstractChannel;"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.31L, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C31L<E> extends C31J<E> {
    public int A00;

    @NotNull
    public Object[] A01;
    public final int A02;

    @NotNull
    public final ReentrantLock A03;

    @NotNull
    public final C32L A04;

    @NotNull
    public volatile /* synthetic */ int size;

    @Override // kotlin.C31K
    @NotNull
    public final Object A01(E e) {
        InterfaceC160531n<E> A04;
        ReentrantLock reentrantLock = this.A03;
        reentrantLock.lock();
        try {
            int i = this.size;
            C31X<?> A03 = A03();
            if (A03 != null) {
                return A03;
            }
            int i2 = this.A02;
            C15352zT c15352zT = null;
            if (i < i2) {
                this.size = i + 1;
            } else {
                switch (this.A04) {
                    case SUSPEND:
                        c15352zT = C161031s.A03;
                        break;
                    case DROP_OLDEST:
                        break;
                    case DROP_LATEST:
                        c15352zT = C161031s.A04;
                        break;
                    default:
                        throw new NoWhenBranchMatchedException();
                }
            }
            if (c15352zT != null) {
                return c15352zT;
            }
            if (i == 0) {
                do {
                    A04 = A04();
                    if (A04 != null) {
                        if (A04 instanceof C31X) {
                            this.size = i;
                            return A04;
                        }
                    }
                } while (A04.A9e(e, null) == null);
                this.size = i;
                reentrantLock.unlock();
                A04.A1y(e);
                return A04.A3w();
            }
            if (i < i2) {
                Object[] objArr = this.A01;
                int length = objArr.length;
                if (i >= length) {
                    int min = Math.min(length << 1, i2);
                    Object[] objArr2 = new Object[min];
                    for (int i3 = 0; i3 < i; i3++) {
                        objArr2[i3] = objArr[(this.A00 + i3) % length];
                    }
                    Arrays.fill(objArr2, i, min, C161031s.A00);
                    this.A01 = objArr2;
                    objArr = objArr2;
                    this.A00 = 0;
                }
                objArr[(this.A00 + i) % objArr.length] = e;
            } else {
                Object[] objArr3 = this.A01;
                int i4 = this.A00;
                int length2 = objArr3.length;
                objArr3[i4 % length2] = null;
                objArr3[(i + i4) % length2] = e;
                this.A00 = (i4 + 1) % length2;
            }
            return C161031s.A04;
        } finally {
            reentrantLock.unlock();
        }
    }

    @Override // kotlin.C31K
    @Nullable
    public final Object A02(@NotNull AbstractC160231k abstractC160231k) {
        ReentrantLock reentrantLock = this.A03;
        reentrantLock.lock();
        try {
            return super.A02(abstractC160231k);
        } finally {
            reentrantLock.unlock();
        }
    }

    @Override // kotlin.C31J
    public final void A08(boolean z) {
        ReentrantLock reentrantLock = this.A03;
        reentrantLock.lock();
        try {
            int i = this.size;
            int i2 = 0;
            while (i2 < i) {
                i2++;
                Object[] objArr = this.A01;
                int i3 = this.A00;
                objArr[i3] = C161031s.A00;
                this.A00 = (i3 + 1) % objArr.length;
            }
            this.size = 0;
            reentrantLock.unlock();
            super.A08(z);
        } catch (Throwable th) {
            reentrantLock.unlock();
            throw th;
        }
    }

    @Override // kotlin.C31J
    public final boolean A0A() {
        ReentrantLock reentrantLock = this.A03;
        reentrantLock.lock();
        try {
            return super.A0A();
        } finally {
            reentrantLock.unlock();
        }
    }

    @Override // kotlin.C31J
    public final boolean A0B(@NotNull AbstractC159931h<? super E> abstractC159931h) {
        ReentrantLock reentrantLock = this.A03;
        reentrantLock.lock();
        try {
            return super.A0B(abstractC159931h);
        } finally {
            reentrantLock.unlock();
        }
    }

    public C31L(C32L c32l, @NotNull int i) {
        this.A02 = i;
        this.A04 = c32l;
        if (i < 1) {
            throw AnonymousClass001.A0M(C03K.A09("ArrayChannel capacity must be at least 1, but ", " was specified", i).toString());
        }
        this.A03 = new ReentrantLock();
        int min = Math.min(i, 8);
        Object[] objArr = new Object[min];
        Arrays.fill(objArr, 0, min, C161031s.A00);
        this.A01 = objArr;
        this.size = 0;
    }
}
