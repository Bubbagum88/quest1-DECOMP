package com.google.gson.internal.bind;

import kotlin.AnonymousClass001;
import kotlin.AnonymousClass080;
import kotlin.C007008w;
import kotlin.C04430mv;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;
import kotlin.InterfaceC005406l;

/* loaded from: classes.dex */
public final class TreeTypeAdapter$SingleTypeFactory implements AnonymousClass080 {
    public final InterfaceC005406l<?> A00;
    public final C0C3<?> A01;
    public final Class<?> A02;
    public final boolean A03;

    @Override // kotlin.AnonymousClass080
    public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
        C0C3<?> c0c32 = this.A01;
        if (c0c32 != null) {
            if (!c0c32.equals(c0c3) && (!this.A03 || c0c32.A02 != c0c3.A01)) {
                return null;
            }
        } else if (!this.A02.isAssignableFrom(c0c3.A01)) {
            return null;
        }
        return new C04430mv(c06e, this.A00, this, c0c3);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Object;LX/0C3<*>;ZLjava/lang/Class<*>;)V */
    public TreeTypeAdapter$SingleTypeFactory(C0C3 c0c3, Class cls, Object obj, boolean z) {
        InterfaceC005406l<?> interfaceC005406l = obj instanceof InterfaceC005406l ? (InterfaceC005406l) obj : null;
        this.A00 = interfaceC005406l;
        C007008w.A00(AnonymousClass001.A1W(interfaceC005406l));
        this.A01 = c0c3;
        this.A03 = z;
        this.A02 = cls;
    }
}
