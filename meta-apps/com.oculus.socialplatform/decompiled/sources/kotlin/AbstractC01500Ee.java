package kotlin;

import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.lifecycle.LiveData$LifecycleBoundObserver;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Ee, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01500Ee<T> {
    public static final Object A0A = new Object();
    public int A00;
    public int A01;
    public boolean A02;
    public C03J<C0Eg<? super T>, AbstractC01500Ee<T>.ObserverWrapper> A03;
    public boolean A04;
    public boolean A05;
    public final Object A06;
    public final Runnable A07;
    public volatile Object A08;
    public volatile Object A09;

    public void A03() {
    }

    public void A04() {
    }

    /* JADX WARN: Incorrect inner types in method signature: (LX/0Ee<TT;>.ObserverWrapper;)V */
    private void A00(AbstractC01490Ed abstractC01490Ed) {
        if (abstractC01490Ed.A01) {
            if (!abstractC01490Ed.A02()) {
                abstractC01490Ed.A01(false);
                return;
            }
            int i = abstractC01490Ed.A00;
            int i2 = this.A01;
            if (i < i2) {
                abstractC01490Ed.A00 = i2;
                abstractC01490Ed.A02.onChanged((Object) this.A09);
            }
        }
    }

    @Nullable
    public final T A02() {
        T t = (T) this.A09;
        if (t == A0A) {
            return null;
        }
        return t;
    }

    @MainThread
    public final void A05(@NonNull C0EY c0ey) {
        A01("removeObservers");
        Iterator<Map.Entry<C0Eg<? super T>, AbstractC01500Ee<T>.ObserverWrapper>> it = this.A03.iterator();
        while (it.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(it);
            if (((AbstractC01490Ed) A0w.getValue()).A03(c0ey)) {
                A09((C0Eg) A0w.getKey());
            }
        }
    }

    @MainThread
    public final void A06(@NonNull C0EY c0ey, @NonNull C0Eg<? super T> c0Eg) {
        A01("observe");
        if (((C0vB) c0ey.getLifecycle()).A02 != C0EV.DESTROYED) {
            AbstractC01500Ee<T>.ObserverWrapper liveData$LifecycleBoundObserver = new LiveData$LifecycleBoundObserver(c0ey, this, c0Eg);
            AbstractC01490Ed A02 = this.A03.A02(c0Eg, liveData$LifecycleBoundObserver);
            if (A02 == null) {
                c0ey.getLifecycle().A04(liveData$LifecycleBoundObserver);
            } else if (!A02.A03(c0ey)) {
                throw AnonymousClass001.A0M("Cannot add the same observer with different lifecycles");
            }
        }
    }

    /* JADX WARN: Incorrect inner types in method signature: (LX/0Ee<TT;>.ObserverWrapper;)V */
    public final void A07(@Nullable AbstractC01490Ed abstractC01490Ed) {
        if (this.A05) {
            this.A04 = true;
            return;
        }
        this.A05 = true;
        do {
            this.A04 = false;
            if (abstractC01490Ed != null) {
                A00(abstractC01490Ed);
                abstractC01490Ed = null;
            } else {
                C03J<C0Eg<? super T>, AbstractC01500Ee<T>.ObserverWrapper> c03j = this.A03;
                C0x0 c0x0 = new C0x0(c03j);
                c03j.A03.put(c0x0, false);
                while (c0x0.hasNext()) {
                    A00((AbstractC01490Ed) ((Map.Entry) c0x0.next()).getValue());
                    if (this.A04) {
                        break;
                    }
                }
            }
        } while (this.A04);
        this.A05 = false;
    }

    @MainThread
    public final void A08(@NonNull final C0Eg<? super T> c0Eg) {
        A01("observeForever");
        AbstractC01500Ee<T>.ObserverWrapper observerWrapper = new AbstractC01500Ee<T>.ObserverWrapper(c0Eg) { // from class: X.0vA
            public final boolean A02() {
                return true;
            }
        };
        AbstractC01500Ee<T>.ObserverWrapper A02 = this.A03.A02(c0Eg, observerWrapper);
        if (A02 instanceof LiveData$LifecycleBoundObserver) {
            throw AnonymousClass001.A0M("Cannot add the same observer with different lifecycles");
        }
        if (A02 == null) {
            observerWrapper.A01(true);
        }
    }

    @MainThread
    public final void A09(@NonNull C0Eg<? super T> c0Eg) {
        A01("removeObserver");
        AbstractC01490Ed A01 = this.A03.A01(c0Eg);
        if (A01 != null) {
            A01.A00();
            A01.A01(false);
        }
    }

    public final void A0A(T t) {
        boolean A1Z;
        synchronized (this.A06) {
            A1Z = AnonymousClass001.A1Z(this.A08, A0A);
            this.A08 = t;
        }
        if (A1Z) {
            C0x3.A00().A02(this.A07);
        }
    }

    @MainThread
    public final void A0B(T t) {
        A01("setValue");
        this.A01++;
        this.A09 = t;
        A07(null);
    }

    public AbstractC01500Ee(T t) {
        this.A06 = new Object();
        this.A03 = new C03J<>();
        this.A00 = 0;
        this.A08 = A0A;
        this.A07 = new Runnable() { // from class: X.0Ec
            public static final String __redex_internal_original_name = "LiveData$1";

            @Override // java.lang.Runnable
            public final void run() {
                Object obj;
                AbstractC01500Ee abstractC01500Ee = AbstractC01500Ee.this;
                synchronized (abstractC01500Ee.A06) {
                    obj = abstractC01500Ee.A08;
                    abstractC01500Ee.A08 = AbstractC01500Ee.A0A;
                }
                abstractC01500Ee.A0B(obj);
            }
        };
        this.A09 = t;
        this.A01 = 0;
    }

    public static void A01(String str) {
        if (!C0x3.A00().A03()) {
            throw AnonymousClass001.A0N(C03K.A0C("Cannot invoke ", str, " on a background thread"));
        }
    }

    public AbstractC01500Ee() {
        this.A06 = new Object();
        this.A03 = new C03J<>();
        this.A00 = 0;
        Object obj = A0A;
        this.A08 = obj;
        this.A07 = new Runnable() { // from class: X.0Ec
            public static final String __redex_internal_original_name = "LiveData$1";

            @Override // java.lang.Runnable
            public final void run() {
                Object obj2;
                AbstractC01500Ee abstractC01500Ee = AbstractC01500Ee.this;
                synchronized (abstractC01500Ee.A06) {
                    obj2 = abstractC01500Ee.A08;
                    abstractC01500Ee.A08 = AbstractC01500Ee.A0A;
                }
                abstractC01500Ee.A0B(obj2);
            }
        };
        this.A09 = obj;
        this.A01 = -1;
    }
}
