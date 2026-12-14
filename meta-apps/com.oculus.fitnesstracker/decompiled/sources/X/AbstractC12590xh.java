package X;

import java.io.Serializable;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import kotlin.coroutines.jvm.internal.DebugMetadata;

/* renamed from: X.0xh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12590xh implements InterfaceC12550xa, InterfaceC12580xd, Serializable {
    public final InterfaceC12550xa completion;

    public abstract Object invokeSuspend(Object obj);

    public void releaseIntercepted() {
    }

    @Override // X.InterfaceC12550xa
    public final void resumeWith(Object obj) {
        InterfaceC12550xa interfaceC12550xa = this;
        while (true) {
            AbstractC12590xh abstractC12590xh = (AbstractC12590xh) interfaceC12550xa;
            InterfaceC12550xa interfaceC12550xa2 = abstractC12590xh.completion;
            C0U5.A03(interfaceC12550xa2);
            try {
                obj = abstractC12590xh.invokeSuspend(obj);
                if (obj == EnumC12350wt.COROUTINE_SUSPENDED) {
                    return;
                }
            } catch (Throwable th) {
                obj = new C0wV(th);
            }
            abstractC12590xh.releaseIntercepted();
            if (!(interfaceC12550xa2 instanceof AbstractC12590xh)) {
                interfaceC12550xa2.resumeWith(obj);
                return;
            }
            interfaceC12550xa = interfaceC12550xa2;
        }
    }

    public InterfaceC12550xa create(InterfaceC12550xa interfaceC12550xa) {
        throw new UnsupportedOperationException("create(Continuation) has not been overridden");
    }

    @Override // X.InterfaceC12580xd
    public InterfaceC12580xd getCallerFrame() {
        InterfaceC12550xa interfaceC12550xa = this.completion;
        if (interfaceC12550xa instanceof InterfaceC12580xd) {
            return (InterfaceC12580xd) interfaceC12550xa;
        }
        return null;
    }

    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Continuation at ");
        Object stackTraceElement = getStackTraceElement();
        if (stackTraceElement == null) {
            stackTraceElement = AnonymousClass000.A0K(this);
        }
        return AnonymousClass000.A0M(stackTraceElement, A0h);
    }

    public AbstractC12590xh(InterfaceC12550xa interfaceC12550xa) {
        this.completion = interfaceC12550xa;
    }

    public final InterfaceC12550xa getCompletion() {
        return this.completion;
    }

    public StackTraceElement getStackTraceElement() {
        int i;
        Method method;
        Object invoke;
        Method method2;
        Object invoke2;
        Integer num;
        Class<?> cls = getClass();
        DebugMetadata debugMetadata = (DebugMetadata) cls.getAnnotation(DebugMetadata.class);
        if (debugMetadata == null) {
            return null;
        }
        int v = debugMetadata.v();
        if (v > 1) {
            throw AnonymousClass000.A0G(C000200j.A0I("Debug metadata version mismatch. Expected: ", ", got ", ". Please update the Kotlin standard library.", 1, v));
        }
        try {
            Field declaredField = cls.getDeclaredField("label");
            declaredField.setAccessible(true);
            Object obj = declaredField.get(this);
            i = ((!(obj instanceof Integer) || (num = (Integer) obj) == null) ? 0 : num.intValue()) - 1;
        } catch (Exception unused) {
            i = -1;
        }
        int i2 = i < 0 ? -1 : debugMetadata.l()[i];
        C12610xj c12610xj = C12600xi.A00;
        if (c12610xj == null) {
            try {
                c12610xj = new C12610xj(Class.class.getDeclaredMethod("getModule", new Class[0]), cls.getClassLoader().loadClass("java.lang.Module").getDeclaredMethod("getDescriptor", new Class[0]), cls.getClassLoader().loadClass("java.lang.module.ModuleDescriptor").getDeclaredMethod("name", new Class[0]));
                C12600xi.A00 = c12610xj;
            } catch (Exception unused2) {
                c12610xj = C12600xi.A01;
                C12600xi.A00 = c12610xj;
            }
        }
        String str = null;
        if (c12610xj != C12600xi.A01 && (method = c12610xj.A01) != null && (invoke = method.invoke(cls, new Object[0])) != null && (method2 = c12610xj.A00) != null && (invoke2 = method2.invoke(invoke, new Object[0])) != null) {
            Method method3 = c12610xj.A02;
            Object invoke3 = method3 != null ? method3.invoke(invoke2, new Object[0]) : null;
            if (invoke3 instanceof String) {
                str = (String) invoke3;
            }
        }
        return new StackTraceElement(str == null ? debugMetadata.c() : C000200j.A0F(str, debugMetadata.c(), '/'), debugMetadata.m(), debugMetadata.f(), i2);
    }

    public InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        throw new UnsupportedOperationException("create(Any?;Continuation) has not been overridden");
    }
}
