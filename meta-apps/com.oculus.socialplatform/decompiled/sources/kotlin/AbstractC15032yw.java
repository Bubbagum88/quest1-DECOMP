package kotlin;

import android.os.Looper;
import java.util.concurrent.CancellationException;
import java.util.concurrent.RejectedExecutionException;
import kotlin.Metadata;
import kotlinx.coroutines.ExperimentalCoroutinesApi;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0002\b&\u0018\u0000 \u001a2\u00020\u00012\u00020\u0002:\u0001\u001aB\u0005¢\u0006\u0002\u0010\u0003J\u001c\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\n\u0010\b\u001a\u00060\tj\u0002`\nH&J\u001c\u0010\u000b\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\n\u0010\b\u001a\u00060\tj\u0002`\nH\u0017J \u0010\f\u001a\b\u0012\u0004\u0012\u0002H\u000e0\r\"\u0004\b\u0000\u0010\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\u000e0\rJ\u0010\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0006\u001a\u00020\u0007H\u0016J\u0010\u0010\u0012\u001a\u00020\u00002\u0006\u0010\u0013\u001a\u00020\u0014H\u0017J\u0011\u0010\u0015\u001a\u00020\u00002\u0006\u0010\u0016\u001a\u00020\u0000H\u0087\u0002J\u0012\u0010\u0017\u001a\u00020\u00052\n\u0010\u000f\u001a\u0006\u0012\u0002\b\u00030\rJ\b\u0010\u0018\u001a\u00020\u0019H\u0016¨\u0006\u001b"}, d2 = {"Lkotlinx/coroutines/CoroutineDispatcher;", "Lkotlin/coroutines/AbstractCoroutineContextElement;", "Lkotlin/coroutines/ContinuationInterceptor;", "()V", "dispatch", "", "context", "Lkotlin/coroutines/CoroutineContext;", "block", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "dispatchYield", "interceptContinuation", "Lkotlin/coroutines/Continuation;", "T", "continuation", "isDispatchNeeded", "", "limitedParallelism", "parallelism", "", "plus", "other", "releaseInterceptedContinuation", "toString", "", "Key", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2yw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15032yw extends AbstractC14792yX implements InterfaceC14832yb {

    @NotNull
    public static final C15062yz A00 = new AbstractC14862ye<InterfaceC14832yb, AbstractC15032yw>() { // from class: X.2yz
        {
            C14842yc c14842yc = InterfaceC14832yb.A00;
            new C15072z0();
        }
    };

    public AbstractC15032yw() {
        super(InterfaceC14832yb.A00);
    }

    @ExperimentalCoroutinesApi
    @NotNull
    public final AbstractC15032yw A01(int i) {
        if (this instanceof ExecutorC15052yy) {
            return C15132z7.A00.A01(i);
        }
        if (this instanceof RunnableC15222zG) {
            RunnableC15222zG runnableC15222zG = (RunnableC15222zG) this;
            C09282Sq.A00(i);
            if (i >= runnableC15222zG.A00) {
                return runnableC15222zG;
            }
            C09282Sq.A00(i);
            return new RunnableC15222zG(runnableC15222zG, i);
        }
        if (this instanceof C15042yx) {
            throw C1Gd.A0t("limitedParallelism is not supported for Dispatchers.Unconfined");
        }
        if (!(this instanceof AbstractC15122z6)) {
            if (this instanceof AbstractC15492zi) {
                C09282Sq.A00(i);
                return this;
            }
            C09282Sq.A00(i);
            return new RunnableC15222zG(this, i);
        }
        AbstractC15122z6 abstractC15122z6 = (AbstractC15122z6) this;
        if (abstractC15122z6 instanceof C15192zD) {
            C15192zD.A00((C15192zD) abstractC15122z6);
            throw null;
        }
        C09282Sq.A00(i);
        return abstractC15122z6;
    }

    public final void A02(@NotNull Runnable runnable, @NotNull InterfaceC14752yT interfaceC14752yT) {
        AbstractC15032yw abstractC15032yw;
        boolean z;
        if (this instanceof C15132z7) {
            C15142z8.A01.A00.A04(runnable, C15152z9.A05, false);
            return;
        }
        if (this instanceof RunnableC15222zG) {
            RunnableC15222zG runnableC15222zG = (RunnableC15222zG) this;
            runnableC15222zG.A03.A02(runnable);
            int i = runnableC15222zG.runningWorkers;
            int i2 = runnableC15222zG.A00;
            if (i < i2) {
                synchronized (runnableC15222zG.A01) {
                    if (runnableC15222zG.runningWorkers >= i2) {
                        z = false;
                    } else {
                        z = true;
                        runnableC15222zG.runningWorkers++;
                    }
                }
                if (z) {
                    runnableC15222zG.A02.A02(runnableC15222zG, runnableC15222zG);
                    return;
                }
                return;
            }
            return;
        }
        if (this instanceof C15192zD) {
            C15192zD.A00((C15192zD) this);
            throw null;
        }
        if (this instanceof C15212zF) {
            C15212zF c15212zF = (C15212zF) this;
            if (c15212zF.A00.post(runnable)) {
                return;
            }
            C15212zF.A00(runnable, interfaceC14752yT, c15212zF);
            return;
        }
        if (this instanceof C15042yx) {
            C15022yv c15022yv = (C15022yv) interfaceC14752yT.A2q(C15022yv.A01);
            if (c15022yv == null) {
                throw C1Gd.A0t("Dispatchers.Unconfined.dispatch function can only be used by the yield function. If you wrap Unconfined dispatcher in your code, make sure you properly delegate isDispatchNeeded and dispatch calls.");
            }
            c15022yv.A00 = true;
            return;
        }
        if (this instanceof C15142z8) {
            ((C15142z8) this).A00.A04(runnable, C15152z9.A06, false);
            return;
        }
        if (this instanceof ExecutorC15052yy) {
            abstractC15032yw = ExecutorC15052yy.A00;
        } else {
            if (!(this instanceof C15202zE)) {
                ((AbstractC15512zk) this).A0C(runnable);
                return;
            }
            try {
                ((C15202zE) this).A00.execute(runnable);
                return;
            } catch (RejectedExecutionException e) {
                CancellationException cancellationException = new CancellationException("The task was rejected");
                cancellationException.initCause(e);
                C30O A002 = InterfaceC14752yT.A00(interfaceC14752yT);
                if (A002 != null) {
                    A002.A1h(cancellationException);
                }
                abstractC15032yw = C15112z4.A01;
            }
        }
        abstractC15032yw.A02(runnable, interfaceC14752yT);
    }

    @InternalCoroutinesApi
    public final void A03(@NotNull Runnable runnable, @NotNull InterfaceC14752yT interfaceC14752yT) {
        boolean z;
        if (this instanceof C15132z7) {
            C15142z8.A01.A00.A04(runnable, C15152z9.A05, true);
            return;
        }
        if (this instanceof C15142z8) {
            ((C15142z8) this).A00.A04(runnable, C15152z9.A06, true);
            return;
        }
        if (this instanceof ExecutorC15052yy) {
            ExecutorC15052yy.A00.A03(runnable, interfaceC14752yT);
            return;
        }
        if (!(this instanceof RunnableC15222zG)) {
            A02(runnable, interfaceC14752yT);
            return;
        }
        RunnableC15222zG runnableC15222zG = (RunnableC15222zG) this;
        runnableC15222zG.A03.A02(runnable);
        int i = runnableC15222zG.runningWorkers;
        int i2 = runnableC15222zG.A00;
        if (i < i2) {
            synchronized (runnableC15222zG.A01) {
                if (runnableC15222zG.runningWorkers >= i2) {
                    z = false;
                } else {
                    z = true;
                    runnableC15222zG.runningWorkers++;
                }
            }
            if (z) {
                runnableC15222zG.A02.A03(runnableC15222zG, runnableC15222zG);
            }
        }
    }

    public final boolean A04() {
        if (this instanceof C15192zD) {
            C15192zD.A00((C15192zD) this);
            throw null;
        }
        if (this instanceof C15212zF) {
            C15212zF c15212zF = (C15212zF) this;
            if (c15212zF.A02 && C2PO.A0Y(Looper.myLooper(), c15212zF.A00.getLooper())) {
                return false;
            }
        } else if (this instanceof C15042yx) {
            return false;
        }
        return true;
    }

    @NotNull
    public String toString() {
        return C03K.A07(AnonymousClass001.A0T(this), C1Gd.A0r(this), '@');
    }
}
