package kotlin;

import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.systemdialog.DialogDefinitionBase;
import io.reactivex.annotations.CheckReturnValue;
import io.reactivex.annotations.NonNull;
import io.reactivex.annotations.SchedulerSupport;
import java.util.concurrent.Callable;

/* renamed from: X.0jt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04140jt<T> implements InterfaceC067613o<T> {
    public abstract void A0I(@NonNull InterfaceC067813q<? super T> interfaceC067813q);

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T> AbstractC04140jt<T> A00(final InterfaceC067713p<T> interfaceC067713p) {
        C13F.A04(interfaceC067713p, "source is null");
        return new AbstractC04140jt<T>(interfaceC067713p) { // from class: X.0B0
            public final InterfaceC067713p<T> A00;

            @Override // kotlin.AbstractC04140jt
            public final void A0I(InterfaceC067813q<? super T> interfaceC067813q) {
                C03220iI c03220iI = new C03220iI(interfaceC067813q);
                interfaceC067813q.onSubscribe(c03220iI);
                try {
                    this.A00.subscribe(c03220iI);
                } catch (Throwable th) {
                    C067013a.A01(th);
                    c03220iI.onError(th);
                }
            }

            {
                this.A00 = interfaceC067713p;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T1, T2, R> AbstractC04140jt<R> A02(InterfaceC067613o<? extends T1> interfaceC067613o, InterfaceC067613o<? extends T2> interfaceC067613o2, C13T<? super T1, ? super T2, ? extends R> c13t) {
        C13F.A04(interfaceC067613o, "source1 is null");
        C13F.A04(interfaceC067613o2, "source2 is null");
        C13F.A04(c13t, "f is null");
        return A03(new C04050jk(c13t), interfaceC067613o, interfaceC067613o2);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T, R> AbstractC04140jt<R> A03(C13M<? super Object[], ? extends R> c13m, InterfaceC067613o<? extends T>... interfaceC067613oArr) {
        C13F.A04(c13m, "zipper is null");
        return interfaceC067613oArr.length == 0 ? A05(AnonymousClass002.A08()) : new C0A0(c13m, interfaceC067613oArr);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T> AbstractC04140jt<T> A04(final T t) {
        C13F.A04(t, "value is null");
        return new AbstractC04140jt<T>(t) { // from class: X.0Ad
            public final T A00;

            @Override // kotlin.AbstractC04140jt
            public final void A0I(InterfaceC067813q<? super T> interfaceC067813q) {
                interfaceC067813q.onSubscribe(C05y.INSTANCE);
                interfaceC067813q.onSuccess(this.A00);
            }

            {
                this.A00 = t;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T> AbstractC04140jt<T> A05(Throwable th) {
        final CallableC03980ja callableC03980ja = new CallableC03980ja(th);
        return new AbstractC04140jt<T>(callableC03980ja) { // from class: X.0Au
            public final Callable<? extends Throwable> A00;

            @Override // kotlin.AbstractC04140jt
            public final void A0I(InterfaceC067813q<? super T> interfaceC067813q) {
                try {
                    Throwable call = this.A00.call();
                    C13F.A04(call, "Callable returned null throwable. Null values are generally not allowed in 2.x operators and sources.");
                    th = call;
                } catch (Throwable th2) {
                    th = th2;
                    C067013a.A01(th);
                }
                C05y.error(th, interfaceC067813q);
            }

            {
                this.A00 = callableC03980ja;
            }
        };
    }

    /* JADX WARN: Multi-variable type inference failed */
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04200jz<T> A06() {
        return this instanceof C13D ? ((C13D) this).A2k() : new AbstractC04200jz<T>(this) { // from class: X.0A1
            public final InterfaceC067613o<? extends T> A00;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                this.A00.A9S(new C00C(interfaceC068013t));
            }

            {
                this.A00 = this;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final <R> AbstractC04200jz<R> A07(final C13M<? super T, ? extends InterfaceC068113u<? extends R>> c13m) {
        C13F.A04(c13m, "mapper is null");
        return new AbstractC04200jz<R>(this, c13m) { // from class: X.0Bd
            public final InterfaceC067613o<T> A00;
            public final C13M<? super T, ? extends InterfaceC068113u<? extends R>> A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super R> interfaceC068013t) {
                C03600iw c03600iw = new C03600iw(interfaceC068013t, this.A01);
                interfaceC068013t.onSubscribe(c03600iw);
                this.A00.A9S(c03600iw);
            }

            {
                this.A00 = this;
                this.A01 = c13m;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04140jt<T> A08() {
        return new C0B1(this);
    }

    @SchedulerSupport(DialogDefinitionBase.DIALOG_TYPE_CUSTOM_VALUE)
    @CheckReturnValue
    public final AbstractC04140jt<T> A09(final C13s c13s) {
        C13F.A04(c13s, "scheduler is null");
        return new AbstractC04140jt<T>(c13s, this) { // from class: X.0AG
            public final C13s A00;
            public final InterfaceC067613o<T> A01;

            @Override // kotlin.AbstractC04140jt
            public final void A0I(InterfaceC067813q<? super T> interfaceC067813q) {
                this.A01.A9S(new RunnableC03120i8(this.A00, interfaceC067813q));
            }

            /* JADX WARN: Incorrect types in method signature: (LX/13o<TT;>;LX/13s;)V */
            {
                this.A01 = this;
                this.A00 = c13s;
            }
        };
    }

    @SchedulerSupport(DialogDefinitionBase.DIALOG_TYPE_CUSTOM_VALUE)
    @CheckReturnValue
    public final AbstractC04140jt<T> A0A(final C13s c13s) {
        C13F.A04(c13s, "scheduler is null");
        return new AbstractC04140jt<T>(c13s, this) { // from class: X.0AE
            public final C13s A00;
            public final InterfaceC067613o<? extends T> A01;

            @Override // kotlin.AbstractC04140jt
            public final void A0I(InterfaceC067813q<? super T> interfaceC067813q) {
                C0i6 c0i6 = new C0i6(interfaceC067813q, this.A01);
                interfaceC067813q.onSubscribe(c0i6);
                EnumC04080jn.replace(c0i6.task, this.A00.A02(c0i6));
            }

            /* JADX WARN: Incorrect types in method signature: (LX/13o<+TT;>;LX/13s;)V */
            {
                this.A01 = this;
                this.A00 = c13s;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04140jt<T> A0B(C13Q<? super Throwable> c13q) {
        C13F.A04(c13q, "onError is null");
        return new C01030Ax(this, c13q);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04140jt<T> A0C(C13Q<? super T> c13q) {
        C13F.A04(c13q, "onSuccess is null");
        return new C01020Aw(this, c13q);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final <R> AbstractC04140jt<R> A0D(final C13M<? super T, ? extends InterfaceC067613o<? extends R>> c13m) {
        C13F.A04(c13m, "mapper is null");
        return new AbstractC04140jt<R>(this, c13m) { // from class: X.0At
            public final InterfaceC067613o<? extends T> A00;
            public final C13M<? super T, ? extends InterfaceC067613o<? extends R>> A01;

            @Override // kotlin.AbstractC04140jt
            public final void A0I(InterfaceC067813q<? super R> interfaceC067813q) {
                this.A00.A9S(new C03170iD(interfaceC067813q, this.A01));
            }

            {
                this.A01 = c13m;
                this.A00 = this;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final <R> AbstractC04140jt<R> A0E(final C13M<? super T, ? extends R> c13m) {
        C13F.A04(c13m, "mapper is null");
        return new AbstractC04140jt<R>(this, c13m) { // from class: X.0AU
            public final InterfaceC067613o<? extends T> A00;
            public final C13M<? super T, ? extends R> A01;

            @Override // kotlin.AbstractC04140jt
            public final void A0I(InterfaceC067813q<? super R> interfaceC067813q) {
                this.A00.A9S(new C03130i9(interfaceC067813q, this.A01));
            }

            {
                this.A00 = this;
                this.A01 = c13m;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04140jt<T> A0F(C13M<Throwable, ? extends T> c13m) {
        C13F.A04(c13m, "resumeFunction is null");
        return new C0AF(this, c13m);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final InterfaceC067413f A0G(C13Q<? super T> c13q, C13Q<? super Throwable> c13q2) {
        C13F.A04(c13q, "onSuccess is null");
        C13F.A04(c13q2, "onError is null");
        C03870jO c03870jO = new C03870jO(c13q, c13q2);
        A9S(c03870jO);
        return c03870jO;
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final T A0H() {
        C03890jQ c03890jQ = new C03890jQ();
        A9S(c03890jQ);
        if (c03890jQ.getCount() != 0) {
            try {
                c03890jQ.await();
            } catch (InterruptedException e) {
                c03890jQ.A03 = true;
                InterfaceC067413f interfaceC067413f = c03890jQ.A00;
                if (interfaceC067413f != null) {
                    interfaceC067413f.dispose();
                }
                throw C12e.A00(e);
            }
        }
        Throwable th = c03890jQ.A02;
        if (th == null) {
            return c03890jQ.A01;
        }
        throw C12e.A00(th);
    }

    @Override // kotlin.InterfaceC067613o
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    public final void A9S(InterfaceC067813q<? super T> interfaceC067813q) {
        C13F.A04(interfaceC067813q, "subscriber is null");
        C13F.A04(interfaceC067813q, "The RxJavaPlugins.onSubscribe hook returned a null SingleObserver. Please check the handler provided to RxJavaPlugins.setOnSingleSubscribe for invalid null returns. Further reading: https://github.com/ReactiveX/RxJava/wiki/Plugins");
        try {
            A0I(interfaceC067813q);
        } catch (NullPointerException e) {
            throw e;
        } catch (Throwable th) {
            C067013a.A01(th);
            NullPointerException A0O = AnonymousClass001.A0O("subscribeActual failed");
            A0O.initCause(th);
            throw A0O;
        }
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T1, T2, T3, R> AbstractC04140jt<R> A01(InterfaceC067613o<? extends T1> interfaceC067613o, InterfaceC067613o<? extends T2> interfaceC067613o2, InterfaceC067613o<? extends T3> interfaceC067613o3, C13P<? super T1, ? super T2, ? super T3, ? extends R> c13p) {
        C13F.A03(interfaceC067613o, interfaceC067613o2, interfaceC067613o3);
        C13F.A04(c13p, "f is null");
        return A03(new C04040jj(c13p), interfaceC067613o, interfaceC067613o2, interfaceC067613o3);
    }
}
