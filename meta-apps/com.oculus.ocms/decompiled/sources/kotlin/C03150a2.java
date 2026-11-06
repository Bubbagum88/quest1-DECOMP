package kotlin;

import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000.\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0003\u001aF\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001\"\u0004\b\u0000\u0010\u00032\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u00012\u001c\b\u0004\u0010\u0005\u001a\u0016\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0006H\u0083\b¢\u0006\u0002\b\b\u001aD\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001\"\u0004\b\u0000\u0010\u0003*\u0018\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00062\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0007ø\u0001\u0000¢\u0006\u0002\u0010\n\u001a]\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001\"\u0004\b\u0000\u0010\u000b\"\u0004\b\u0001\u0010\u0003*#\b\u0001\u0012\u0004\u0012\u0002H\u000b\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\f¢\u0006\u0002\b\r2\u0006\u0010\u000e\u001a\u0002H\u000b2\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0007ø\u0001\u0000¢\u0006\u0002\u0010\u000f\u001a\u001e\u0010\u0010\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001\"\u0004\b\u0000\u0010\u0003*\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0007\u001aA\u0010\u0011\u001a\u0004\u0018\u00010\u0007\"\u0004\b\u0000\u0010\u0003*\u0018\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00062\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0087\bø\u0001\u0000¢\u0006\u0002\u0010\u0012\u001aZ\u0010\u0011\u001a\u0004\u0018\u00010\u0007\"\u0004\b\u0000\u0010\u000b\"\u0004\b\u0001\u0010\u0003*#\b\u0001\u0012\u0004\u0012\u0002H\u000b\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\f¢\u0006\u0002\b\r2\u0006\u0010\u000e\u001a\u0002H\u000b2\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0087\bø\u0001\u0000¢\u0006\u0002\u0010\u0013\u001an\u0010\u0011\u001a\u0004\u0018\u00010\u0007\"\u0004\b\u0000\u0010\u000b\"\u0004\b\u0001\u0010\u0014\"\u0004\b\u0002\u0010\u0003*)\b\u0001\u0012\u0004\u0012\u0002H\u000b\u0012\u0004\u0012\u0002H\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0015¢\u0006\u0002\b\r2\u0006\u0010\u000e\u001a\u0002H\u000b2\u0006\u0010\u0016\u001a\u0002H\u00142\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0081\bø\u0001\u0000¢\u0006\u0002\u0010\u0017\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0018"}, d2 = {"createCoroutineFromSuspendFunction", "Lkotlin/coroutines/Continuation;", "", "T", "completion", "block", "Lkotlin/Function1;", "", "createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt", "createCoroutineUnintercepted", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;", "R", "Lkotlin/Function2;", "Lkotlin/ExtensionFunctionType;", "receiver", "(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;", "intercepted", "startCoroutineUninterceptedOrReturn", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "P", "Lkotlin/Function3;", "param", "(Lkotlin/jvm/functions/Function3;Ljava/lang/Object;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlin-stdlib"}, k = 5, mv = {1, 7, 1}, xi = 49, xs = "kotlin/coroutines/intrinsics/IntrinsicsKt")
/* renamed from: X.0a2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03150a2 {
    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;T:Ljava/lang/Object;>(LX/0IB<-TR;-LX/0aC<-TT;>;+Ljava/lang/Object;>;TR;LX/0aC<-TT;>;)LX/0aC<LX/0ae;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @SinceKotlin(version = "1.3")
    @NotNull
    public static final InterfaceC03180aC A00(@NotNull final Object obj, final InterfaceC03180aC interfaceC03180aC, @NotNull final C0IB c0ib) {
        C0Z0.A06(c0ib, 0);
        C0Z0.A06(interfaceC03180aC, 2);
        if (c0ib instanceof AbstractC01330Ij) {
            return ((AbstractC01330Ij) c0ib).A01(obj, interfaceC03180aC);
        }
        final C0a6 a02 = interfaceC03180aC.getA00();
        return a02 == C01410Iu.A00 ? new C0AM(interfaceC03180aC) { // from class: X.06A
            public int label;

            @Override // kotlin.AbstractC01330Ij
            @Nullable
            public final Object A00(@NotNull Object obj2) throws Throwable {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0H("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C03320ak.A00(obj2);
                    return obj2;
                }
                this.label = 1;
                C03320ak.A00(obj2);
                C0Z0.A08(c0ib, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                C0IB c0ib2 = c0ib;
                C03090Yq.A01(c0ib2, 2);
                return c0ib2.A3y(obj, this);
            }
        } : new C0AN(interfaceC03180aC, a02) { // from class: X.068
            public int label;

            @Override // kotlin.AbstractC01330Ij
            @Nullable
            public final Object A00(@NotNull Object obj2) throws Throwable {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0H("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C03320ak.A00(obj2);
                    return obj2;
                }
                this.label = 1;
                C03320ak.A00(obj2);
                C0Z0.A08(c0ib, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                C0IB c0ib2 = c0ib;
                C03090Yq.A01(c0ib2, 2);
                return c0ib2.A3y(obj, this);
            }
        };
    }

    @SinceKotlin(version = "1.3")
    @NotNull
    public static final <T> InterfaceC03180aC<T> A01(@NotNull InterfaceC03180aC<? super T> interfaceC03180aC) {
        C0AN c0an;
        C0Z0.A06(interfaceC03180aC, 0);
        if ((interfaceC03180aC instanceof C0AN) && (c0an = (C0AN) interfaceC03180aC) != null && (interfaceC03180aC = (InterfaceC03180aC<T>) c0an.intercepted) == null) {
            C0a6 c0a6 = c0an._context;
            C0Z0.A05(c0a6);
            C0AO c0ao = (C0AO) c0a6.A2X(C0AO.A00);
            if (c0ao == null || (interfaceC03180aC = (InterfaceC03180aC<T>) c0ao.A3w(c0an)) == null) {
                interfaceC03180aC = c0an;
            }
            c0an.intercepted = interfaceC03180aC;
        }
        return (InterfaceC03180aC<T>) interfaceC03180aC;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/0IF<-LX/0aC<-TT;>;+Ljava/lang/Object;>;LX/0aC<-TT;>;)LX/0aC<LX/0ae;>; */
    @SinceKotlin(version = "1.3")
    @NotNull
    public static final InterfaceC03180aC A02(@NotNull final InterfaceC03180aC interfaceC03180aC, @NotNull final C0IF c0if) {
        C0Z0.A07(c0if, interfaceC03180aC);
        if (c0if instanceof AbstractC01330Ij) {
            throw new UnsupportedOperationException("create(Continuation) has not been overridden");
        }
        final C0a6 a02 = interfaceC03180aC.getA00();
        return a02 == C01410Iu.A00 ? new C0AM(interfaceC03180aC) { // from class: X.06C
            public int label;

            @Override // kotlin.AbstractC01330Ij
            @Nullable
            public final Object A00(@NotNull Object obj) throws Throwable {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0H("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C03320ak.A00(obj);
                    return obj;
                }
                this.label = 1;
                C03320ak.A00(obj);
                C0Z0.A08(c0if, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                C0IF c0if2 = c0if;
                C03090Yq.A01(c0if2, 1);
                return c0if2.invoke(this);
            }
        } : new C0AN(interfaceC03180aC, a02) { // from class: X.06B
            public int label;

            @Override // kotlin.AbstractC01330Ij
            @Nullable
            public final Object A00(@NotNull Object obj) throws Throwable {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0H("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C03320ak.A00(obj);
                    return obj;
                }
                this.label = 1;
                C03320ak.A00(obj);
                C0Z0.A08(c0if, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                C0IF c0if2 = c0if;
                C03090Yq.A01(c0if2, 1);
                return c0if2.invoke(this);
            }
        };
    }
}
