package X;

import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.SuspendFunction;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.FunctionReferenceImpl;

/* renamed from: X.179, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class AnonymousClass179 extends FunctionReferenceImpl implements Function3, SuspendFunction {
    public static final AnonymousClass179 A00 = new AnonymousClass179();

    public AnonymousClass179() {
        super(3, C17A.class, "emit", "emit(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", 0);
    }

    @Override // kotlin.jvm.functions.Function3
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
        return ((C17A) obj).emit(obj2, (Continuation) obj3);
    }
}
