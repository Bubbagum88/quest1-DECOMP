package kotlin;

import kotlin.Metadata;

@Metadata(k = 3, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2yk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public /* synthetic */ class C14922yk extends C2T4 implements C34j<InterfaceC14932yl<? super Object>, Object, C2TX>, C11C {
    public static final C14922yk A00 = new C14922yk();

    public C14922yk() {
        super(3, InterfaceC14932yl.class, "emit", "emit(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", 0);
    }

    @Override // kotlin.C34j
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
        return ((InterfaceC14932yl) obj).emit(obj2, (InterfaceC14442xk) obj3);
    }
}
