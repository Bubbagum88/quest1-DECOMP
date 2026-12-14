package kotlin.jvm.internal;

import java.io.Serializable;

/* loaded from: classes.dex */
public abstract class Lambda implements FunctionBase, Serializable {
    public final int arity;

    public String toString() {
        String renderLambdaToString = Reflection.factory.renderLambdaToString((FunctionBase) this);
        Intrinsics.A01(renderLambdaToString);
        return renderLambdaToString;
    }

    public Lambda(int i) {
        this.arity = i;
    }

    @Override // kotlin.jvm.internal.FunctionBase
    public int getArity() {
        return this.arity;
    }
}
