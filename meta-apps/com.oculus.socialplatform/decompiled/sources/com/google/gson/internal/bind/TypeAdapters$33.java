package com.google.gson.internal.bind;

import kotlin.AnonymousClass001;
import kotlin.AnonymousClass080;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;

/* loaded from: classes.dex */
public class TypeAdapters$33 implements AnonymousClass080 {
    public final /* synthetic */ C07z A00;
    public final /* synthetic */ Class A01;
    public final /* synthetic */ Class A02;

    public TypeAdapters$33(C07z c07z, Class cls, Class cls2) {
        this.A02 = cls;
        this.A01 = cls2;
        this.A00 = c07z;
    }

    @Override // kotlin.AnonymousClass080
    public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
        Class<? super T> cls = c0c3.A01;
        if (cls == this.A02 || cls == this.A01) {
            return this.A00;
        }
        return null;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Factory[type=");
        AnonymousClass001.A1C(this.A01, A0j);
        A0j.append("+");
        AnonymousClass001.A1C(this.A02, A0j);
        A0j.append(",adapter=");
        A0j.append(this.A00);
        return AnonymousClass001.A0Z("]", A0j);
    }
}
