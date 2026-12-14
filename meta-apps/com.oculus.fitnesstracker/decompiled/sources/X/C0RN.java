package X;

import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.provider.atrace.Atrace;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0RN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RN extends AbstractC02260Kn {
    public static final int A00 = ProvidersRegistry.A00.A02("atrace");

    public C0RN() {
        super("profilo_atrace");
    }

    @Override // X.AbstractC02260Kn
    public final int getSupportedProviders() {
        return A00;
    }

    @Override // X.AbstractC02260Kn
    public final void disable() {
        Method method;
        if (Atrace.hasHacks(A03())) {
            Atrace.restoreSystraceNative();
            Field field = C0LU.A00;
            if (field == null || (method = C0LU.A01) == null) {
                return;
            }
            try {
                field.set(null, method.invoke(null, new Object[0]));
            } catch (IllegalAccessException | InvocationTargetException unused) {
            }
        }
    }

    @Override // X.AbstractC02260Kn
    public final void enable() {
        Method method;
        if (Atrace.hasHacks(A03())) {
            Atrace.enableSystraceNative();
            Field field = C0LU.A00;
            if (field == null || (method = C0LU.A01) == null) {
                return;
            }
            try {
                field.set(null, method.invoke(null, new Object[0]));
            } catch (IllegalAccessException | InvocationTargetException unused) {
            }
        }
    }

    @Override // X.AbstractC02260Kn
    public final int getTracingProviders() {
        if (Atrace.isEnabled()) {
            return A00;
        }
        return 0;
    }
}
