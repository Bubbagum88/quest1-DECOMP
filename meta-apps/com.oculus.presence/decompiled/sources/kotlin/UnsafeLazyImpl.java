package kotlin;

import java.io.Serializable;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class UnsafeLazyImpl implements Lazy, Serializable {
    public Object _value;
    public Function0 initializer;

    public UnsafeLazyImpl(Function0 function0) {
        Intrinsics.A03(function0, 1);
        this.initializer = function0;
        this._value = UNINITIALIZED_VALUE.INSTANCE;
    }

    @Override // kotlin.Lazy
    public Object getValue() {
        Object obj = this._value;
        if (obj != UNINITIALIZED_VALUE.INSTANCE) {
            return obj;
        }
        Function0 function0 = this.initializer;
        Intrinsics.checkNotNull(function0);
        Object invoke = function0.invoke();
        this._value = invoke;
        this.initializer = null;
        return invoke;
    }

    @Override // kotlin.Lazy
    public boolean isInitialized() {
        return this._value != UNINITIALIZED_VALUE.INSTANCE;
    }

    private final Object writeReplace() {
        return new InitializedLazyImpl(getValue());
    }

    public String toString() {
        return isInitialized() ? String.valueOf(getValue()) : "Lazy value not initialized yet.";
    }
}
