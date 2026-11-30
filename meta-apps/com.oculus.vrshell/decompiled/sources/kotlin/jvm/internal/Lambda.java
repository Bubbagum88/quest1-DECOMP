package kotlin.jvm.internal;

import java.io.Serializable;

/* compiled from: Lambda.kt */
/* loaded from: classes.dex */
public abstract class Lambda<R> implements Serializable, FunctionBase<R> {
    private final int arity = 0;

    public Lambda(int i) {
    }

    @Override // kotlin.jvm.internal.FunctionBase
    public final int getArity() {
        return this.arity;
    }

    public String toString() {
        ReflectionFactory reflectionFactory = Reflection.factory;
        String strRenderLambdaToString = ReflectionFactory.renderLambdaToString(this);
        Intrinsics.checkNotNullExpressionValue(strRenderLambdaToString, "renderLambdaToString(this)");
        return strRenderLambdaToString;
    }
}
