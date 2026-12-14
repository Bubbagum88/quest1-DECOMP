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
/* renamed from: X.2y1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14572y1 implements InterfaceC14442xk<Object>, InterfaceC14602y4, Serializable {

    @Nullable
    public final InterfaceC14442xk<Object> completion;

    @Nullable
    public abstract Object invokeSuspend(@NotNull Object result);

    public void releaseIntercepted() {
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.InterfaceC14442xk
    public final void resumeWith(@NotNull Object result) {
        InterfaceC14442xk interfaceC14442xk = this;
        while (true) {
            AbstractC14572y1 abstractC14572y1 = (AbstractC14572y1) interfaceC14442xk;
            InterfaceC14442xk interfaceC14442xk2 = abstractC14572y1.completion;
            C2PO.A0J(interfaceC14442xk2);
            try {
                result = abstractC14572y1.invokeSuspend(result);
                if (result == C2X1.COROUTINE_SUSPENDED) {
                    return;
                }
            } catch (Throwable th) {
                result = new C09002Qw(th);
            }
            abstractC14572y1.releaseIntercepted();
            if (!(interfaceC14442xk2 instanceof AbstractC14572y1)) {
                interfaceC14442xk2.resumeWith(result);
                return;
            }
            interfaceC14442xk = interfaceC14442xk2;
        }
    }

    public static InterfaceC14442xk A00(Object obj, Object obj2, AbstractC14572y1 abstractC14572y1) {
        return abstractC14572y1.create(obj2, (InterfaceC14442xk) obj);
    }

    @NotNull
    public InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        throw C1Gd.A0t("create(Any?;Continuation) has not been overridden");
    }

    @Override // kotlin.InterfaceC14602y4
    @Nullable
    public InterfaceC14602y4 getCallerFrame() {
        InterfaceC14442xk<Object> interfaceC14442xk = this.completion;
        if (interfaceC14442xk instanceof InterfaceC14602y4) {
            return (InterfaceC14602y4) interfaceC14442xk;
        }
        return null;
    }

    @Nullable
    public final InterfaceC14442xk<Object> getCompletion() {
        return this.completion;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Continuation at ");
        Object stackTraceElement = getStackTraceElement();
        if (stackTraceElement == null) {
            stackTraceElement = AnonymousClass001.A0U(this);
        }
        return AnonymousClass001.A0W(stackTraceElement, A0j);
    }

    public AbstractC14572y1(@Nullable InterfaceC14442xk<Object> interfaceC14442xk) {
        this.completion = interfaceC14442xk;
    }

    @Nullable
    public StackTraceElement getStackTraceElement() {
        int i;
        Method method;
        Object A0F;
        Method method2;
        Object A0F2;
        Integer num;
        Class<?> cls = getClass();
        DebugMetadata debugMetadata = (DebugMetadata) cls.getAnnotation(DebugMetadata.class);
        if (debugMetadata == null) {
            return null;
        }
        int v = debugMetadata.v();
        if (v > 1) {
            StringBuilder A0j = AnonymousClass001.A0j("Debug metadata version mismatch. Expected: ");
            A0j.append(1);
            A0j.append(", got ");
            A0j.append(v);
            throw C1Gc.A0l(AnonymousClass001.A0Z(". Please update the Kotlin standard library.", A0j));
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
        C14592y3 c14592y3 = C14582y2.A00;
        if (c14592y3 == null) {
            try {
                c14592y3 = new C14592y3(Class.class.getDeclaredMethod("getModule", new Class[0]), cls.getClassLoader().loadClass("java.lang.Module").getDeclaredMethod("getDescriptor", new Class[0]), cls.getClassLoader().loadClass("java.lang.module.ModuleDescriptor").getDeclaredMethod("name", new Class[0]));
                C14582y2.A00 = c14592y3;
            } catch (Exception unused2) {
                c14592y3 = C14582y2.A01;
                C14582y2.A00 = c14592y3;
            }
        }
        String str = null;
        if (c14592y3 != C14582y2.A01 && (method = c14592y3.A01) != null && (A0F = C1Gf.A0F(cls, method)) != null && (method2 = c14592y3.A00) != null && (A0F2 = C1Gf.A0F(A0F, method2)) != null) {
            Method method3 = c14592y3.A02;
            Object A0F3 = method3 != null ? C1Gf.A0F(A0F2, method3) : null;
            if (A0F3 instanceof String) {
                str = (String) A0F3;
            }
        }
        return new StackTraceElement(str == null ? debugMetadata.c() : C03K.A07(str, debugMetadata.c(), '/'), debugMetadata.m(), debugMetadata.f(), i2);
    }

    @NotNull
    public InterfaceC14442xk<C2TX> create(@NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        throw C1Gd.A0t("create(Continuation) has not been overridden");
    }
}
