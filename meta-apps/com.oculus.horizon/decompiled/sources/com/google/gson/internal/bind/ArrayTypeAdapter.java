package com.google.gson.internal.bind;

import java.io.IOException;
import java.lang.reflect.Array;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;
import java.util.ArrayList;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass004;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C006306m;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public final class ArrayTypeAdapter<E> extends C08j<Object> {
    public static final InterfaceC008408b A02 = new InterfaceC008408b() { // from class: com.google.gson.internal.bind.ArrayTypeAdapter.1
        @Override // kotlin.InterfaceC008408b
        public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
            Type type = c002303d.type;
            if (!(type instanceof GenericArrayType) && (!(type instanceof Class) || !((Class) type).isArray())) {
                return null;
            }
            Type genericComponentType = type instanceof GenericArrayType ? ((GenericArrayType) type).getGenericComponentType() : ((Class) type).getComponentType();
            return new ArrayTypeAdapter(c09x, C002303d.A00(c09x, genericComponentType), C006306m.A00(genericComponentType));
        }
    };
    public final C08j<E> A00;
    public final Class<E> A01;

    @Override // kotlin.C08j
    public final void A03(C03Y c03y, Object obj) throws IOException, ArrayIndexOutOfBoundsException, IllegalArgumentException {
        if (obj == null) {
            c03y.A09();
            return;
        }
        c03y.A05();
        int length = Array.getLength(obj);
        for (int i = 0; i < length; i++) {
            this.A00.A03(c03y, Array.get(obj, i));
        }
        c03y.A07();
    }

    public ArrayTypeAdapter(C09x c09x, C08j<E> c08j, Class<E> cls) {
        this.A00 = new TypeAdapterRuntimeTypeWrapper(c09x, c08j, cls);
        this.A01 = cls;
    }

    @Override // kotlin.C08j
    public final Object A02(C002103b c002103b) throws IOException, ArrayIndexOutOfBoundsException, IllegalArgumentException, NegativeArraySizeException {
        if (c002103b.A0F() == AnonymousClass004.A0D) {
            c002103b.A0O();
            return null;
        }
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        c002103b.A0K();
        while (c002103b.A0Q()) {
            arrayListA0j.add(this.A00.A02(c002103b));
        }
        c002103b.A0M();
        int size = arrayListA0j.size();
        Object objNewInstance = Array.newInstance((Class<?>) this.A01, size);
        for (int i = 0; i < size; i++) {
            Array.set(objNewInstance, i, arrayListA0j.get(i));
        }
        return objNewInstance;
    }
}
