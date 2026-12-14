package androidx.compose.runtime;

import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public class ThreadLocal extends java.lang.ThreadLocal {
    public final Function0 initialValue;

    public ThreadLocal(Function0 function0) {
        Intrinsics.A03(function0, 1);
        this.initialValue = function0;
    }

    @Override // java.lang.ThreadLocal
    public Object initialValue() {
        return this.initialValue.invoke();
    }

    @Override // java.lang.ThreadLocal
    public Object get() {
        return super.get();
    }

    @Override // java.lang.ThreadLocal
    public void remove() {
        super.remove();
    }

    @Override // java.lang.ThreadLocal
    public void set(Object obj) {
        super.set(obj);
    }
}
