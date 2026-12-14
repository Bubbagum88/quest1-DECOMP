package X;

import java.io.Serializable;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import kotlin.coroutines.jvm.internal.DebugMetadata;

/* renamed from: X.09C, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C09C implements C0Gs, C0KC, Serializable {
    public final C0Gs completion;

    public abstract Object invokeSuspend(Object obj);

    public void releaseIntercepted() {
    }

    public C0Gs create(Object obj, C0Gs c0Gs) {
        throw new UnsupportedOperationException("create(Any?;Continuation) has not been overridden");
    }

    @Override // X.C0KC
    public C0KC getCallerFrame() {
        C0Gs c0Gs = this.completion;
        if (c0Gs instanceof C0KC) {
            return (C0KC) c0Gs;
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0Gs
    public final void resumeWith(Object obj) {
        while (true) {
            C09C c09c = this;
            C0Gs c0Gs = c09c.completion;
            C02940Rv.A06(c0Gs);
            try {
                obj = c09c.invokeSuspend(obj);
                if (obj == C0JW.COROUTINE_SUSPENDED) {
                    return;
                }
            } catch (Throwable th) {
                obj = new C0AP(th);
            }
            c09c.releaseIntercepted();
            if (!(c0Gs instanceof C09C)) {
                c0Gs.resumeWith(obj);
                return;
            }
            this = c0Gs;
        }
    }

    public String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Continuation at ");
        Object stackTraceElement = getStackTraceElement();
        if (stackTraceElement == null) {
            stackTraceElement = AnonymousClass000.A0C(this);
        }
        return AnonymousClass000.A0E(stackTraceElement, A0O);
    }

    public C09C(C0Gs c0Gs) {
        this.completion = c0Gs;
    }

    public final C0Gs getCompletion() {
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
            StringBuilder A0O = AnonymousClass000.A0O("Debug metadata version mismatch. Expected: ");
            A0O.append(1);
            A0O.append(", got ");
            A0O.append(v);
            throw AnonymousClass000.A0A(AnonymousClass000.A0G(". Please update the Kotlin standard library.", A0O).toString());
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
        C0KZ c0kz = C0Ks.A00;
        if (c0kz == null) {
            try {
                c0kz = new C0KZ(Class.class.getDeclaredMethod("getModule", new Class[0]), cls.getClassLoader().loadClass("java.lang.Module").getDeclaredMethod("getDescriptor", new Class[0]), cls.getClassLoader().loadClass("java.lang.module.ModuleDescriptor").getDeclaredMethod("name", new Class[0]));
                C0Ks.A00 = c0kz;
            } catch (Exception unused2) {
                c0kz = C0Ks.A01;
                C0Ks.A00 = c0kz;
            }
        }
        String str = null;
        if (c0kz != C0Ks.A01 && (method = c0kz.A01) != null && (invoke = method.invoke(cls, new Object[0])) != null && (method2 = c0kz.A00) != null && (invoke2 = method2.invoke(invoke, new Object[0])) != null) {
            Method method3 = c0kz.A02;
            Object invoke3 = method3 != null ? method3.invoke(invoke2, new Object[0]) : null;
            if (invoke3 instanceof String) {
                str = (String) invoke3;
            }
        }
        return new StackTraceElement(str == null ? debugMetadata.c() : AnonymousClass002.A04(str, debugMetadata.c(), '/'), debugMetadata.m(), debugMetadata.f(), i2);
    }

    public C0Gs create(C0Gs c0Gs) {
        throw new UnsupportedOperationException("create(Continuation) has not been overridden");
    }
}
