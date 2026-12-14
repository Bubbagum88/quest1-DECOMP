package kotlin;

import java.io.IOException;
import java.lang.reflect.Array;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;
import java.util.ArrayList;
import kotlin.C04520nG;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C09K;
import kotlin.C0C3;

/* renamed from: X.0nG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04520nG<E> extends C07z<Object> {
    public static final AnonymousClass080 A02 = new AnonymousClass080() { // from class: com.google.gson.internal.bind.ArrayTypeAdapter$1
        @Override // kotlin.AnonymousClass080
        public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
            Type type = c0c3.A02;
            boolean z = type instanceof GenericArrayType;
            if (!z && (!(type instanceof Class) || !((Class) type).isArray())) {
                return null;
            }
            Type genericComponentType = z ? ((GenericArrayType) type).getGenericComponentType() : ((Class) type).getComponentType();
            return new C04520nG(c06e, C0C3.A00(c06e, genericComponentType), C09K.A00(genericComponentType));
        }
    };
    public final C07z<E> A00;
    public final Class<E> A01;

    @Override // kotlin.C07z
    public final void A04(C0CB c0cb, Object obj) throws IOException {
        if (obj == null) {
            c0cb.A06();
            return;
        }
        C07z.A00(c0cb);
        int length = Array.getLength(obj);
        for (int i = 0; i < length; i++) {
            this.A00.A04(c0cb, Array.get(obj, i));
        }
        c0cb.A05();
    }

    public C04520nG(C06E c06e, C07z<E> c07z, Class<E> cls) {
        this.A00 = new C04420mu(c06e, c07z, cls);
        this.A01 = cls;
    }

    @Override // kotlin.C07z
    public final Object A03(C0C5 c0c5) throws IOException {
        if (c0c5.A0F() == AnonymousClass004.A09) {
            c0c5.A0O();
            return null;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        c0c5.A0K();
        while (c0c5.A0Q()) {
            A0m.add(this.A00.A03(c0c5));
        }
        c0c5.A0M();
        int size = A0m.size();
        Object newInstance = Array.newInstance((Class<?>) this.A01, size);
        for (int i = 0; i < size; i++) {
            Array.set(newInstance, i, A0m.get(i));
        }
        return newInstance;
    }
}
