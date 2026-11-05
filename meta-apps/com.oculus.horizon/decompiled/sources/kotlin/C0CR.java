package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.io.Serializable;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0000\b!\u0018\u00002\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u00012\u00020\u00032\u00020\u0004B\u0017\u0012\u0010\u0010\u0005\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0018\u00010\u0001¢\u0006\u0002\u0010\u0006J$\u0010\f\u001a\b\u0012\u0004\u0012\u00020\r0\u00012\b\u0010\u000e\u001a\u0004\u0018\u00010\u00022\n\u0010\u0005\u001a\u0006\u0012\u0002\b\u00030\u0001H\u0016J\u001a\u0010\f\u001a\b\u0012\u0004\u0012\u00020\r0\u00012\n\u0010\u0005\u001a\u0006\u0012\u0002\b\u00030\u0001H\u0016J\n\u0010\u000f\u001a\u0004\u0018\u00010\u0010H\u0016J\"\u0010\u0011\u001a\u0004\u0018\u00010\u00022\u000e\u0010\u0012\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0013H$ø\u0001\u0000¢\u0006\u0002\u0010\u0014J\b\u0010\u0015\u001a\u00020\rH\u0014J\u001e\u0010\u0016\u001a\u00020\r2\u000e\u0010\u0012\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0013ø\u0001\u0000¢\u0006\u0002\u0010\u0017J\b\u0010\u0018\u001a\u00020\u0019H\u0016R\u0016\u0010\u0007\u001a\u0004\u0018\u00010\u00038VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u001b\u0010\u0005\u001a\f\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0018\u00010\u0001¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001a"}, d2 = {"Lkotlin/coroutines/jvm/internal/BaseContinuationImpl;", "Lkotlin/coroutines/Continuation;", "", "Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "Ljava/io/Serializable;", "completion", "(Lkotlin/coroutines/Continuation;)V", "callerFrame", "getCallerFrame", "()Lkotlin/coroutines/jvm/internal/CoroutineStackFrame;", "getCompletion", "()Lkotlin/coroutines/Continuation;", "create", "", "value", "getStackTraceElement", "Ljava/lang/StackTraceElement;", "invokeSuspend", "result", "Lkotlin/Result;", "(Ljava/lang/Object;)Ljava/lang/Object;", "releaseIntercepted", "resumeWith", "(Ljava/lang/Object;)V", "toString", "", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.0CR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0CR implements InterfaceC03290bb<Object>, InterfaceC03370bl, Serializable {

    @Nullable
    public final InterfaceC03290bb<Object> completion;

    public void A01() {
    }

    @Nullable
    public abstract Object A02(@NotNull Object obj);

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.InterfaceC03290bb
    public final void A7K(@NotNull Object obj) {
        InterfaceC03290bb interfaceC03290bb = this;
        while (true) {
            C0CR c0cr = (C0CR) interfaceC03290bb;
            InterfaceC03290bb interfaceC03290bb2 = c0cr.completion;
            C03900dT.A06(interfaceC03290bb2);
            try {
                obj = c0cr.A02(obj);
                if (obj == EnumC03350bj.COROUTINE_SUSPENDED) {
                    return;
                }
            } catch (Throwable th) {
                obj = new C03100b0(th);
            }
            c0cr.A01();
            if (!(interfaceC03290bb2 instanceof C0CR)) {
                interfaceC03290bb2.A7K(obj);
                return;
            }
            interfaceC03290bb = interfaceC03290bb2;
        }
    }

    @NotNull
    public InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        throw new UnsupportedOperationException("create(Any?;Continuation) has not been overridden");
    }

    @Override // kotlin.InterfaceC03370bl
    @Nullable
    public final InterfaceC03370bl A2e() {
        InterfaceC03290bb<Object> interfaceC03290bb = this.completion;
        if (interfaceC03290bb instanceof InterfaceC03370bl) {
            return (InterfaceC03370bl) interfaceC03290bb;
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
        StringBuilder sbA0f = AnonymousClass000.A0f("Continuation at ");
        Class<?> cls = getClass();
        DebugMetadata debugMetadata = (DebugMetadata) cls.getAnnotation(DebugMetadata.class);
        if (debugMetadata == null) {
            stackTraceElement = null;
        } else {
            int iV = debugMetadata.v();
            if (iV > 1) {
                throw AnonymousClass000.A0J(C003303x.A0A("Debug metadata version mismatch. Expected: ", ", got ", ". Please update the Kotlin standard library.", 1, iV).toString());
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
            C03410br c03410br = C03420bs.A00;
            if (c03410br == null) {
                try {
                    c03410br = new C03410br(Class.class.getDeclaredMethod("getModule", new Class[0]), cls.getClassLoader().loadClass("java.lang.Module").getDeclaredMethod("getDescriptor", new Class[0]), cls.getClassLoader().loadClass("java.lang.module.ModuleDescriptor").getDeclaredMethod("name", new Class[0]));
                    C03420bs.A00 = c03410br;
                } catch (Exception unused2) {
                    c03410br = C03420bs.A01;
                    C03420bs.A00 = c03410br;
                }
            }
            String str = null;
            if (c03410br != C03420bs.A01 && (method = c03410br.A01) != null && (objInvoke = method.invoke(cls, new Object[0])) != null && (method2 = c03410br.A00) != null && (objInvoke2 = method2.invoke(objInvoke, new Object[0])) != null) {
                Method method3 = c03410br.A02;
                Object objInvoke3 = method3 != null ? method3.invoke(objInvoke2, new Object[0]) : null;
                if (objInvoke3 instanceof String) {
                    str = (String) objInvoke3;
                }
            }
            stackTraceElement = new StackTraceElement(str == null ? debugMetadata.c() : C003303x.A04(str, debugMetadata.c(), '/'), debugMetadata.m(), debugMetadata.f(), i);
        }
        if (stackTraceElement == null) {
            stackTraceElement = cls.getName();
        }
        return AnonymousClass000.A0S(stackTraceElement, sbA0f);
    }

    public C0CR(@Nullable InterfaceC03290bb<Object> interfaceC03290bb) {
        this.completion = interfaceC03290bb;
    }
}
