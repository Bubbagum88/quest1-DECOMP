package com.google.gson.internal.bind;

import kotlin.AnonymousClass000;
import kotlin.C002303d;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public class TypeAdapters$33 implements InterfaceC008408b {
    public final /* synthetic */ C08j A00;
    public final /* synthetic */ Class A01;
    public final /* synthetic */ Class A02;

    public TypeAdapters$33(C08j c08j, Class cls, Class cls2) {
        this.A02 = cls;
        this.A01 = cls2;
        this.A00 = c08j;
    }

    @Override // kotlin.InterfaceC008408b
    public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
        Class<? super T> cls = c002303d.rawType;
        if (cls == this.A02 || cls == this.A01) {
            return this.A00;
        }
        return null;
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Factory[type=");
        sbA0f.append(this.A01.getName());
        sbA0f.append("+");
        sbA0f.append(this.A02.getName());
        sbA0f.append(",adapter=");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0U("]", sbA0f);
    }
}
