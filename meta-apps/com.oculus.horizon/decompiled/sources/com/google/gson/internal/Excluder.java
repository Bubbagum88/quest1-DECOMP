package com.google.gson.internal;

import com.google.gson.ExclusionStrategy;
import java.io.IOException;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public final class Excluder implements InterfaceC008408b, Cloneable {
    public static final Excluder A02 = new Excluder();
    public List<ExclusionStrategy> A01 = Collections.emptyList();
    public List<ExclusionStrategy> A00 = Collections.emptyList();

    @Override // kotlin.InterfaceC008408b
    public final <T> C08j<T> A1u(final C09x c09x, final C002303d<T> c002303d) {
        Class<? super T> cls = c002303d.rawType;
        if (!Enum.class.isAssignableFrom(cls) && (cls.isAnonymousClass() || cls.isLocalClass())) {
            return new C08j<T>() { // from class: com.google.gson.internal.Excluder.1
                @Override // kotlin.C08j
                public final T A02(C002103b c002103b) throws IOException {
                    c002103b.A0P();
                    return null;
                }

                @Override // kotlin.C08j
                public final void A03(C03Y c03y, T t) throws IOException {
                    c03y.A09();
                }
            };
        }
        Iterator<ExclusionStrategy> it = this.A01.iterator();
        if (!it.hasNext()) {
            it = this.A00.iterator();
            if (!it.hasNext()) {
                return null;
            }
        }
        it.next();
        throw AnonymousClass000.A0K("shouldSkipClass");
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        try {
            return super.clone();
        } catch (CloneNotSupportedException e) {
            throw AnonymousClass000.A0G(e);
        }
    }
}
