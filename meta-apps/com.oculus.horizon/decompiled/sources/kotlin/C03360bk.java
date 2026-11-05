package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000.\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0003\u001aF\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001\"\u0004\b\u0000\u0010\u00032\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u00012\u001c\b\u0004\u0010\u0005\u001a\u0016\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0006H\u0083\b¢\u0006\u0002\b\b\u001aD\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001\"\u0004\b\u0000\u0010\u0003*\u0018\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00062\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0007ø\u0001\u0000¢\u0006\u0002\u0010\n\u001a]\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001\"\u0004\b\u0000\u0010\u000b\"\u0004\b\u0001\u0010\u0003*#\b\u0001\u0012\u0004\u0012\u0002H\u000b\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\f¢\u0006\u0002\b\r2\u0006\u0010\u000e\u001a\u0002H\u000b2\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0007ø\u0001\u0000¢\u0006\u0002\u0010\u000f\u001a\u001e\u0010\u0010\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001\"\u0004\b\u0000\u0010\u0003*\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0007\u001aA\u0010\u0011\u001a\u0004\u0018\u00010\u0007\"\u0004\b\u0000\u0010\u0003*\u0018\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00062\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0087\bø\u0001\u0000¢\u0006\u0002\u0010\u0012\u001aZ\u0010\u0011\u001a\u0004\u0018\u00010\u0007\"\u0004\b\u0000\u0010\u000b\"\u0004\b\u0001\u0010\u0003*#\b\u0001\u0012\u0004\u0012\u0002H\u000b\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\f¢\u0006\u0002\b\r2\u0006\u0010\u000e\u001a\u0002H\u000b2\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0087\bø\u0001\u0000¢\u0006\u0002\u0010\u0013\u001an\u0010\u0011\u001a\u0004\u0018\u00010\u0007\"\u0004\b\u0000\u0010\u000b\"\u0004\b\u0001\u0010\u0014\"\u0004\b\u0002\u0010\u0003*)\b\u0001\u0012\u0004\u0012\u0002H\u000b\u0012\u0004\u0012\u0002H\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\u00030\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0015¢\u0006\u0002\b\r2\u0006\u0010\u000e\u001a\u0002H\u000b2\u0006\u0010\u0016\u001a\u0002H\u00142\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u0002H\u00030\u0001H\u0081\bø\u0001\u0000¢\u0006\u0002\u0010\u0017\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0018"}, d2 = {"createCoroutineFromSuspendFunction", "Lkotlin/coroutines/Continuation;", "", "T", "completion", "block", "Lkotlin/Function1;", "", "createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt", "createCoroutineUnintercepted", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;", "R", "Lkotlin/Function2;", "Lkotlin/ExtensionFunctionType;", "receiver", "(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;", "intercepted", "startCoroutineUninterceptedOrReturn", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "P", "Lkotlin/Function3;", "param", "(Lkotlin/jvm/functions/Function3;Ljava/lang/Object;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlin-stdlib"}, k = 5, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability, xs = "kotlin/coroutines/intrinsics/IntrinsicsKt")
/* renamed from: X.0bk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03360bk {
    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;T:Ljava/lang/Object;>(LX/0C4<-TR;-LX/0bb<-TT;>;+Ljava/lang/Object;>;TR;LX/0bb<-TT;>;)LX/0bb<LX/0b7;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @SinceKotlin(version = "1.3")
    @NotNull
    public static final InterfaceC03290bb A00(@NotNull final Object obj, final InterfaceC03290bb interfaceC03290bb, @NotNull final C0C4 c0c4) {
        C03900dT.A01(0, c0c4);
        C03900dT.A01(2, interfaceC03290bb);
        if (c0c4 instanceof C0CR) {
            return ((C0CR) c0c4).A03(obj, interfaceC03290bb);
        }
        final InterfaceC03320bf a02 = interfaceC03290bb.getA00();
        return a02 == C0CU.A00 ? new AbstractC006706q(interfaceC03290bb) { // from class: X.04C
            public int label;

            @Override // kotlin.C0CR
            @Nullable
            public final Object A02(@NotNull Object obj2) throws Throwable {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0J("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C03110b2.A00(obj2);
                    return obj2;
                }
                this.label = 1;
                C03110b2.A00(obj2);
                C03900dT.A08(c0c4, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                C0C4 c0c42 = c0c4;
                C03960dc.A01(2, c0c42);
                return c0c42.A4C(obj, this);
            }
        } : new AbstractC006806r(interfaceC03290bb, a02) { // from class: X.046
            public int label;

            @Override // kotlin.C0CR
            @Nullable
            public final Object A02(@NotNull Object obj2) throws Throwable {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0J("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C03110b2.A00(obj2);
                    return obj2;
                }
                this.label = 1;
                C03110b2.A00(obj2);
                C03900dT.A08(c0c4, "null cannot be cast to non-null type kotlin.Function2<R of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1, kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$1>, kotlin.Any?>");
                C0C4 c0c42 = c0c4;
                C03960dc.A01(2, c0c42);
                return c0c42.A4C(obj, this);
            }
        };
    }

    @SinceKotlin(version = "1.3")
    @NotNull
    public static final <T> InterfaceC03290bb<T> A01(@NotNull InterfaceC03290bb<? super T> interfaceC03290bb) {
        AbstractC006806r abstractC006806r;
        C03900dT.A01(0, interfaceC03290bb);
        if ((interfaceC03290bb instanceof AbstractC006806r) && (abstractC006806r = (AbstractC006806r) interfaceC03290bb) != null && (interfaceC03290bb = (InterfaceC03290bb<T>) abstractC006806r.intercepted) == null) {
            InterfaceC03320bf interfaceC03320bf = abstractC006806r._context;
            C03900dT.A06(interfaceC03320bf);
            C06s c06s = (C06s) interfaceC03320bf.A2X(C06s.A00);
            if (c06s == null || (interfaceC03290bb = (InterfaceC03290bb<T>) c06s.A49(abstractC006806r)) == null) {
                interfaceC03290bb = abstractC006806r;
            }
            abstractC006806r.intercepted = interfaceC03290bb;
        }
        return (InterfaceC03290bb<T>) interfaceC03290bb;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/0C8<-LX/0bb<-TT;>;+Ljava/lang/Object;>;LX/0bb<-TT;>;)LX/0bb<LX/0b7;>; */
    @SinceKotlin(version = "1.3")
    @NotNull
    public static final InterfaceC03290bb A02(@NotNull final InterfaceC03290bb interfaceC03290bb, @NotNull final C0C8 c0c8) {
        C03900dT.A07(c0c8, interfaceC03290bb);
        if (c0c8 instanceof C0CR) {
            throw new UnsupportedOperationException("create(Continuation) has not been overridden");
        }
        final InterfaceC03320bf a02 = interfaceC03290bb.getA00();
        return a02 == C0CU.A00 ? new AbstractC006706q(interfaceC03290bb) { // from class: X.04F
            public int label;

            @Override // kotlin.C0CR
            @Nullable
            public final Object A02(@NotNull Object obj) throws Throwable {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0J("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C03110b2.A00(obj);
                    return obj;
                }
                this.label = 1;
                C03110b2.A00(obj);
                C03900dT.A08(c0c8, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                C0C8 c0c82 = c0c8;
                C03960dc.A01(1, c0c82);
                return c0c82.invoke(this);
            }
        } : new AbstractC006806r(interfaceC03290bb, a02) { // from class: X.04E
            public int label;

            @Override // kotlin.C0CR
            @Nullable
            public final Object A02(@NotNull Object obj) throws Throwable {
                int i = this.label;
                if (i != 0) {
                    if (i != 1) {
                        throw AnonymousClass000.A0J("This coroutine had already completed".toString());
                    }
                    this.label = 2;
                    C03110b2.A00(obj);
                    return obj;
                }
                this.label = 1;
                C03110b2.A00(obj);
                C03900dT.A08(c0c8, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                C0C8 c0c82 = c0c8;
                C03960dc.A01(1, c0c82);
                return c0c82.invoke(this);
            }
        };
    }
}
