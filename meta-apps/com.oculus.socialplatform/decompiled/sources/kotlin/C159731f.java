package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* JADX INFO: Add missing generic type declarations: [R] */
@Metadata(d1 = {"\u0000\u0018\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0010\u0000\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u0003\"\u0004\b\u0002\u0010\u0004*\b\u0012\u0004\u0012\u0002H\u00040\u00052\u000e\u0010\u0006\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\b0\u0007H\u008a@"}, d2 = {"<anonymous>", "", "T1", "T2", "R", "Lkotlinx/coroutines/flow/FlowCollector;", "it", "", ""}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__ZipKt$combine$1$1", f = "Zip.kt", i = {}, l = {33, 33}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.31f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C159731f<R> extends AbstractC14562xz implements C34j<InterfaceC14932yl<? super R>, Object[], InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ C34j<T1, T2, InterfaceC14442xk<? super R>, Object> $transform;
    public /* synthetic */ Object L$0;
    public /* synthetic */ Object L$1;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/34j<-TT1;-TT2;-LX/2xk<-TR;>;+Ljava/lang/Object;>;LX/2xk<-LX/31f;>;)V */
    public C159731f(InterfaceC14442xk interfaceC14442xk, C34j c34j) {
        super(3, interfaceC14442xk);
        this.$transform = c34j;
    }

    @Override // kotlin.C34j
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object[] objArr, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        C159731f c159731f = new C159731f(interfaceC14442xk, this.$transform);
        c159731f.L$0 = obj;
        c159731f.L$1 = objArr;
        return c159731f.invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        InterfaceC14932yl interfaceC14932yl;
        Object obj2 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            interfaceC14932yl = (InterfaceC14932yl) this.L$0;
            Object[] objArr = (Object[]) this.L$1;
            C34j<T1, T2, InterfaceC14442xk<? super R>, Object> c34j = this.$transform;
            Object A0d = C1Ge.A0d(objArr);
            Object obj3 = objArr[1];
            this.L$0 = interfaceC14932yl;
            this.label = 1;
            obj = c34j.invoke(A0d, obj3, this);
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
            interfaceC14932yl = (InterfaceC14932yl) this.L$0;
            C2g5.A00(obj);
        }
        this.L$0 = null;
        this.label = 2;
        if (interfaceC14932yl.emit(obj, this) == obj2) {
            return obj2;
        }
        return C2TX.A00;
    }
}
