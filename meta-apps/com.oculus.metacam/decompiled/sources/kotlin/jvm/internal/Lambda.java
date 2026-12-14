package kotlin.jvm.internal;

import java.io.Serializable;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public abstract class Lambda<R> implements Serializable, FunctionBase<R> {
    public final int arity;

    public Lambda(int i) {
        this.arity = i;
    }

    @Override // kotlin.jvm.internal.FunctionBase
    public int getArity() {
        return this.arity;
    }

    @NotNull
    public String toString() {
        String renderLambdaToString = Reflection.factory.renderLambdaToString(this);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(renderLambdaToString);
        return renderLambdaToString;
    }
}
