package kotlin.jvm.functions;

import kotlin.Function;
import kotlin.jvm.internal.FunctionBase;

/* loaded from: classes.dex */
public interface FunctionN extends FunctionBase, Function {
    @Override // kotlin.jvm.internal.FunctionBase
    int getArity();

    Object invoke(Object... objArr);
}
