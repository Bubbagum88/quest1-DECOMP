package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\u001a\u0011\u0010\u0000\u001a\u00020\u0001H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0002\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0003"}, d2 = {"yield", "", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15502zj {
    @Nullable
    public static final Object A00(@NotNull InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        Object obj;
        Object obj2;
        C15652zy c15652zy;
        InterfaceC14752yT a02 = interfaceC14442xk.getA02();
        C30X.A00(a02);
        InterfaceC14442xk A01 = C2y9.A01(interfaceC14442xk);
        if (!(A01 instanceof C15652zy) || (c15652zy = (C15652zy) A01) == null) {
            obj = C2TX.A00;
            obj2 = obj;
        } else {
            AbstractC15032yw abstractC15032yw = c15652zy.A03;
            if (abstractC15032yw.A04()) {
                obj2 = C2TX.A00;
                c15652zy.A00 = obj2;
                ((AnonymousClass301) c15652zy).A00 = 1;
                abstractC15032yw.A03(c15652zy, a02);
            } else {
                C15022yv c15022yv = new C15022yv();
                InterfaceC14752yT A7L = a02.A7L(c15022yv);
                obj2 = C2TX.A00;
                c15652zy.A00 = obj2;
                ((AnonymousClass301) c15652zy).A00 = 1;
                abstractC15032yw.A03(c15652zy, A7L);
                if (c15022yv.A00) {
                    AbstractC15492zi A00 = C15572zq.A00();
                    C09262Rz<AnonymousClass301<?>> c09262Rz = A00.A01;
                    if (c09262Rz != null && c09262Rz.A00 != c09262Rz.A01) {
                        long j = A00.A00;
                        if (j >= 4294967296L) {
                            c15652zy.A00 = obj2;
                            ((AnonymousClass301) c15652zy).A00 = 1;
                            A00.A07(c15652zy);
                        } else {
                            A00.A00 = j + 4294967296L;
                            try {
                                c15652zy.run();
                                do {
                                } while (A00.A08());
                            } finally {
                                try {
                                } finally {
                                }
                            }
                        }
                    }
                    obj = obj2;
                }
            }
            obj = C2X1.COROUTINE_SUSPENDED;
        }
        return obj == C2X1.COROUTINE_SUSPENDED ? obj : obj2;
    }
}
