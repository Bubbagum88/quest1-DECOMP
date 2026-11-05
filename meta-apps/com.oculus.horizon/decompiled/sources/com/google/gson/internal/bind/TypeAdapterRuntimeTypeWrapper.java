package com.google.gson.internal.bind;

import com.google.gson.internal.bind.ReflectiveTypeAdapterFactory;
import java.io.IOException;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C09x;

/* loaded from: classes.dex */
public final class TypeAdapterRuntimeTypeWrapper<T> extends C08j<T> {
    public final C09x A00;
    public final C08j<T> A01;
    public final Type A02;

    @Override // kotlin.C08j
    public final T A02(C002103b c002103b) throws IOException {
        return this.A01.A02(c002103b);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [java.lang.reflect.Type] */
    @Override // kotlin.C08j
    public final void A03(C03Y c03y, T t) throws IOException {
        C08j<T> c08jA00 = this.A01;
        ?? r2 = this.A02;
        Class<?> cls = r2;
        if (t != null && (r2 == Object.class || (r2 instanceof TypeVariable) || (r2 instanceof Class))) {
            cls = t.getClass();
        }
        if (cls != r2) {
            c08jA00 = C002303d.A00(this.A00, cls);
            if ((c08jA00 instanceof ReflectiveTypeAdapterFactory.Adapter) && !(c08jA00 instanceof ReflectiveTypeAdapterFactory.Adapter)) {
                c08jA00 = c08jA00;
            }
        }
        c08jA00.A03(c03y, t);
    }

    public TypeAdapterRuntimeTypeWrapper(C09x c09x, C08j<T> c08j, Type type) {
        this.A00 = c09x;
        this.A01 = c08j;
        this.A02 = type;
    }
}
