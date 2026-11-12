package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u000b\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0082\b\u0018\u00002\u00020\u0001BZ\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0001\u0012\n\b\u0002\u0010\u0003\u001a\u0004\u0018\u00010\u0004\u0012%\b\u0002\u0010\u0005\u001a\u001f\u0012\u0013\u0012\u00110\u0007¢\u0006\f\b\b\u0012\b\b\t\u0012\u0004\b\b(\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\u0006\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u0001\u0012\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\u000eJ\u000b\u0010\u0013\u001a\u0004\u0018\u00010\u0001HÆ\u0003J\u000b\u0010\u0014\u001a\u0004\u0018\u00010\u0004HÆ\u0003J&\u0010\u0015\u001a\u001f\u0012\u0013\u0012\u00110\u0007¢\u0006\f\b\b\u0012\b\b\t\u0012\u0004\b\b(\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\u0006HÆ\u0003J\u000b\u0010\u0016\u001a\u0004\u0018\u00010\u0001HÆ\u0003J\u000b\u0010\u0017\u001a\u0004\u0018\u00010\u0007HÆ\u0003J`\u0010\u0018\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00012\n\b\u0002\u0010\u0003\u001a\u0004\u0018\u00010\u00042%\b\u0002\u0010\u0005\u001a\u001f\u0012\u0013\u0012\u00110\u0007¢\u0006\f\b\b\u0012\b\b\t\u0012\u0004\b\b(\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\u00062\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u00012\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u0007HÆ\u0001J\u0013\u0010\u0019\u001a\u00020\u00102\b\u0010\u001a\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u001b\u001a\u00020\u001cHÖ\u0001J\u001a\u0010\u001d\u001a\u00020\u000b2\n\u0010\u001e\u001a\u0006\u0012\u0002\b\u00030\u001f2\u0006\u0010\n\u001a\u00020\u0007J\t\u0010 \u001a\u00020!HÖ\u0001R\u0012\u0010\r\u001a\u0004\u0018\u00010\u00078\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0003\u001a\u0004\u0018\u00010\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u000f\u001a\u00020\u00108F¢\u0006\u0006\u001a\u0004\b\u0011\u0010\u0012R\u0012\u0010\f\u001a\u0004\u0018\u00010\u00018\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R-\u0010\u0005\u001a\u001f\u0012\u0013\u0012\u00110\u0007¢\u0006\f\b\b\u0012\b\b\t\u0012\u0004\b\b(\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\u00068\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0002\u001a\u0004\u0018\u00010\u00018\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lkotlinx/coroutines/CompletedContinuation;", "", "result", "cancelHandler", "Lkotlinx/coroutines/CancelHandler;", "onCancellation", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "cause", "", "idempotentResume", "cancelCause", "(Ljava/lang/Object;Lkotlinx/coroutines/CancelHandler;Lkotlin/jvm/functions/Function1;Ljava/lang/Object;Ljava/lang/Throwable;)V", "cancelled", "", "getCancelled", "()Z", "component1", "component2", "component3", "component4", "component5", "copy", "equals", "other", "hashCode", "", "invokeHandlers", "cont", "Lkotlinx/coroutines/CancellableContinuationImpl;", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1Qu, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* data */ class C1Qu {

    @JvmField
    @Nullable
    public final Object A00;

    @JvmField
    @Nullable
    public final Object A01;

    @JvmField
    @Nullable
    public final Throwable A02;

    @JvmField
    @Nullable
    public final C0IF<Throwable, C03310ae> A03;

    @JvmField
    @Nullable
    public final C1TN A04;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof C1Qu) {
                C1Qu c1Qu = (C1Qu) other;
                if (!C0Z0.A0C(this.A01, c1Qu.A01) || !C0Z0.A0C(this.A04, c1Qu.A04) || !C0Z0.A0C(this.A03, c1Qu.A03) || !C0Z0.A0C(this.A00, c1Qu.A00) || !C0Z0.A0C(this.A02, c1Qu.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA02 = AnonymousClass000.A02(this.A01) * 31;
        C1TN c1tn = this.A04;
        int iHashCode = (((((iA02 + (c1tn == null ? 0 : c1tn.hashCode())) * 31) + AnonymousClass000.A02(this.A03)) * 31) + AnonymousClass000.A02(this.A00)) * 31;
        Throwable th = this.A02;
        return iHashCode + (th != null ? th.hashCode() : 0);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("CompletedContinuation(result=");
        sbA0Y.append(this.A01);
        sbA0Y.append(", cancelHandler=");
        sbA0Y.append(this.A04);
        sbA0Y.append(", onCancellation=");
        sbA0Y.append(this.A03);
        sbA0Y.append(", idempotentResume=");
        sbA0Y.append(this.A00);
        sbA0Y.append(", cancelCause=");
        sbA0Y.append(this.A02);
        return AnonymousClass000.A0S(sbA0Y, ')');
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Object;LX/1TN;LX/0IF<-Ljava/lang/Throwable;LX/0ae;>;Ljava/lang/Object;Ljava/lang/Throwable;)V */
    public C1Qu(@Nullable Object obj, @Nullable Object obj2, @Nullable Throwable th, @Nullable C0IF c0if, @Nullable C1TN c1tn) {
        this.A01 = obj;
        this.A04 = c1tn;
        this.A03 = c0if;
        this.A00 = obj2;
        this.A02 = th;
    }
}
