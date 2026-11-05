package com.google.gson.internal.bind;

import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C003303x;
import kotlin.C01900Hl;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public class TypeAdapters$35 implements InterfaceC008408b {
    public final /* synthetic */ C08j A00;
    public final /* synthetic */ Class A01;

    public TypeAdapters$35(C08j c08j, Class cls) {
        this.A01 = cls;
        this.A00 = c08j;
    }

    @Override // kotlin.InterfaceC008408b
    public final <T2> C08j<T2> A1u(C09x c09x, C002303d<T2> c002303d) {
        final Class<? super T2> cls = c002303d.rawType;
        if (this.A01.isAssignableFrom(cls)) {
            return (C08j<T2>) new C08j<T1>() { // from class: com.google.gson.internal.bind.TypeAdapters$35.1
                @Override // kotlin.C08j
                public final T1 A02(C002103b c002103b) throws IOException {
                    T1 t1 = (T1) TypeAdapters$35.this.A00.A02(c002103b);
                    if (t1 != null) {
                        Class cls2 = cls;
                        if (!cls2.isInstance(t1)) {
                            throw new C01900Hl(C003303x.A0B("Expected a ", cls2.getName(), " but was ", AnonymousClass000.A0Q(t1)));
                        }
                    }
                    return t1;
                }

                @Override // kotlin.C08j
                public final void A03(C03Y c03y, T1 t1) throws IOException {
                    TypeAdapters$35.this.A00.A03(c03y, t1);
                }
            };
        }
        return null;
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Factory[typeHierarchy=");
        sbA0f.append(this.A01.getName());
        sbA0f.append(",adapter=");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0U("]", sbA0f);
    }
}
