package kotlin;

import java.io.IOException;
import java.lang.reflect.Array;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;
import java.util.ArrayList;

/* renamed from: X.0OI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OI<E> extends AbstractC03710hS<Object> {
    public static final InterfaceC03700hR A02 = new InterfaceC03700hR() { // from class: X.0Oh
        @Override // kotlin.InterfaceC03700hR
        public final <T> AbstractC03710hS<T> A1p(C03760hc c03760hc, C03460gr<T> c03460gr) {
            Type type = c03460gr.type;
            if (!(type instanceof GenericArrayType) && (!(type instanceof Class) || !((Class) type).isArray())) {
                return null;
            }
            Type genericComponentType = type instanceof GenericArrayType ? ((GenericArrayType) type).getGenericComponentType() : ((Class) type).getComponentType();
            return new C0OI(c03760hc, C03460gr.A00(c03760hc, genericComponentType), C03650hH.A00(genericComponentType));
        }
    };
    public final AbstractC03710hS<E> A00;
    public final Class<E> A01;

    @Override // kotlin.AbstractC03710hS
    public final void A03(C03440go c03440go, Object obj) throws IOException, ArrayIndexOutOfBoundsException, IllegalArgumentException {
        if (obj == null) {
            c03440go.A0B();
            return;
        }
        c03440go.A07();
        int length = Array.getLength(obj);
        for (int i = 0; i < length; i++) {
            this.A00.A03(c03440go, Array.get(obj, i));
        }
        c03440go.A09();
    }

    public C0OI(C03760hc c03760hc, AbstractC03710hS<E> abstractC03710hS, Class<E> cls) {
        this.A00 = new C0N4(c03760hc, abstractC03710hS, cls);
        this.A01 = cls;
    }

    @Override // kotlin.AbstractC03710hS
    public final Object A02(C0gq c0gq) throws IOException, ArrayIndexOutOfBoundsException, IllegalArgumentException, NegativeArraySizeException {
        if (c0gq.A0K() == AnonymousClass003.A08) {
            c0gq.A0T();
            return null;
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        c0gq.A0P();
        while (c0gq.A0V()) {
            arrayListA0c.add(this.A00.A02(c0gq));
        }
        c0gq.A0R();
        int size = arrayListA0c.size();
        Object objNewInstance = Array.newInstance((Class<?>) this.A01, size);
        for (int i = 0; i < size; i++) {
            Array.set(objNewInstance, i, arrayListA0c.get(i));
        }
        return objNewInstance;
    }
}
