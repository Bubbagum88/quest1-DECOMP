package kotlin;

import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u000b\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0082\b\u0018\u00002\u00020\u0001BZ\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0001\u0012\n\b\u0002\u0010\u0003\u001a\u0004\u0018\u00010\u0004\u0012%\b\u0002\u0010\u0005\u001a\u001f\u0012\u0013\u0012\u00110\u0007¢\u0006\f\b\b\u0012\b\b\t\u0012\u0004\b\b(\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\u0006\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u0001\u0012\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\u000eJ\u000b\u0010\u0013\u001a\u0004\u0018\u00010\u0001HÆ\u0003J\u000b\u0010\u0014\u001a\u0004\u0018\u00010\u0004HÆ\u0003J&\u0010\u0015\u001a\u001f\u0012\u0013\u0012\u00110\u0007¢\u0006\f\b\b\u0012\b\b\t\u0012\u0004\b\b(\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\u0006HÆ\u0003J\u000b\u0010\u0016\u001a\u0004\u0018\u00010\u0001HÆ\u0003J\u000b\u0010\u0017\u001a\u0004\u0018\u00010\u0007HÆ\u0003J`\u0010\u0018\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00012\n\b\u0002\u0010\u0003\u001a\u0004\u0018\u00010\u00042%\b\u0002\u0010\u0005\u001a\u001f\u0012\u0013\u0012\u00110\u0007¢\u0006\f\b\b\u0012\b\b\t\u0012\u0004\b\b(\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\u00062\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u00012\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u0007HÆ\u0001J\u0013\u0010\u0019\u001a\u00020\u00102\b\u0010\u001a\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u001b\u001a\u00020\u001cHÖ\u0001J\u001a\u0010\u001d\u001a\u00020\u000b2\n\u0010\u001e\u001a\u0006\u0012\u0002\b\u00030\u001f2\u0006\u0010\n\u001a\u00020\u0007J\t\u0010 \u001a\u00020!HÖ\u0001R\u0012\u0010\r\u001a\u0004\u0018\u00010\u00078\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0003\u001a\u0004\u0018\u00010\u00048\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u000f\u001a\u00020\u00108F¢\u0006\u0006\u001a\u0004\b\u0011\u0010\u0012R\u0012\u0010\f\u001a\u0004\u0018\u00010\u00018\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R-\u0010\u0005\u001a\u001f\u0012\u0013\u0012\u00110\u0007¢\u0006\f\b\b\u0012\b\b\t\u0012\u0004\b\b(\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\u00068\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0002\u001a\u0004\u0018\u00010\u00018\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lkotlinx/coroutines/CompletedContinuation;", "", "result", "cancelHandler", "Lkotlinx/coroutines/CancelHandler;", "onCancellation", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "cause", "", "idempotentResume", "cancelCause", "(Ljava/lang/Object;Lkotlinx/coroutines/CancelHandler;Lkotlin/jvm/functions/Function1;Ljava/lang/Object;Ljava/lang/Throwable;)V", "cancelled", "", "getCancelled", "()Z", "component1", "component2", "component3", "component4", "component5", "copy", "equals", "other", "hashCode", "", "invokeHandlers", "cont", "Lkotlinx/coroutines/CancellableContinuationImpl;", "toString", "", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.302, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* data */ class AnonymousClass302 {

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
    public final C34h<Throwable, C2TX> A03;

    @JvmField
    @Nullable
    public final AbstractC15482zh A04;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof AnonymousClass302) {
                AnonymousClass302 anonymousClass302 = (AnonymousClass302) other;
                if (!C2PO.A0Y(this.A01, anonymousClass302.A01) || !C2PO.A0Y(this.A04, anonymousClass302.A04) || !C2PO.A0Y(this.A03, anonymousClass302.A03) || !C2PO.A0Y(this.A00, anonymousClass302.A00) || !C2PO.A0Y(this.A02, anonymousClass302.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int A03 = AnonymousClass001.A03(this.A01) * 31;
        AbstractC15482zh abstractC15482zh = this.A04;
        int hashCode = (((((A03 + (abstractC15482zh == null ? 0 : abstractC15482zh.hashCode())) * 31) + AnonymousClass001.A03(this.A03)) * 31) + AnonymousClass001.A03(this.A00)) * 31;
        Throwable th = this.A02;
        return hashCode + (th != null ? th.hashCode() : 0);
    }

    @NotNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("CompletedContinuation(result=");
        A0j.append(this.A01);
        A0j.append(", cancelHandler=");
        A0j.append(this.A04);
        A0j.append(", onCancellation=");
        A0j.append(this.A03);
        A0j.append(", idempotentResume=");
        A0j.append(this.A00);
        A0j.append(", cancelCause=");
        A0j.append(this.A02);
        return C1Gc.A0x(A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Object;LX/2zh;LX/34h<-Ljava/lang/Throwable;LX/2TX;>;Ljava/lang/Object;Ljava/lang/Throwable;)V */
    public AnonymousClass302(@Nullable Object obj, @Nullable Object obj2, @Nullable Throwable th, @Nullable C34h c34h, @Nullable AbstractC15482zh abstractC15482zh) {
        this.A01 = obj;
        this.A04 = abstractC15482zh;
        this.A03 = c34h;
        this.A00 = obj2;
        this.A02 = th;
    }
}
