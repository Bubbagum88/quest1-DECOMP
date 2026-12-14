package androidx.compose.runtime;

import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Lambda;

/* loaded from: classes2.dex */
public final class ComposablesKt$ReusableComposeNode$1 extends Lambda implements Function0 {
    public final /* synthetic */ Function0 $factory;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ComposablesKt$ReusableComposeNode$1(Function0 function0) {
        super(0);
        this.$factory = function0;
    }

    @Override // kotlin.jvm.functions.Function0
    public final Object invoke() {
        return this.$factory.invoke();
    }
}
