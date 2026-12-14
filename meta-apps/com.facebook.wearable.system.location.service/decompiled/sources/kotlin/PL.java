package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002JC\u0010\b\u001a\u00020\t\"\u0004\b\u0000\u0010\n2\u001c\u0010\u000b\u001a\u0018\b\u0001\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\n0\r\u0012\u0006\u0012\u0004\u0018\u00010\u000e0\f2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\n0\rH\u0087\u0002ø\u0001\u0000¢\u0006\u0002\u0010\u0010J\\\u0010\b\u001a\u00020\t\"\u0004\b\u0000\u0010\u0011\"\u0004\b\u0001\u0010\n2'\u0010\u000b\u001a#\b\u0001\u0012\u0004\u0012\u0002H\u0011\u0012\n\u0012\b\u0012\u0004\u0012\u0002H\n0\r\u0012\u0006\u0012\u0004\u0018\u00010\u000e0\u0012¢\u0006\u0002\b\u00132\u0006\u0010\u0014\u001a\u0002H\u00112\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u0002H\n0\rH\u0087\u0002ø\u0001\u0000¢\u0006\u0002\u0010\u0015R\u001a\u0010\u0003\u001a\u00020\u00048FX\u0087\u0004¢\u0006\f\u0012\u0004\b\u0005\u0010\u0006\u001a\u0004\b\u0003\u0010\u0007j\u0002\b\u0016j\u0002\b\u0017j\u0002\b\u0018j\u0002\b\u0019\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001a"}, d2 = {"Lkotlinx/coroutines/CoroutineStart;", "", "(Ljava/lang/String;I)V", "isLazy", "", "isLazy$annotations", "()V", "()Z", "invoke", "", "T", "block", "Lkotlin/Function1;", "Lkotlin/coroutines/Continuation;", "", "completion", "(Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V", "R", "Lkotlin/Function2;", "Lkotlin/ExtensionFunctionType;", "receiver", "(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Lkotlin/coroutines/Continuation;)V", "DEFAULT", "LAZY", "ATOMIC", "UNDISPATCHED", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public enum PL {
    DEFAULT,
    LAZY,
    ATOMIC,
    UNDISPATCHED;

    @InternalCoroutinesApi
    public static /* synthetic */ void isLazy$annotations() {
    }

    public final boolean isLazy() {
        return this == LAZY;
    }

    @InternalCoroutinesApi
    public final <T> void invoke(@NotNull AnonymousClass77<? super ET<? super T>, ? extends Object> anonymousClass77, @NotNull ET<? super T> et) {
        switch (ordinal()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                try {
                    QO.A00(Es.A00, EK.A01(EK.A02(et, anonymousClass77)));
                    return;
                } finally {
                    C0143Md.A06(th, et);
                }
            case 1:
                return;
            case 2:
                DA.A01(0, anonymousClass77);
                DA.A01(1, et);
                EK.A01(EK.A02(et, anonymousClass77)).A1c(Es.A00);
                return;
            case 3:
                DA.A01(0, et);
                try {
                    EN a00 = et.getA00();
                    Object A00 = Po.A00(null, a00);
                    try {
                        D2.A00(1, anonymousClass77);
                        Object A1E = anonymousClass77.A1E(et);
                        if (A1E != EL.COROUTINE_SUSPENDED) {
                            et.A1c(A1E);
                            return;
                        }
                        return;
                    } finally {
                        Po.A01(A00, a00);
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
    public final <R, T> void invoke(@NotNull AnonymousClass73<? super R, ? super ET<? super T>, ? extends Object> anonymousClass73, R r, @NotNull ET<? super T> et) {
        switch (ordinal()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                try {
                    QO.A00(Es.A00, EK.A01(EK.A00(r, et, anonymousClass73)));
                    return;
                } finally {
                    C0143Md.A06(th, et);
                }
            case 1:
                return;
            case 2:
                DA.A01(0, anonymousClass73);
                DA.A01(2, et);
                EK.A01(EK.A00(r, et, anonymousClass73)).A1c(Es.A00);
                return;
            case 3:
                DA.A01(0, et);
                try {
                    EN a00 = et.getA00();
                    Object A00 = Po.A00(null, a00);
                    try {
                        D2.A00(2, anonymousClass73);
                        Object A1F = anonymousClass73.A1F(r, et);
                        if (A1F != EL.COROUTINE_SUSPENDED) {
                            et.A1c(A1F);
                            return;
                        }
                        return;
                    } finally {
                        Po.A01(A00, a00);
                    }
                } catch (Throwable th) {
                    return;
                }
            default:
                throw new NoWhenBranchMatchedException();
        }
    }
}
