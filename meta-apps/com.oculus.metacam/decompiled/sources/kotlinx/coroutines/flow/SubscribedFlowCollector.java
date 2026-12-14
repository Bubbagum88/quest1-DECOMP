package kotlinx.coroutines.flow;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.jvm.functions.Function2;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public abstract class SubscribedFlowCollector<T> implements FlowCollector<T> {

    @NotNull
    public final Function2<FlowCollector<? super T>, Continuation<? super Unit>, Object> action;

    @NotNull
    public final FlowCollector<T> collector;

    @Override // kotlinx.coroutines.flow.FlowCollector
    @Nullable
    public abstract Object emit(T t, @NotNull Continuation<? super Unit> continuation);

    @Nullable
    public abstract Object onSubscription(@NotNull Continuation<? super Unit> continuation);
}
