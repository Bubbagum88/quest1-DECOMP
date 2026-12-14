package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C17G;
import X.C18F;
import X.C18I;
import java.util.List;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class Latch {
    public final Object lock = AnonymousClass002.A0j();
    public List awaiters = AnonymousClass000.A0v();
    public List spareList = AnonymousClass000.A0v();
    public boolean _isOpen = true;

    public final Object withClosed(Function0 function0) {
        Intrinsics.A03(function0, 0);
        closeLatch();
        try {
            return function0.invoke();
        } finally {
            openLatch();
        }
    }

    public final void closeLatch() {
        synchronized (this.lock) {
            this._isOpen = false;
        }
    }

    public final boolean isOpen() {
        boolean z;
        synchronized (this.lock) {
            z = this._isOpen;
        }
        return z;
    }

    public final void openLatch() {
        synchronized (this.lock) {
            if (!isOpen()) {
                List list = this.awaiters;
                this.awaiters = this.spareList;
                this.spareList = list;
                this._isOpen = true;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    ((Continuation) list.get(i)).resumeWith(Unit.INSTANCE);
                }
                list.clear();
            }
        }
    }

    public final Object await(Continuation continuation) {
        if (!isOpen()) {
            final C18F A07 = C18I.A07(continuation);
            synchronized (this.lock) {
                this.awaiters.add(A07);
            }
            A07.A3a(new Function1() { // from class: androidx.compose.runtime.Latch$await$2$2
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(1);
                }

                public final void invoke(Throwable th) {
                    Latch latch = Latch.this;
                    Object obj = latch.lock;
                    C17G c17g = A07;
                    synchronized (obj) {
                        latch.awaiters.remove(c17g);
                    }
                }

                @Override // kotlin.jvm.functions.Function1
                public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                    invoke((Throwable) obj);
                    return Unit.INSTANCE;
                }
            });
            Object A0B = A07.A0B();
            if (A0B == CoroutineSingletons.COROUTINE_SUSPENDED) {
                return A0B;
            }
        }
        return Unit.INSTANCE;
    }
}
