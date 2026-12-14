package androidx.compose.runtime;

import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Lambda;

/* loaded from: classes2.dex */
public final class Recomposer$readObserverOf$1 extends Lambda implements Function1 {
    public final /* synthetic */ ControlledComposition $composition;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Recomposer$readObserverOf$1(ControlledComposition controlledComposition) {
        super(1);
        this.$composition = controlledComposition;
    }

    /* renamed from: invoke, reason: collision with other method in class */
    public final void m13invoke(Object obj) {
        Intrinsics.A03(obj, 0);
        this.$composition.recordReadOf(obj);
    }

    @Override // kotlin.jvm.functions.Function1
    public /* bridge */ /* synthetic */ Object invoke(Object obj) {
        m13invoke(obj);
        return Unit.INSTANCE;
    }
}
