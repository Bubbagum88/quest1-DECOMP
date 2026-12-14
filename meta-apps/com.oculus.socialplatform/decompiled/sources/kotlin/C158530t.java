package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX INFO: Add missing generic type declarations: [R, T] */
@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u0003*\b\u0012\u0004\u0012\u0002H\u00030\u00042\u0006\u0010\u0005\u001a\u0002H\u0002H\u008a@"}, d2 = {"<anonymous>", "", "T", "R", "Lkotlinx/coroutines/flow/FlowCollector;", "it"}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__MergeKt$mapLatest$1", f = "Merge.kt", i = {}, l = {214, 214}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.30t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C158530t<R, T> extends AbstractC14562xz implements C34j<InterfaceC14932yl<? super R>, T, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ C34i<T, InterfaceC14442xk<? super R>, Object> $transform;
    public /* synthetic */ Object L$0;
    public /* synthetic */ Object L$1;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/34i<-TT;-LX/2xk<-TR;>;+Ljava/lang/Object;>;LX/2xk<-LX/30t;>;)V */
    public C158530t(InterfaceC14442xk interfaceC14442xk, C34i c34i) {
        super(3, interfaceC14442xk);
        this.$transform = c34i;
    }

    @Override // kotlin.C34j
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        C158530t c158530t = new C158530t(interfaceC14442xk, this.$transform);
        c158530t.L$0 = obj;
        c158530t.L$1 = obj2;
        return c158530t.invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        InterfaceC14932yl interfaceC14932yl;
        Object obj2 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            InterfaceC14932yl interfaceC14932yl2 = (InterfaceC14932yl) this.L$0;
            Object obj3 = this.L$1;
            C34i<T, InterfaceC14442xk<? super R>, Object> c34i = this.$transform;
            this.L$0 = interfaceC14932yl2;
            this.label = 1;
            obj = c34i.invoke(obj3, this);
            interfaceC14932yl = interfaceC14932yl2;
            if (obj == obj2) {
                return obj2;
            }
        } else {
            if (i != 1) {
                if (i != 2) {
                    throw C1Gc.A0k();
                }
                C2g5.A00(obj);
                return C2TX.A00;
            }
            InterfaceC14932yl interfaceC14932yl3 = (InterfaceC14932yl) this.L$0;
            C2g5.A00(obj);
            interfaceC14932yl = interfaceC14932yl3;
        }
        this.L$0 = null;
        this.label = 2;
        if (interfaceC14932yl.emit(obj, this) == obj2) {
            return obj2;
        }
        return C2TX.A00;
    }
}
