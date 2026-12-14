package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.io.Serializable;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0000\b!\u0018\u00002\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u00012\u00020\u00032\u00020\u0004B\u0017\u0012\u0010\u0010\u0005\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0018\u00010\u0001¢\u0006\u0002\u0010\u0006J$\u0010\f\u001a\b\u0012\u0004\u0012\u00020\r0\u00012\b\u0010\u000e\u001a\u0004\u0018\u00010\u00022\n\u0010\u0005\u001a\u0006\u0012\u0002\b\u00030\u0001H\u0016J\u001a\u0010\f\u001a\b\u0012\u0004\u0012\u00020\r0\u00012\n\u0010\u0005\u001a\u0006\u0012\u0002\b\u00030\u0001H\u0016J\n\u0010\u000f\u001a\u0004\u0018\u00010\u0010H\u0016J\"\u0010\u0011\u001a\u0004\u0018\u00010\u00022\u000e\u0010\u0012\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0013H$ø\u0001\u0000¢\u0006\u0002\u0010\u0014J\b\u0010\u0015\u001a\u00020\rH\u0014J\u001e\u0010\u0016\u001a\u00020\r2\u000e\u0010\u0012\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0013ø\u0001\u0000¢\u0006\u0002\u0010\u0017J\b\u0010\u0018\u001a\u00020\u0019H\u0016R\u0016\u0010\u0007\u001a\u0004\u0018\u00010\u00038VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u001b\u0010\u0005\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0018\u00010\u0001¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001a"}, d2 = {"Lkotlin/coroutines/jvm/internal/BaseContinuationImpl;", "Lkotlin/coroutines/Continuation;", "", "Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "Ljava/io/Serializable;", "completion", "(Lkotlin/coroutines/Continuation;)V", "callerFrame", "getCallerFrame", "()Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "getCompletion", "()Lkotlin/coroutines/Continuation;", "create", "", "value", "getStackTraceElement", "Ljava/lang/StackTraceElement;", "invokeSuspend", "result", "Lkotlin/Result;", "(Ljava/lang/Object;)Ljava/lang/Object;", "releaseIntercepted", "resumeWith", "(Ljava/lang/Object;)V", "toString", "", "kotlin-stdlib"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* renamed from: X.7N, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C7N implements ET<Object>, EI, Serializable {

    @Nullable
    public final ET<Object> completion;

    @Nullable
    public abstract Object A00(@NotNull Object obj);

    public void A02() {
    }

    @NotNull
    public ET<Es> A01(@Nullable Object obj, @NotNull ET<?> et) {
        throw new UnsupportedOperationException("create(Any?;Continuation) has not been overridden");
    }

    @Override // kotlin.EI
    @Nullable
    public final EI A0s() {
        ET<Object> et = this.completion;
        if (et instanceof EI) {
            return (EI) et;
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [X.ET, X.ET<java.lang.Object>, java.lang.Object] */
    @Override // kotlin.ET
    public final void A1c(@NotNull Object obj) {
        while (true) {
            C7N c7n = this;
            ?? r1 = c7n.completion;
            DA.A03(r1);
            try {
                obj = c7n.A00(obj);
                if (obj == EL.COROUTINE_SUSPENDED) {
                    return;
                }
            } catch (Throwable th) {
                obj = new Ez(th);
            }
            c7n.A02();
            if (!(r1 instanceof C7N)) {
                r1.A1c(obj);
                return;
            }
            this = r1;
        }
    }

    @NotNull
    public String toString() {
        int i;
        String A08;
        Object stackTraceElement;
        Method method;
        Object invoke;
        Method method2;
        Object invoke2;
        Integer num;
        StringBuilder A0C = AnonymousClass00.A0C("Continuation at ");
        Class<?> cls = getClass();
        DebugMetadata debugMetadata = (DebugMetadata) cls.getAnnotation(DebugMetadata.class);
        if (debugMetadata == null) {
            stackTraceElement = null;
        } else {
            int v = debugMetadata.v();
            if (v > 1) {
                StringBuilder A0C2 = AnonymousClass00.A0C("Debug metadata version mismatch. Expected: ");
                A0C2.append(1);
                A0C2.append(", got ");
                A0C2.append(v);
                throw AnonymousClass00.A05(AnonymousClass00.A08(". Please update the Kotlin standard library.", A0C2));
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
            EE ee = ED.A00;
            if (ee == null) {
                try {
                    ee = new EE(Class.class.getDeclaredMethod("getModule", new Class[0]), cls.getClassLoader().loadClass("java.lang.Module").getDeclaredMethod("getDescriptor", new Class[0]), cls.getClassLoader().loadClass("java.lang.module.ModuleDescriptor").getDeclaredMethod("name", new Class[0]));
                    ED.A00 = ee;
                } catch (Exception unused2) {
                    ee = ED.A01;
                    ED.A00 = ee;
                }
            }
            String str = null;
            if (ee != ED.A01 && (method = ee.A01) != null && (invoke = method.invoke(cls, new Object[0])) != null && (method2 = ee.A00) != null && (invoke2 = method2.invoke(invoke, new Object[0])) != null) {
                Method method3 = ee.A02;
                Object invoke3 = method3 != null ? method3.invoke(invoke2, new Object[0]) : null;
                if (invoke3 instanceof String) {
                    str = (String) invoke3;
                }
            }
            if (str == null) {
                A08 = debugMetadata.c();
            } else {
                StringBuilder A0B = AnonymousClass00.A0B(str);
                A0B.append('/');
                A08 = AnonymousClass00.A08(debugMetadata.c(), A0B);
            }
            stackTraceElement = new StackTraceElement(A08, debugMetadata.m(), debugMetadata.f(), i2);
        }
        if (stackTraceElement == null) {
            stackTraceElement = cls.getName();
        }
        A0C.append(stackTraceElement);
        return A0C.toString();
    }

    public C7N(@Nullable ET<Object> et) {
        this.completion = et;
    }
}
