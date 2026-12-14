package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;

/* renamed from: X.18i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C022218i extends C19S {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C022218i.class, "_invoked");
    public final Function1 A00;
    public volatile /* synthetic */ int _invoked = 0;

    @Override // kotlin.jvm.functions.Function1
    public final /* bridge */ /* synthetic */ Object invoke(Object obj) {
        A07((Throwable) obj);
        return Unit.INSTANCE;
    }

    public C022218i(Function1 function1) {
        this.A00 = function1;
    }
}
