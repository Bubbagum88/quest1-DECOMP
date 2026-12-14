package com.google.gson.internal.bind;

import kotlin.AnonymousClass001;
import kotlin.AnonymousClass080;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;

/* loaded from: classes.dex */
public class TypeAdapters$32 implements AnonymousClass080 {
    public final /* synthetic */ C07z A00;
    public final /* synthetic */ Class A01;

    public TypeAdapters$32(C07z c07z, Class cls) {
        this.A01 = cls;
        this.A00 = c07z;
    }

    @Override // kotlin.AnonymousClass080
    public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
        if (c0c3.A01 == this.A01) {
            return this.A00;
        }
        return null;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Factory[type=");
        AnonymousClass001.A1C(this.A01, A0j);
        A0j.append(",adapter=");
        A0j.append(this.A00);
        return AnonymousClass001.A0Z("]", A0j);
    }
}
