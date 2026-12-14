package kotlin;

import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.systemdialog.DialogDefinitionBase;
import io.reactivex.annotations.CheckReturnValue;
import io.reactivex.annotations.NonNull;
import io.reactivex.annotations.Nullable;
import io.reactivex.annotations.SchedulerSupport;
import io.reactivex.functions.BiPredicate;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0jz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04200jz<T> implements InterfaceC068113u<T> {
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;R:Ljava/lang/Object;>([LX/13u<+TT;>;LX/13M<-[Ljava/lang/Object;+TR;>;I)LX/0jz<TR;>; */
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static AbstractC04200jz A07(final C13M c13m, final InterfaceC068113u[] interfaceC068113uArr, int i) {
        if (interfaceC068113uArr.length == 0) {
            return C0BN.A00;
        }
        C13F.A01(i);
        final int i2 = i << 1;
        return new AbstractC04200jz<R>(c13m, interfaceC068113uArr, i2) { // from class: X.0BR
            public final int A00;
            public final C13M<? super Object[], ? extends R> A01;
            public final InterfaceC068113u<? extends T>[] A02;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super R> interfaceC068013t) {
                InterfaceC068113u<? extends T>[] interfaceC068113uArr2 = this.A02;
                int length = interfaceC068113uArr2.length;
                if (length == 0) {
                    C05y.complete(interfaceC068013t);
                    return;
                }
                C03560is c03560is = new C03560is(interfaceC068013t, this.A01, length, this.A00);
                C03570it<T, R>[] c03570itArr = c03560is.observers;
                int length2 = c03570itArr.length;
                c03560is.downstream.onSubscribe(c03560is);
                for (int i3 = 0; i3 < length2 && !c03560is.done && !c03560is.cancelled; i3++) {
                    interfaceC068113uArr2[i3].A9R(c03570itArr[i3]);
                }
            }

            {
                this.A02 = interfaceC068113uArr;
                this.A01 = c13m;
                this.A00 = i2;
            }
        };
    }

    public abstract void A0T(InterfaceC068013t<? super T> interfaceC068013t);

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static AbstractC04200jz A01(final AbstractC04200jz abstractC04200jz, final C13V c13v, final C13V c13v2, final C13Q c13q, final C13Q c13q2) {
        C13F.A04(c13q, "onNext is null");
        C13F.A04(c13q2, "onError is null");
        C13F.A04(c13v, "onComplete is null");
        C13F.A04(c13v2, "onAfterTerminate is null");
        return new C0BW<T, T>(abstractC04200jz, c13v, c13v2, c13q, c13q2) { // from class: X.05Z
            public final C13V A00;
            public final C13V A01;
            public final C13Q<? super Throwable> A02;
            public final C13Q<? super T> A03;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                super.A00.A9R(new C03480ik(interfaceC068013t, this.A01, this.A00, this.A03, this.A02));
            }

            /* JADX WARN: Incorrect types in method signature: (LX/13u<TT;>;LX/13Q<-TT;>;LX/13Q<-Ljava/lang/Throwable;>;LX/13V;LX/13V;)V */
            {
                this.A03 = c13q;
                this.A02 = c13q2;
                this.A01 = c13v;
                this.A00 = c13v2;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T> AbstractC04200jz<T> A02(final InterfaceC068213v<T> interfaceC068213v) {
        return new AbstractC04200jz<T>(interfaceC068213v) { // from class: X.0BP
            public final InterfaceC068213v<T> A00;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                C0BQ c0bq = new C0BQ(interfaceC068013t);
                interfaceC068013t.onSubscribe(c0bq);
                try {
                    this.A00.subscribe(c0bq);
                } catch (Throwable th) {
                    C067013a.A01(th);
                    c0bq.onError(th);
                }
            }

            {
                this.A00 = interfaceC068213v;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T1, T2, R> AbstractC04200jz<R> A06(InterfaceC068113u<? extends T1> interfaceC068113u, InterfaceC068113u<? extends T2> interfaceC068113u2, C13T<? super T1, ? super T2, ? extends R> c13t) {
        C13F.A04(interfaceC068113u, "source1 is null");
        C13F.A04(interfaceC068113u2, "source2 is null");
        C13F.A04(c13t, "f is null");
        return A07(new C04050jk(c13t), new InterfaceC068113u[]{interfaceC068113u, interfaceC068113u2}, AbstractC04230k2.A00);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T> AbstractC04200jz<T> A08(T t) {
        C13F.A04(t, "The item is null");
        return new C0BG(t);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T> AbstractC04200jz<T> A09(final T... tArr) {
        C13F.A04(tArr, "items is null");
        int length = tArr.length;
        return length == 0 ? (AbstractC04200jz<T>) C0BN.A00 : length == 1 ? A08(tArr[0]) : new AbstractC04200jz<T>(tArr) { // from class: X.0BJ
            public final T[] A00;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                C00Z c00z = new C00Z(interfaceC068013t, this.A00);
                interfaceC068013t.onSubscribe(c00z);
                if (c00z.A01) {
                    return;
                }
                T[] tArr2 = c00z.A03;
                int length2 = tArr2.length;
                for (int i = 0; i < length2 && !c00z.A04; i++) {
                    T t = tArr2[i];
                    if (t == null) {
                        c00z.A02.onError(AnonymousClass001.A0O(C03K.A09("The ", "th element is null", i)));
                        return;
                    }
                    c00z.A02.onNext(t);
                }
                if (c00z.A04) {
                    return;
                }
                c00z.A02.onComplete();
            }

            {
                this.A00 = tArr;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static final InterfaceC067413f A0A(AbstractC04200jz abstractC04200jz, C13V c13v, C13Q c13q, C13Q c13q2, C13Q c13q3) {
        C13F.A04(c13q, "onNext is null");
        C13F.A04(c13q2, "onError is null");
        C13F.A04(c13v, "onComplete is null");
        C13F.A04(c13q3, "onSubscribe is null");
        C03830jK c03830jK = new C03830jK(c13v, c13q, c13q2, c13q3);
        abstractC04200jz.A9R(c03830jK);
        return c03830jK;
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04200jz<T> A0B() {
        final C13M<Object, Object> c13m = C13G.A03;
        C13F.A04(c13m, "keySelector is null");
        final BiPredicate<Object, Object> biPredicate = C13F.A00;
        return new C0BW<T, T>(this, c13m, biPredicate) { // from class: X.05b
            public final C13M<? super T, K> A00;
            public final BiPredicate<? super K, ? super K> A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                super.A00.A9R(new AbstractC004805x<T, T>(interfaceC068013t, this.A00, this.A01) { // from class: X.00i
                    public K A00;
                    public boolean A01;
                    public final C13M<? super T, K> A02;
                    public final BiPredicate<? super K, ? super K> A03;

                    /* JADX WARN: Removed duplicated region for block: B:20:0x0026 A[RETURN] */
                    @Override // kotlin.InterfaceC068013t
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final void onNext(T r3) {
                        /*
                            r2 = this;
                            boolean r0 = r2.A03
                            if (r0 != 0) goto L3f
                            int r0 = r2.A00
                            if (r0 != 0) goto L3a
                            X.13M<? super T, K> r0 = r2.A02     // Catch: java.lang.Throwable -> L2d
                            java.lang.Object r1 = r0.apply(r3)     // Catch: java.lang.Throwable -> L2d
                            boolean r0 = r2.A01     // Catch: java.lang.Throwable -> L2d
                            if (r0 == 0) goto L27
                            K r0 = r2.A00     // Catch: java.lang.Throwable -> L2d
                            if (r0 == r1) goto L21
                            if (r0 == 0) goto L1f
                            boolean r0 = r0.equals(r1)     // Catch: java.lang.Throwable -> L2d
                            if (r0 == 0) goto L1f
                            goto L21
                        L1f:
                            r0 = 0
                            goto L22
                        L21:
                            r0 = 1
                        L22:
                            r2.A00 = r1     // Catch: java.lang.Throwable -> L2d
                            if (r0 == 0) goto L3a
                            return
                        L27:
                            r0 = 1
                            r2.A01 = r0     // Catch: java.lang.Throwable -> L2d
                            r2.A00 = r1     // Catch: java.lang.Throwable -> L2d
                            goto L3a
                        L2d:
                            r1 = move-exception
                            kotlin.C067013a.A01(r1)
                            X.13f r0 = r2.A01
                            r0.dispose()
                            r2.onError(r1)
                            return
                        L3a:
                            X.13t<? super R> r0 = r2.A04
                            r0.onNext(r3)
                        L3f:
                            return
                        */
                        throw new UnsupportedOperationException("Method not decompiled: kotlin.C001300i.onNext(java.lang.Object):void");
                    }

                    @Override // kotlin.AnonymousClass139
                    @Nullable
                    public final T poll() throws Exception {
                        T poll;
                        K apply;
                        while (true) {
                            poll = super.A02.poll();
                            if (poll != null) {
                                apply = this.A02.apply(poll);
                                if (!this.A01) {
                                    this.A01 = true;
                                    break;
                                }
                                K k = this.A00;
                                if (k != apply && (k == null || !k.equals(apply))) {
                                    break;
                                }
                                this.A00 = apply;
                            } else {
                                return null;
                            }
                        }
                        this.A00 = apply;
                        return poll;
                    }

                    @Override // kotlin.InterfaceC03910jS
                    public final int requestFusion(int i) {
                        C0Dl<T> c0Dl = super.A02;
                        if (c0Dl == null || (i & 4) != 0) {
                            return 0;
                        }
                        int requestFusion = c0Dl.requestFusion(i);
                        if (requestFusion != 0) {
                            super.A00 = requestFusion;
                        }
                        return requestFusion;
                    }

                    {
                        this.A02 = r2;
                        this.A03 = r3;
                    }
                });
            }

            {
                this.A00 = c13m;
                this.A01 = biPredicate;
            }
        };
    }

    @SchedulerSupport(DialogDefinitionBase.DIALOG_TYPE_CUSTOM_VALUE)
    @CheckReturnValue
    public final AbstractC04200jz<T> A0C(final C13s c13s) {
        final int i = AbstractC04230k2.A00;
        C13F.A04(c13s, "scheduler is null");
        C13F.A01(i);
        return new C0BW<T, T>(this, c13s, i) { // from class: X.055
            public final int A00;
            public final C13s A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                C13s c13s2 = this.A01;
                if (c13s2 instanceof C02980ho) {
                    super.A00.A9R(interfaceC068013t);
                } else {
                    super.A00.A9R(new C00T(interfaceC068013t, c13s2.A01(), this.A00));
                }
            }

            {
                this.A01 = c13s;
                this.A00 = i;
            }
        };
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13Q<-LX/13f;>;LX/13V;)LX/0jz<TT;>; */
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04200jz A0D(final C13V c13v, final C13Q c13q) {
        C13F.A04(c13q, "onSubscribe is null");
        C13F.A04(c13v, "onDispose is null");
        return new C0BW<T, T>(this, c13v, c13q) { // from class: X.05M
            public final C13V A00;
            public final C13Q<? super InterfaceC067413f> A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                super.A00.A9R(new C03860jN(interfaceC068013t, this.A00, this.A01));
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0jz<TT;>;LX/13Q<-LX/13f;>;LX/13V;)V */
            {
                super(this);
                this.A01 = c13q;
                this.A00 = c13v;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04200jz<T> A0E(final C13Q<? super C068413x<T>> c13q) {
        C13F.A04(c13q, "consumer is null");
        return A01(this, new C13V(c13q) { // from class: X.0jY
            public final C13Q<? super C068413x<T>> A00;

            @Override // kotlin.C13V
            public final void run() throws Exception {
                this.A00.accept(C068413x.A01);
            }

            {
                this.A00 = c13q;
            }
        }, C13G.A00, new C13Q<T>(c13q) { // from class: X.0jW
            public final C13Q<? super C068413x<T>> A00;

            @Override // kotlin.C13Q
            public final void accept(T t) throws Exception {
                C13Q<? super C068413x<T>> c13q2 = this.A00;
                C13F.A04(t, "value is null");
                c13q2.accept(new C068413x(t));
            }

            {
                this.A00 = c13q;
            }
        }, new C13Q<Throwable>(c13q) { // from class: X.0jX
            public final C13Q<? super C068413x<T>> A00;

            @Override // kotlin.C13Q
            public final /* bridge */ /* synthetic */ void accept(Throwable th) throws Exception {
                Throwable th2 = th;
                C13Q<? super C068413x<T>> c13q2 = this.A00;
                C13F.A04(th2, "error is null");
                c13q2.accept(new C068413x(C12Z.error(th2)));
            }

            {
                this.A00 = c13q;
            }
        });
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04200jz<T> A0F(C13Q<? super T> c13q) {
        C13Q<Object> c13q2 = C13G.A01;
        C13V c13v = C13G.A00;
        return A01(this, c13v, c13v, c13q, c13q2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final <R> AbstractC04200jz<R> A0G(final C13M<? super T, ? extends InterfaceC068113u<? extends R>> c13m) {
        final int i = AbstractC04230k2.A00;
        C13F.A01(i);
        if (!(this instanceof C13A)) {
            return new C0BW<T, U>(this, c13m, i) { // from class: X.05D
                public final int A00;
                public final C13M<? super T, ? extends InterfaceC068113u<? extends U>> A01;

                @Override // kotlin.AbstractC04200jz
                public final void A0T(InterfaceC068013t<? super U> interfaceC068013t) {
                    InterfaceC068113u<T> interfaceC068113u = super.A00;
                    C13M<? super T, ? extends InterfaceC068113u<? extends U>> c13m2 = this.A01;
                    if (AnonymousClass130.A00(interfaceC068113u, interfaceC068013t, c13m2)) {
                        return;
                    }
                    interfaceC068113u.A9R(new C03440ig(interfaceC068013t, c13m2, this.A00));
                }

                {
                    this.A01 = c13m;
                    this.A00 = i;
                }
            };
        }
        Object call = ((C13A) this).call();
        return call == null ? (AbstractC04200jz<R>) C0BN.A00 : new C0B3(c13m, call);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final <R> AbstractC04200jz<R> A0H(final C13M<? super T, ? extends InterfaceC068113u<? extends R>> c13m) {
        final int i = AbstractC04230k2.A00;
        C13F.A04(c13m, "mapper is null");
        C13F.A01(i);
        if (!(this instanceof C13A)) {
            return new C0BW<T, R>(this, c13m, i) { // from class: X.04x
                public final int A00;
                public final C13M<? super T, ? extends InterfaceC068113u<? extends R>> A01;

                @Override // kotlin.AbstractC04200jz
                public final void A0T(InterfaceC068013t<? super R> interfaceC068013t) {
                    InterfaceC068113u<T> interfaceC068113u = super.A00;
                    C13M<? super T, ? extends InterfaceC068113u<? extends R>> c13m2 = this.A01;
                    if (AnonymousClass130.A00(interfaceC068113u, interfaceC068013t, c13m2)) {
                        return;
                    }
                    interfaceC068113u.A9R(new C03260iM(interfaceC068013t, c13m2, this.A00));
                }

                {
                    this.A01 = c13m;
                    this.A00 = i;
                }
            };
        }
        Object call = ((C13A) this).call();
        return call == null ? (AbstractC04200jz<R>) C0BN.A00 : new C0B3(c13m, call);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final <R> AbstractC04200jz<R> A0I(C13M<? super T, ? extends InterfaceC068113u<? extends R>> c13m, int i) {
        if (!(this instanceof C13A)) {
            return new C004305h(this, c13m, C12g.IMMEDIATE, i);
        }
        Object call = ((C13A) this).call();
        return call == null ? (AbstractC04200jz<R>) C0BN.A00 : new C0B3(c13m, call);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04200jz<T> A0J(final C13L<? super T> c13l) {
        C13F.A04(c13l, "predicate is null");
        return new C0BW<T, T>(this, c13l) { // from class: X.05E
            public final C13L<? super T> A00;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                super.A00.A9R(new AbstractC004805x<T, T>(interfaceC068013t, this.A00) { // from class: X.00a
                    public final C13L<? super T> A00;

                    @Override // kotlin.InterfaceC068013t
                    public final void onNext(T t) {
                        if (super.A00 != 0) {
                            this.A04.onNext(null);
                            return;
                        }
                        try {
                            if (this.A00.test(t)) {
                                this.A04.onNext(t);
                            }
                        } catch (Throwable th) {
                            C067013a.A01(th);
                            this.A01.dispose();
                            onError(th);
                        }
                    }

                    @Override // kotlin.AnonymousClass139
                    @Nullable
                    public final T poll() throws Exception {
                        T poll;
                        do {
                            poll = this.A02.poll();
                            if (poll == null) {
                                break;
                            }
                        } while (!this.A00.test(poll));
                        return poll;
                    }

                    @Override // kotlin.InterfaceC03910jS
                    public final int requestFusion(int i) {
                        C0Dl<T> c0Dl = this.A02;
                        if (c0Dl == null || (i & 4) != 0) {
                            return 0;
                        }
                        int requestFusion = c0Dl.requestFusion(i);
                        if (requestFusion != 0) {
                            super.A00 = requestFusion;
                        }
                        return requestFusion;
                    }

                    {
                        this.A00 = r2;
                    }
                });
            }

            {
                this.A00 = c13l;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04200jz<T> A0K(T t) {
        C13F.A04(t, "item is null");
        return new C004305h(A09(A08(t), this), C13G.A03, C12g.BOUNDARY, AbstractC04230k2.A00);
    }

    @SchedulerSupport("io.reactivex:computation")
    @CheckReturnValue
    public final AbstractC04200jz A0L(final TimeUnit timeUnit) {
        final C13s c13s = C12K.A01;
        C13F.A04(c13s, "scheduler is null");
        return new C0BW<T, T>(this, c13s, timeUnit) { // from class: X.04z
            public final C13s A00;
            public final TimeUnit A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                final C02960hk c02960hk = new C02960hk(interfaceC068013t);
                InterfaceC068113u<T> interfaceC068113u = super.A00;
                final TimeUnit timeUnit2 = this.A01;
                final C13s c13s2 = this.A00;
                interfaceC068113u.A9R(new AbstractRunnableC03290iP<T>(c02960hk, c13s2, timeUnit2) { // from class: X.0B4
                    public static final String __redex_internal_original_name = "ObservableSampleTimed$SampleTimedNoLast";
                    public static final long serialVersionUID = -7139995637533111443L;

                    @Override // java.lang.Runnable
                    public final void run() {
                        T andSet = getAndSet(null);
                        if (andSet != null) {
                            this.downstream.onNext(andSet);
                        }
                    }
                });
            }

            {
                this.A01 = timeUnit;
                this.A00 = c13s;
            }
        };
    }

    @SchedulerSupport("io.reactivex:computation")
    @CheckReturnValue
    public final AbstractC04200jz A0M(final TimeUnit timeUnit) {
        final C13s c13s = C12K.A01;
        C13F.A04(c13s, "scheduler is null");
        return new C0BW<T, T>(this, c13s, timeUnit) { // from class: X.04u
            public final C13s A00;
            public final TimeUnit A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
                super.A00.A9R(new RunnableC03240iK(interfaceC068013t, this.A00.A01(), this.A01));
            }

            {
                super(this);
                this.A01 = timeUnit;
                this.A00 = c13s;
            }
        };
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04140jt<T> A0N() {
        return new C0BO(this);
    }

    /* JADX WARN: Incorrect types in method signature: <U:Ljava/lang/Object;>(TU;LX/13U<-TU;-TT;>;)LX/0jt<TU;>; */
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final AbstractC04140jt A0O(C13U c13u, Object obj) {
        CallableC03980ja callableC03980ja = new CallableC03980ja(obj);
        C13F.A04(c13u, "collector is null");
        return new C0BV(this, c13u, callableC03980ja);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final InterfaceC067413f A0P(C13Q<? super T> c13q, C13Q<? super Throwable> c13q2) {
        return A0A(this, C13G.A00, c13q, c13q2, C13G.A01);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final C09g<T> A0Q() {
        final AtomicReference atomicReference = new AtomicReference();
        return new AnonymousClass051(new InterfaceC068113u<T>(atomicReference) { // from class: X.0iZ
            public final AtomicReference<C03380ia<T>> A00;

            /* JADX WARN: Code restructure failed: missing block: B:20:0x0008, code lost:
            
                continue;
             */
            /* JADX WARN: Removed duplicated region for block: B:15:0x004c  */
            /* JADX WARN: Removed duplicated region for block: B:18:? A[RETURN, SYNTHETIC] */
            @Override // kotlin.InterfaceC068113u
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void A9R(kotlin.InterfaceC068013t<? super T> r8) {
                /*
                    r7 = this;
                    X.0ib r5 = new X.0ib
                    r5.<init>(r8)
                    r8.onSubscribe(r5)
                L8:
                    java.util.concurrent.atomic.AtomicReference<X.0ia<T>> r2 = r7.A00
                    java.lang.Object r6 = r2.get()
                    X.0ia r6 = (kotlin.C03380ia) r6
                    if (r6 == 0) goto L1c
                    java.util.concurrent.atomic.AtomicReference<X.0ib<T>[]> r0 = r6.A03
                    java.lang.Object r1 = r0.get()
                    X.0ib[] r0 = kotlin.C03380ia.A05
                    if (r1 != r0) goto L28
                L1c:
                    X.0ia r1 = new X.0ia
                    r1.<init>(r2)
                    boolean r0 = r2.compareAndSet(r6, r1)
                    if (r0 == 0) goto L8
                    r6 = r1
                L28:
                    java.util.concurrent.atomic.AtomicReference<X.0ib<T>[]> r4 = r6.A03
                    java.lang.Object r3 = r4.get()
                    X.0ib[] r3 = (kotlin.C03390ib[]) r3
                    X.0ib[] r0 = kotlin.C03380ia.A05
                    r2 = 0
                    if (r3 == r0) goto L8
                    int r1 = r3.length
                    int r0 = r1 + 1
                    X.0ib[] r0 = new kotlin.C03390ib[r0]
                    java.lang.System.arraycopy(r3, r2, r0, r2, r1)
                    r0[r1] = r5
                    boolean r0 = r4.compareAndSet(r3, r0)
                    if (r0 == 0) goto L28
                    r0 = 0
                    boolean r0 = r5.compareAndSet(r0, r6)
                    if (r0 != 0) goto L4f
                    r6.A00(r5)
                L4f:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C03370iZ.A9R(X.13t):void");
            }

            {
                this.A00 = atomicReference;
            }
        }, this, atomicReference);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final C09g A0R() {
        final AnonymousClass133<T> anonymousClass133 = new AnonymousClass133<T>() { // from class: X.0iU
        };
        final AtomicReference atomicReference = new AtomicReference();
        return new AnonymousClass050(new InterfaceC068113u<T>(anonymousClass133, atomicReference) { // from class: X.0iS
            public final AnonymousClass133<T> A00;
            public final AtomicReference<C03310iT<T>> A01;

            @Override // kotlin.InterfaceC068113u
            public final void A9R(InterfaceC068013t<? super T> interfaceC068013t) {
                AtomicReference<C03310iT<T>> atomicReference2;
                C03310iT<T> c03310iT;
                C03330iV[] c03330iVArr;
                C03330iV[] c03330iVArr2;
                do {
                    atomicReference2 = this.A01;
                    c03310iT = atomicReference2.get();
                    if (c03310iT != null) {
                        break;
                    } else {
                        c03310iT = new C03310iT<>(new C0B6());
                    }
                } while (!atomicReference2.compareAndSet(null, c03310iT));
                C03330iV<T> c03330iV = new C03330iV<>(interfaceC068013t, c03310iT);
                interfaceC068013t.onSubscribe(c03330iV);
                do {
                    c03330iVArr = c03310iT.observers.get();
                    if (c03330iVArr == C03310iT.A01) {
                        break;
                    }
                    int length = c03330iVArr.length;
                    c03330iVArr2 = new C03330iV[length + 1];
                    System.arraycopy(c03330iVArr, 0, c03330iVArr2, 0, length);
                    c03330iVArr2[length] = c03330iV;
                } while (!c03310iT.observers.compareAndSet(c03330iVArr, c03330iVArr2));
                if (c03330iV.cancelled) {
                    c03310iT.A00(c03330iV);
                } else {
                    c03310iT.buffer.A7z(c03330iV);
                }
            }

            /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/atomic/AtomicReference<LX/0iT<TT;>;>;LX/133<TT;>;)V */
            {
                this.A01 = atomicReference;
                this.A00 = anonymousClass133;
            }
        }, this, anonymousClass133, atomicReference);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public final <R> R A0S(@NonNull InterfaceC068313w<T, ? extends R> interfaceC068313w) {
        C13F.A04(interfaceC068313w, "converter is null");
        return interfaceC068313w.apply(this);
    }

    @Override // kotlin.InterfaceC068113u
    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    public final void A9R(InterfaceC068013t<? super T> interfaceC068013t) {
        C13F.A04(interfaceC068013t, "observer is null");
        try {
            C13F.A04(interfaceC068013t, "The RxJavaPlugins.onSubscribe hook returned a null Observer. Please change the handler provided to RxJavaPlugins.setOnObservableSubscribe for invalid null returns. Further reading: https://github.com/ReactiveX/RxJava/wiki/Plugins");
            A0T(interfaceC068013t);
        } catch (NullPointerException e) {
            throw e;
        } catch (Throwable th) {
            C067013a.A01(th);
            C12U.A07(th);
            NullPointerException A0O = AnonymousClass001.A0O("Actually not, but can't throw other exceptions due to RS");
            A0O.initCause(th);
            throw A0O;
        }
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T1, T2, T3, T4, T5, R> AbstractC04200jz<R> A03(InterfaceC068113u<? extends T1> interfaceC068113u, InterfaceC068113u<? extends T2> interfaceC068113u2, InterfaceC068113u<? extends T3> interfaceC068113u3, InterfaceC068113u<? extends T4> interfaceC068113u4, InterfaceC068113u<? extends T5> interfaceC068113u5, final C13N<? super T1, ? super T2, ? super T3, ? super T4, ? super T5, ? extends R> c13n) {
        C13F.A03(interfaceC068113u, interfaceC068113u2, interfaceC068113u3);
        C13F.A04(interfaceC068113u4, "source4 is null");
        C13F.A04(interfaceC068113u5, "source5 is null");
        C13F.A04(c13n, "f is null");
        return A07(new C13M<Object[], R>(c13n) { // from class: X.0jh
            public final C13N<T1, T2, T3, T4, T5, R> A00;

            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C13M
            public final /* bridge */ /* synthetic */ Object apply(Object[] objArr) throws Exception {
                Object[] objArr2 = objArr;
                int length = objArr2.length;
                if (length == 5) {
                    return this.A00.apply(objArr2[0], objArr2[1], objArr2[2], objArr2[3], objArr2[4]);
                }
                throw AnonymousClass001.A0M(C03K.A03("Array of size 5 expected but got ", length));
            }

            {
                this.A00 = c13n;
            }
        }, new InterfaceC068113u[]{interfaceC068113u, interfaceC068113u2, interfaceC068113u3, interfaceC068113u4, interfaceC068113u5}, AbstractC04230k2.A00);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T1, T2, T3, T4, R> AbstractC04200jz<R> A04(InterfaceC068113u<? extends T1> interfaceC068113u, InterfaceC068113u<? extends T2> interfaceC068113u2, InterfaceC068113u<? extends T3> interfaceC068113u3, InterfaceC068113u<? extends T4> interfaceC068113u4, C13O<? super T1, ? super T2, ? super T3, ? super T4, ? extends R> c13o) {
        C13F.A03(interfaceC068113u, interfaceC068113u2, interfaceC068113u3);
        C13F.A04(interfaceC068113u4, "source4 is null");
        C13F.A04(c13o, "f is null");
        return A07(new C04030ji(c13o), new InterfaceC068113u[]{interfaceC068113u, interfaceC068113u2, interfaceC068113u3, interfaceC068113u4}, AbstractC04230k2.A00);
    }

    @SchedulerSupport(FriendRequestCancelRefValue.NONE)
    @CheckReturnValue
    public static <T1, T2, T3, R> AbstractC04200jz<R> A05(InterfaceC068113u<? extends T1> interfaceC068113u, InterfaceC068113u<? extends T2> interfaceC068113u2, InterfaceC068113u<? extends T3> interfaceC068113u3, C13P<? super T1, ? super T2, ? super T3, ? extends R> c13p) {
        C13F.A03(interfaceC068113u, interfaceC068113u2, interfaceC068113u3);
        C13F.A04(c13p, "f is null");
        return A07(new C04040jj(c13p), new InterfaceC068113u[]{interfaceC068113u, interfaceC068113u2, interfaceC068113u3}, AbstractC04230k2.A00);
    }
}
