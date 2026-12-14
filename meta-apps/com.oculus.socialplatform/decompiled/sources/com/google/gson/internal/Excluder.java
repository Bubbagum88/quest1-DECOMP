package com.google.gson.internal;

import com.google.gson.ExclusionStrategy;
import java.io.IOException;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass080;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;

/* loaded from: classes.dex */
public final class Excluder implements AnonymousClass080, Cloneable {
    public static final Excluder A02 = new Excluder();
    public List<ExclusionStrategy> A01 = Collections.emptyList();
    public List<ExclusionStrategy> A00 = Collections.emptyList();

    @Override // kotlin.AnonymousClass080
    public final <T> C07z<T> A28(final C06E c06e, final C0C3<T> c0c3) {
        Class<? super T> cls = c0c3.A01;
        if (!Enum.class.isAssignableFrom(cls) && (cls.isAnonymousClass() || cls.isLocalClass())) {
            return new C07z<T>() { // from class: X.0nP
                @Override // kotlin.C07z
                public final T A03(C0C5 c0c5) throws IOException {
                    c0c5.A0P();
                    return null;
                }

                @Override // kotlin.C07z
                public final void A04(C0CB c0cb, T t) throws IOException {
                    c0cb.A06();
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
        throw AnonymousClass001.A0O("shouldSkipClass");
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        try {
            return super.clone();
        } catch (CloneNotSupportedException e) {
            throw AnonymousClass001.A0L(e);
        }
    }
}
