package kotlin;

import java.io.Serializable;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0000\b!\u0018\u00002\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u00012\u00020\u00032\u00020\u0004B\u0017\u0012\u0010\u0010\u0005\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0018\u00010\u0001¢\u0006\u0002\u0010\u0006J$\u0010\f\u001a\b\u0012\u0004\u0012\u00020\r0\u00012\b\u0010\u000e\u001a\u0004\u0018\u00010\u00022\n\u0010\u0005\u001a\u0006\u0012\u0002\b\u00030\u0001H\u0016J\u001a\u0010\f\u001a\b\u0012\u0004\u0012\u00020\r0\u00012\n\u0010\u0005\u001a\u0006\u0012\u0002\b\u00030\u0001H\u0016J\n\u0010\u000f\u001a\u0004\u0018\u00010\u0010H\u0016J\"\u0010\u0011\u001a\u0004\u0018\u00010\u00022\u000e\u0010\u0012\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0013H$ø\u0001\u0000¢\u0006\u0002\u0010\u0014J\b\u0010\u0015\u001a\u00020\rH\u0014J\u001e\u0010\u0016\u001a\u00020\r2\u000e\u0010\u0012\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0013ø\u0001\u0000¢\u0006\u0002\u0010\u0017J\b\u0010\u0018\u001a\u00020\u0019H\u0016R\u0016\u0010\u0007\u001a\u0004\u0018\u00010\u00038VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u001b\u0010\u0005\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0018\u00010\u0001¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001a"}, d2 = {"Lkotlin/coroutines/jvm/internal/BaseContinuationImpl;", "Lkotlin/coroutines/Continuation;", "", "Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "Ljava/io/Serializable;", "completion", "(Lkotlin/coroutines/Continuation;)V", "callerFrame", "getCallerFrame", "()Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "getCompletion", "()Lkotlin/coroutines/Continuation;", "create", "", "value", "getStackTraceElement", "Ljava/lang/StackTraceElement;", "invokeSuspend", "result", "Lkotlin/Result;", "(Ljava/lang/Object;)Ljava/lang/Object;", "releaseIntercepted", "resumeWith", "(Ljava/lang/Object;)V", "toString", "", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.0Ij, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01330Ij implements InterfaceC03180aC<Object>, C0a0, Serializable {

    @Nullable
    public final InterfaceC03180aC<Object> completion;

    @Nullable
    public abstract Object A00(@NotNull Object obj);

    public void A02() {
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.InterfaceC03180aC
    public final void A5u(@NotNull Object obj) {
        InterfaceC03180aC interfaceC03180aC = this;
        while (true) {
            AbstractC01330Ij abstractC01330Ij = (AbstractC01330Ij) interfaceC03180aC;
            InterfaceC03180aC interfaceC03180aC2 = abstractC01330Ij.completion;
            C0Z0.A05(interfaceC03180aC2);
            try {
                obj = abstractC01330Ij.A00(obj);
                if (obj == EnumC03160a3.COROUTINE_SUSPENDED) {
                    return;
                }
            } catch (Throwable th) {
                obj = new C03330am(th);
            }
            abstractC01330Ij.A02();
            if (!(interfaceC03180aC2 instanceof AbstractC01330Ij)) {
                interfaceC03180aC2.A5u(obj);
                return;
            }
            interfaceC03180aC = interfaceC03180aC2;
        }
    }

    @NotNull
    public InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        throw new UnsupportedOperationException("create(Any?;Continuation) has not been overridden");
    }

    @Override // kotlin.C0a0
    @Nullable
    public final C0a0 A2k() {
        InterfaceC03180aC<Object> interfaceC03180aC = this.completion;
        if (interfaceC03180aC instanceof C0a0) {
            return (C0a0) interfaceC03180aC;
        }
        return null;
    }

    @NotNull
    public String toString() throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        int iIntValue;
        Object stackTraceElement;
        Method method;
        Object objInvoke;
        Method method2;
        Object objInvoke2;
        Integer num;
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Continuation at ");
        Class<?> cls = getClass();
        DebugMetadata debugMetadata = (DebugMetadata) cls.getAnnotation(DebugMetadata.class);
        if (debugMetadata == null) {
            stackTraceElement = null;
        } else {
            int iV = debugMetadata.v();
            if (iV > 1) {
                StringBuilder sbA0Y2 = AnonymousClass000.A0Y("Debug metadata version mismatch. Expected: ");
                sbA0Y2.append(1);
                sbA0Y2.append(", got ");
                sbA0Y2.append(iV);
                throw AnonymousClass000.A0H(AnonymousClass000.A0Q(". Please update the Kotlin standard library.", sbA0Y2).toString());
            }
            try {
                Field declaredField = cls.getDeclaredField("label");
                declaredField.setAccessible(true);
                Object obj = declaredField.get(this);
                iIntValue = ((!(obj instanceof Integer) || (num = (Integer) obj) == null) ? 0 : num.intValue()) - 1;
            } catch (Exception unused) {
                iIntValue = -1;
            }
            int i = iIntValue < 0 ? -1 : debugMetadata.l()[iIntValue];
            C03140Zw c03140Zw = C03130Zv.A00;
            if (c03140Zw == null) {
                try {
                    c03140Zw = new C03140Zw(Class.class.getDeclaredMethod("getModule", new Class[0]), cls.getClassLoader().loadClass("java.lang.Module").getDeclaredMethod("getDescriptor", new Class[0]), cls.getClassLoader().loadClass("java.lang.module.ModuleDescriptor").getDeclaredMethod("name", new Class[0]));
                    C03130Zv.A00 = c03140Zw;
                } catch (Exception unused2) {
                    c03140Zw = C03130Zv.A01;
                    C03130Zv.A00 = c03140Zw;
                }
            }
            String str = null;
            if (c03140Zw != C03130Zv.A01 && (method = c03140Zw.A01) != null && (objInvoke = method.invoke(cls, new Object[0])) != null && (method2 = c03140Zw.A00) != null && (objInvoke2 = method2.invoke(objInvoke, new Object[0])) != null) {
                Method method3 = c03140Zw.A02;
                Object objInvoke3 = method3 != null ? method3.invoke(objInvoke2, new Object[0]) : null;
                if (objInvoke3 instanceof String) {
                    str = (String) objInvoke3;
                }
            }
            stackTraceElement = new StackTraceElement(str == null ? debugMetadata.c() : AnonymousClass008.A08(str, debugMetadata.c(), '/'), debugMetadata.m(), debugMetadata.f(), i);
        }
        if (stackTraceElement == null) {
            stackTraceElement = cls.getName();
        }
        return AnonymousClass000.A0O(stackTraceElement, sbA0Y);
    }

    public AbstractC01330Ij(@Nullable InterfaceC03180aC<Object> interfaceC03180aC) {
        this.completion = interfaceC03180aC;
    }
}
