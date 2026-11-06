package X;

import java.lang.reflect.Constructor;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1aq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29081aq<T> extends AbstractC29071ap<T, Object[]> {
    public static final Map<Class<?>, Object> A03;
    public final Constructor<T> A00;
    public final Map<String, Integer> A01;
    public final Object[] A02;

    static {
        HashMap mapA0w = AnonymousClass000.A0w();
        mapA0w.put(Byte.TYPE, (byte) 0);
        mapA0w.put(Short.TYPE, (short) 0);
        AnonymousClass001.A1D(Integer.TYPE, mapA0w, 0);
        AnonymousClass001.A1E(Long.TYPE, mapA0w, 0L);
        AnonymousClass001.A1B(Float.TYPE, mapA0w, 0.0f);
        mapA0w.put(Double.TYPE, Double.valueOf(0.0d));
        mapA0w.put(Character.TYPE, (char) 0);
        AnonymousClass001.A1F(Boolean.TYPE, mapA0w, false);
        A03 = mapA0w;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C29081aq(C29381bK c29381bK, Class cls) throws NoSuchMethodException, SecurityException {
        super(c29381bK);
        this.A01 = AnonymousClass000.A0w();
        AbstractC15850nY abstractC15850nY = AnonymousClass105.A00;
        if (!(abstractC15850nY instanceof C15860nZ)) {
            throw AnonymousClass000.A0q("Records are not supported on this JVM, this method should not be called");
        }
        C15860nZ c15860nZ = (C15860nZ) abstractC15850nY;
        try {
            Method method = c15860nZ.A01;
            Object[] objArr = (Object[]) AnonymousClass000.A0c(cls, method);
            int length = objArr.length;
            Class[] clsArr = new Class[length];
            for (int i = 0; i < length; i++) {
                clsArr[i] = AnonymousClass000.A0c(objArr[i], c15860nZ.A02);
            }
            Constructor<T> declaredConstructor = cls.getDeclaredConstructor(clsArr);
            this.A00 = declaredConstructor;
            AnonymousClass105.A04(declaredConstructor);
            try {
                Object[] objArr2 = (Object[]) AnonymousClass000.A0c(cls, method);
                int length2 = objArr2.length;
                Object[] objArr3 = new String[length2];
                for (int i2 = 0; i2 < length2; i2++) {
                    objArr3[i2] = AnonymousClass000.A0c(objArr2[i2], c15860nZ.A00);
                }
                for (int i3 = 0; i3 < length2; i3++) {
                    AnonymousClass001.A1G(objArr3[i3], this.A01, i3);
                }
                Class<?>[] parameterTypes = this.A00.getParameterTypes();
                int length3 = parameterTypes.length;
                this.A02 = new Object[length3];
                for (int i4 = 0; i4 < length3; i4++) {
                    this.A02[i4] = A03.get(parameterTypes[i4]);
                }
            } catch (ReflectiveOperationException e) {
                throw AnonymousClass000.A0e("Unexpected ReflectiveOperationException occurred (Gson 2.12.1). To support Java records, reflection is utilized to read out information about records. All these invocations happens after it is established that records exist in the JVM. This exception is unexpected behavior.", e);
            }
        } catch (ReflectiveOperationException e2) {
            throw AnonymousClass000.A0e("Unexpected ReflectiveOperationException occurred (Gson 2.12.1). To support Java records, reflection is utilized to read out information about records. All these invocations happens after it is established that records exist in the JVM. This exception is unexpected behavior.", e2);
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [java.lang.Object, java.lang.Object[]] */
    @Override // X.AbstractC29071ap
    public final /* bridge */ /* synthetic */ Object[] A07() {
        return this.A02.clone();
    }
}
