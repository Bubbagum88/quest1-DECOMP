package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.C00170Hu;
import kotlin.reflect.KCallable;
import kotlin.reflect.KFunction;

/* loaded from: classes.dex */
public class FunctionReference extends CallableReference implements KFunction, FunctionBase {
    public final int arity;
    public final int flags;

    public FunctionReference(int i, Object obj) {
        this(i, obj, null, null, null, 0);
    }

    public boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof FunctionReference)) {
                if (!(obj instanceof KFunction)) {
                    return false;
                }
                KCallable kCallable = this.reflected;
                if (kCallable == null) {
                    kCallable = this;
                    this.reflected = this;
                }
                return obj.equals(kCallable);
            }
            FunctionReference functionReference = (FunctionReference) obj;
            if (!getName().equals(functionReference.getName()) || !this.signature.equals(functionReference.signature) || this.flags != functionReference.flags || this.arity != functionReference.arity || !Intrinsics.areEqual(this.receiver, functionReference.receiver) || !Intrinsics.areEqual(getOwner(), functionReference.getOwner())) {
                return false;
            }
        }
        return true;
    }

    public String toString() {
        KCallable kCallable = this.reflected;
        if (kCallable == null) {
            kCallable = this;
            this.reflected = this;
        }
        if (kCallable != this) {
            return kCallable.toString();
        }
        String name = getName();
        return "<init>".equals(name) ? "constructor (Kotlin reflection is not available)" : C00170Hu.A0B("function ", name, Reflection.REFLECTION_NOT_AVAILABLE);
    }

    @Override // kotlin.jvm.internal.CallableReference
    public KCallable computeReflected() {
        return this;
    }

    @Override // kotlin.jvm.internal.FunctionBase
    public int getArity() {
        return this.arity;
    }

    @Override // kotlin.jvm.internal.CallableReference
    public KFunction getReflected() {
        return (KFunction) super.getReflected();
    }

    public int hashCode() {
        return (((getOwner() == null ? 0 : getOwner().hashCode() * 31) + getName().hashCode()) * 31) + this.signature.hashCode();
    }

    @Override // kotlin.reflect.KFunction
    public boolean isExternal() {
        return getReflected().isExternal();
    }

    @Override // kotlin.reflect.KFunction
    public boolean isInfix() {
        return getReflected().isInfix();
    }

    @Override // kotlin.reflect.KFunction
    public boolean isInline() {
        return getReflected().isInline();
    }

    @Override // kotlin.reflect.KFunction
    public boolean isOperator() {
        return getReflected().isOperator();
    }

    @Override // kotlin.jvm.internal.CallableReference, kotlin.reflect.KCallable
    public boolean isSuspend() {
        return getReflected().isSuspend();
    }

    public FunctionReference(int i, Object obj, Class cls, String str, String str2, int i2) {
        super(obj, cls, str, str2, AnonymousClass000.A1V(i2 & 1, 1));
        this.arity = i;
        this.flags = i2 >> 1;
    }

    public FunctionReference(int i) {
        this(i, CallableReference.NO_RECEIVER, null, null, null, 0);
    }
}
