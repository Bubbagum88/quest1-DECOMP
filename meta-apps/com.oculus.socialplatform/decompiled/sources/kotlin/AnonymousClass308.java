package kotlin;

import com.oculus.messengervr.interfaces.MqttClientTypes;
import kotlin.Metadata;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002JC\u0010\b\u001a\u00020\t\"\u0004\b\u0000\u0010\n2\u001c\u0010\u000b\u001a\u0018\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\n0\r\u0012\u0006\u0012\u0004\u0018\u00010\u000e0\f2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\n0\rH\u0087\u0002ø\u0001\u0000¢\u0006\u0002\u0010\u0010J\\\u0010\b\u001a\u00020\t\"\u0004\b\u0000\u0010\u0011\"\u0004\b\u0001\u0010\n2'\u0010\u000b\u001a#\b\u0001\u0012\u0004\u0012\u0002H\u0011\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\n0\r\u0012\u0006\u0012\u0004\u0018\u00010\u000e0\u0012¢\u0006\u0002\b\u00132\u0006\u0010\u0014\u001a\u0002H\u00112\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\n0\rH\u0087\u0002ø\u0001\u0000¢\u0006\u0002\u0010\u0015R\u001a\u0010\u0003\u001a\u00020\u00048FX\u0087\u0004¢\u0006\f\u0012\u0004\b\u0005\u0010\u0006\u001a\u0004\b\u0003\u0010\u0007j\u0002\b\u0016j\u0002\b\u0017j\u0002\b\u0018j\u0002\b\u0019\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001a"}, d2 = {"Lkotlinx/coroutines/CoroutineStart;", "", "(Ljava/lang/String;I)V", "isLazy", "", "isLazy$annotations", "()V", "()Z", "invoke", "", "T", "block", "Lkotlin/Function1;", "Lkotlin/coroutines/Continuation;", "", "completion", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V", "R", "Lkotlin/Function2;", "Lkotlin/ExtensionFunctionType;", "receiver", "(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)V", MqttClientTypes.DEFAULT_CLIENT_TYPE, "LAZY", "ATOMIC", "UNDISPATCHED", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.308, reason: invalid class name */
/* loaded from: classes2.dex */
public enum AnonymousClass308 {
    DEFAULT,
    LAZY,
    ATOMIC,
    UNDISPATCHED;

    @InternalCoroutinesApi
    public static /* synthetic */ void isLazy$annotations() {
    }

    public final boolean isLazy() {
        return AnonymousClass001.A1Z(this, LAZY);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @InternalCoroutinesApi
    public final <R, T> void invoke(@NotNull C34i<? super R, ? super InterfaceC14442xk<? super T>, ? extends Object> c34i, R r, @NotNull InterfaceC14442xk<? super T> interfaceC14442xk) {
        switch (this) {
            case DEFAULT:
                try {
                    C15662zz.A00(C2TX.A00, C2y9.A01(C2y9.A00(r, interfaceC14442xk, c34i)));
                    return;
                } finally {
                    C09002Qw.A00(th, interfaceC14442xk);
                }
            case LAZY:
                return;
            case ATOMIC:
                C2PO.A0L(c34i, 0, interfaceC14442xk);
                C2y9.A01(C2y9.A00(r, interfaceC14442xk, c34i)).resumeWith(C2TX.A00);
                return;
            case UNDISPATCHED:
                C2PO.A0K(interfaceC14442xk, 0);
                try {
                    InterfaceC14752yT a02 = interfaceC14442xk.getA02();
                    Object A00 = C30B.A00(null, a02);
                    try {
                        C2Sz.A00(c34i, 2);
                        Object invoke = c34i.invoke(r, interfaceC14442xk);
                        if (invoke != C2X1.COROUTINE_SUSPENDED) {
                            interfaceC14442xk.resumeWith(invoke);
                            return;
                        }
                        return;
                    } finally {
                        C30B.A01(A00, a02);
                    }
                } catch (Throwable th) {
                    return;
                }
            default:
                throw new NoWhenBranchMatchedException();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @InternalCoroutinesApi
    public final <T> void invoke(@NotNull final C34h<? super InterfaceC14442xk<? super T>, ? extends Object> c34h, @NotNull final InterfaceC14442xk<? super T> interfaceC14442xk) {
        InterfaceC14442xk<C2TX> interfaceC14442xk2;
        InterfaceC14442xk<C2TX> interfaceC14442xk3;
        switch (this) {
            case DEFAULT:
                try {
                    C2PO.A0N(c34h, interfaceC14442xk);
                    if (c34h instanceof AbstractC14572y1) {
                        interfaceC14442xk2 = ((AbstractC14572y1) c34h).create(interfaceC14442xk);
                    } else {
                        final InterfaceC14752yT a02 = interfaceC14442xk.getA02();
                        if (a02 == C14742yS.A00) {
                            interfaceC14442xk2 = new C2y0(interfaceC14442xk) { // from class: X.2y6
                                public int label;

                                @Override // kotlin.AbstractC14572y1
                                @Nullable
                                public final Object invokeSuspend(@NotNull Object result) {
                                    int i = this.label;
                                    if (i != 0) {
                                        if (i != 1) {
                                            throw C1Gc.A0l("This coroutine had already completed");
                                        }
                                        this.label = 2;
                                        C2g5.A00(result);
                                        return result;
                                    }
                                    this.label = 1;
                                    C2g5.A00(result);
                                    C2PO.A0S(C34h.this, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                                    C34h c34h2 = C34h.this;
                                    C2Sz.A00(c34h2, 1);
                                    return c34h2.invoke(this);
                                }
                            };
                        } else {
                            interfaceC14442xk2 = new AbstractC14682yJ(interfaceC14442xk, a02) { // from class: X.2y8
                                public int label;

                                @Override // kotlin.AbstractC14572y1
                                @Nullable
                                public final Object invokeSuspend(@NotNull Object result) {
                                    int i = this.label;
                                    if (i != 0) {
                                        if (i != 1) {
                                            throw C1Gc.A0l("This coroutine had already completed");
                                        }
                                        this.label = 2;
                                        C2g5.A00(result);
                                        return result;
                                    }
                                    this.label = 1;
                                    C2g5.A00(result);
                                    C2PO.A0S(c34h, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                                    C34h c34h2 = c34h;
                                    C2Sz.A00(c34h2, 1);
                                    return c34h2.invoke(this);
                                }
                            };
                        }
                    }
                    C15662zz.A00(C2TX.A00, C2y9.A01(interfaceC14442xk2));
                    return;
                } finally {
                    C09002Qw.A00(th, interfaceC14442xk);
                }
            case LAZY:
                return;
            case ATOMIC:
                C2PO.A0N(c34h, interfaceC14442xk);
                if (c34h instanceof AbstractC14572y1) {
                    interfaceC14442xk3 = ((AbstractC14572y1) c34h).create(interfaceC14442xk);
                } else {
                    final InterfaceC14752yT a022 = interfaceC14442xk.getA02();
                    if (a022 == C14742yS.A00) {
                        interfaceC14442xk3 = new C2y0(interfaceC14442xk) { // from class: X.2y6
                            public int label;

                            @Override // kotlin.AbstractC14572y1
                            @Nullable
                            public final Object invokeSuspend(@NotNull Object result) {
                                int i = this.label;
                                if (i != 0) {
                                    if (i != 1) {
                                        throw C1Gc.A0l("This coroutine had already completed");
                                    }
                                    this.label = 2;
                                    C2g5.A00(result);
                                    return result;
                                }
                                this.label = 1;
                                C2g5.A00(result);
                                C2PO.A0S(C34h.this, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                                C34h c34h2 = C34h.this;
                                C2Sz.A00(c34h2, 1);
                                return c34h2.invoke(this);
                            }
                        };
                    } else {
                        interfaceC14442xk3 = new AbstractC14682yJ(interfaceC14442xk, a022) { // from class: X.2y8
                            public int label;

                            @Override // kotlin.AbstractC14572y1
                            @Nullable
                            public final Object invokeSuspend(@NotNull Object result) {
                                int i = this.label;
                                if (i != 0) {
                                    if (i != 1) {
                                        throw C1Gc.A0l("This coroutine had already completed");
                                    }
                                    this.label = 2;
                                    C2g5.A00(result);
                                    return result;
                                }
                                this.label = 1;
                                C2g5.A00(result);
                                C2PO.A0S(c34h, "null cannot be cast to non-null type kotlin.Function1<kotlin.coroutines.Continuation<T of kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt.createCoroutineUnintercepted$lambda$0>, kotlin.Any?>");
                                C34h c34h2 = c34h;
                                C2Sz.A00(c34h2, 1);
                                return c34h2.invoke(this);
                            }
                        };
                    }
                }
                C2y9.A01(interfaceC14442xk3).resumeWith(C2TX.A00);
                return;
            case UNDISPATCHED:
                C2PO.A0K(interfaceC14442xk, 0);
                try {
                    InterfaceC14752yT a023 = interfaceC14442xk.getA02();
                    Object A00 = C30B.A00(null, a023);
                    try {
                        C2Sz.A00(c34h, 1);
                        Object invoke = c34h.invoke(interfaceC14442xk);
                        if (invoke != C2X1.COROUTINE_SUSPENDED) {
                            interfaceC14442xk.resumeWith(invoke);
                            return;
                        }
                        return;
                    } finally {
                        C30B.A01(A00, a023);
                    }
                } catch (Throwable th) {
                    return;
                }
            default:
                throw new NoWhenBranchMatchedException();
        }
    }
}
