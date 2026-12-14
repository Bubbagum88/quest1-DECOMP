package com.google.gson.internal.bind;

import com.google.gson.internal.bind.TypeAdapters$35;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass080;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;

/* loaded from: classes.dex */
public class TypeAdapters$35 implements AnonymousClass080 {
    public final /* synthetic */ C07z A00;
    public final /* synthetic */ Class A01;

    public TypeAdapters$35(C07z c07z, Class cls) {
        this.A01 = cls;
        this.A00 = c07z;
    }

    @Override // kotlin.AnonymousClass080
    public final <T2> C07z<T2> A28(C06E c06e, C0C3<T2> c0c3) {
        final Class<? super T2> cls = c0c3.A01;
        if (this.A01.isAssignableFrom(cls)) {
            return (C07z<T2>) new C07z<T1>() { // from class: X.0mT
                @Override // kotlin.C07z
                public final T1 A03(C0C5 c0c5) throws IOException {
                    T1 t1 = (T1) TypeAdapters$35.this.A00.A03(c0c5);
                    if (t1 != null) {
                        Class cls2 = cls;
                        if (!cls2.isInstance(t1)) {
                            throw new C04690nh(C03K.A0E("Expected a ", cls2.getName(), " but was ", AnonymousClass001.A0U(t1)));
                        }
                    }
                    return t1;
                }

                @Override // kotlin.C07z
                public final void A04(C0CB c0cb, T1 t1) throws IOException {
                    TypeAdapters$35.this.A00.A04(c0cb, t1);
                }
            };
        }
        return null;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Factory[typeHierarchy=");
        AnonymousClass001.A1C(this.A01, A0j);
        A0j.append(",adapter=");
        A0j.append(this.A00);
        return AnonymousClass001.A0Z("]", A0j);
    }
}
