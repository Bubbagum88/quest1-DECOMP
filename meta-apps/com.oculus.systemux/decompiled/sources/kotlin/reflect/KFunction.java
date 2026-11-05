package kotlin.reflect;

import kotlin.Function;
import kotlin.Metadata;

/* compiled from: KFunction.kt */
@Metadata
/* loaded from: classes.dex */
public interface KFunction<R> extends Function<R>, KCallable<R> {
    boolean isExternal();

    boolean isInfix();

    boolean isInline();

    boolean isOperator();

    @Override // kotlin.reflect.KCallable
    boolean isSuspend();
}
