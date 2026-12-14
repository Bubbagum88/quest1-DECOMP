package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000.\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0003\u001aF\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001\"\u0004\b\u0000\u0010\u00032\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u00012\u001c\b\u0004\u0010\u0005\u001a\u0016\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0006H\u0083\b¢\u0006\u0002\b\b\u001aD\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001\"\u0004\b\u0000\u0010\u0003*\u0018\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00062\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0007ø\u0001\u0000¢\u0006\u0002\u0010\n\u001a]\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001\"\u0004\b\u0000\u0010\u000b\"\u0004\b\u0001\u0010\u0003*#\b\u0001\u0012\u0004\u0012\u0002H\u000b\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\f¢\u0006\u0002\b\r2\u0006\u0010\u000e\u001a\u0002H\u000b2\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0007ø\u0001\u0000¢\u0006\u0002\u0010\u000f\u001a\u001e\u0010\u0010\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001\"\u0004\b\u0000\u0010\u0003*\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0007\u001aA\u0010\u0011\u001a\u0004\u0018\u00010\u0007\"\u0004\b\u0000\u0010\u0003*\u0018\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00062\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0087\bø\u0001\u0000¢\u0006\u0002\u0010\u0012\u001aZ\u0010\u0011\u001a\u0004\u0018\u00010\u0007\"\u0004\b\u0000\u0010\u000b\"\u0004\b\u0001\u0010\u0003*#\b\u0001\u0012\u0004\u0012\u0002H\u000b\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\f¢\u0006\u0002\b\r2\u0006\u0010\u000e\u001a\u0002H\u000b2\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0087\bø\u0001\u0000¢\u0006\u0002\u0010\u0013\u001an\u0010\u0011\u001a\u0004\u0018\u00010\u0007\"\u0004\b\u0000\u0010\u000b\"\u0004\b\u0001\u0010\u0014\"\u0004\b\u0002\u0010\u0003*)\b\u0001\u0012\u0004\u0012\u0002H\u000b\u0012\u0004\u0012\u0002H\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0015¢\u0006\u0002\b\r2\u0006\u0010\u000e\u001a\u0002H\u000b2\u0006\u0010\u0016\u001a\u0002H\u00142\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0081\bø\u0001\u0000¢\u0006\u0002\u0010\u0017\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0018"}, d2 = {"createCoroutineFromSuspendFunction", "Lkotlin/coroutines/Continuation;", "", "T", "completion", "block", "Lkotlin/Function1;", "", "createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt", "createCoroutineUnintercepted", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;", "R", "Lkotlin/Function2;", "Lkotlin/ExtensionFunctionType;", "receiver", "(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;", "intercepted", "startCoroutineUninterceptedOrReturn", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "P", "Lkotlin/Function3;", "param", "(Lkotlin/jvm/functions/Function3;Ljava/lang/Object;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlin-stdlib"}, k = 5, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 49, xs = "kotlin/coroutines/intrinsics/IntrinsicsKt")
/* loaded from: classes.dex */
public final class EK {
    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;T:Ljava/lang/Object;>(LX/73<-TR;-LX/ET<-TT;>;+Ljava/lang/Object;>;TR;LX/ET<-TT;>;)LX/ET<LX/Es;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @SinceKotlin(version = "1.3")
    @NotNull
    public static final ET A00(@NotNull final Object obj, final ET et, @NotNull final AnonymousClass73 anonymousClass73) {
        DA.A01(0, anonymousClass73);
        DA.A01(2, et);
        if (anonymousClass73 instanceof C7N) {
            return ((C7N) anonymousClass73).A01(obj, et);
        }
        final EN a00 = et.getA00();
        return a00 == C7O.A00 ? new AbstractC00424t(et) { // from class: X.42
            public int label;

            @Override // kotlin.C7N
            @Nullable
            public final Object A00(@NotNull Object obj2) {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass00.A05("This coroutine had already completed");
                    }
                    this.label = 2;
                    Ex.A00(obj2);
                    return obj2;
                }
                this.label = 1;
                Ex.A00(obj2);
                DA.A05(AnonymousClass73.this, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                AnonymousClass73 anonymousClass732 = AnonymousClass73.this;
                D2.A00(2, anonymousClass732);
                return anonymousClass732.A1F(obj, this);
            }
        } : new AbstractC00434u(et, a00) { // from class: X.41
            public int label;

            @Override // kotlin.C7N
            @Nullable
            public final Object A00(@NotNull Object obj2) {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass00.A05("This coroutine had already completed");
                    }
                    this.label = 2;
                    Ex.A00(obj2);
                    return obj2;
                }
                this.label = 1;
                Ex.A00(obj2);
                DA.A05(anonymousClass73, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                AnonymousClass73 anonymousClass732 = anonymousClass73;
                D2.A00(2, anonymousClass732);
                return anonymousClass732.A1F(obj, this);
            }
        };
    }

    @SinceKotlin(version = "1.3")
    @NotNull
    public static final <T> ET<T> A01(@NotNull ET<? super T> et) {
        AbstractC00434u abstractC00434u;
        DA.A01(0, et);
        if ((et instanceof AbstractC00434u) && (abstractC00434u = (AbstractC00434u) et) != null && (et = (ET<T>) abstractC00434u.A00) == null) {
            EN en = abstractC00434u._context;
            DA.A03(en);
            C4v c4v = (C4v) en.A0q(C4v.A00);
            if (c4v == null || (et = (ET<T>) c4v.A1D(abstractC00434u)) == null) {
                et = abstractC00434u;
            }
            abstractC00434u.A00 = et;
        }
        return (ET<T>) et;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/77<-LX/ET<-TT;>;+Ljava/lang/Object;>;LX/ET<-TT;>;)LX/ET<LX/Es;>; */
    @SinceKotlin(version = "1.3")
    @NotNull
    public static final ET A02(@NotNull final ET et, @NotNull final AnonymousClass77 anonymousClass77) {
        DA.A04(anonymousClass77, et);
        if (anonymousClass77 instanceof C7N) {
            throw new UnsupportedOperationException("create(Continuation) has not been overridden");
        }
        final EN a00 = et.getA00();
        return a00 == C7O.A00 ? new AbstractC00424t(et) { // from class: X.44
            public int label;

            @Override // kotlin.C7N
            @Nullable
            public final Object A00(@NotNull Object obj) {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass00.A05("This coroutine had already completed");
                    }
                    this.label = 2;
                    Ex.A00(obj);
                    return obj;
                }
                this.label = 1;
                Ex.A00(obj);
                DA.A05(AnonymousClass77.this, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                AnonymousClass77 anonymousClass772 = AnonymousClass77.this;
                D2.A00(1, anonymousClass772);
                return anonymousClass772.A1E(this);
            }
        } : new AbstractC00434u(et, a00) { // from class: X.43
            public int label;

            @Override // kotlin.C7N
            @Nullable
            public final Object A00(@NotNull Object obj) {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass00.A05("This coroutine had already completed");
                    }
                    this.label = 2;
                    Ex.A00(obj);
                    return obj;
                }
                this.label = 1;
                Ex.A00(obj);
                DA.A05(anonymousClass77, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                AnonymousClass77 anonymousClass772 = anonymousClass77;
                D2.A00(1, anonymousClass772);
                return anonymousClass772.A1E(this);
            }
        };
    }
}
