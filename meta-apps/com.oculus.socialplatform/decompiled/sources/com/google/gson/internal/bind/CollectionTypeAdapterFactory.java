package com.google.gson.internal.bind;

import java.io.IOException;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;
import java.util.Collection;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass080;
import kotlin.C007008w;
import kotlin.C007809s;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C09K;
import kotlin.C0AK;
import kotlin.C0C3;

/* loaded from: classes.dex */
public final class CollectionTypeAdapterFactory implements AnonymousClass080 {
    public final C007809s A00;

    @Override // kotlin.AnonymousClass080
    public final <T> C07z<T> A28(final C06E c06e, C0C3<T> c0c3) {
        Type type = c0c3.A02;
        Class<? super T> cls = c0c3.A01;
        if (!Collection.class.isAssignableFrom(cls)) {
            return null;
        }
        if (type instanceof WildcardType) {
            type = ((WildcardType) type).getUpperBounds()[0];
        }
        C007008w.A00(Collection.class.isAssignableFrom(cls));
        Type A02 = C09K.A02(cls, type, C09K.A04(type, cls, Collection.class), AnonymousClass001.A0q());
        if (A02 instanceof WildcardType) {
            A02 = ((WildcardType) A02).getUpperBounds()[0];
        }
        final Class cls2 = A02 instanceof ParameterizedType ? ((ParameterizedType) A02).getActualTypeArguments()[0] : Object.class;
        final C07z A00 = C0C3.A00(c06e, cls2);
        final C0AK<T> A002 = this.A00.A00(c0c3);
        return (C07z<T>) new C07z<Collection<E>>(c06e, A00, A002, cls2) { // from class: X.0nF
            public final C07z<E> A00;
            public final C0AK<? extends Collection<E>> A01;

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ void A04(C0CB c0cb, Object obj) throws IOException {
                Collection collection = (Collection) obj;
                if (collection == null) {
                    c0cb.A06();
                    return;
                }
                C07z.A00(c0cb);
                Iterator<E> it = collection.iterator();
                while (it.hasNext()) {
                    this.A00.A04(c0cb, it.next());
                }
                c0cb.A05();
            }

            /* JADX WARN: Incorrect types in method signature: (LX/06E;Ljava/lang/reflect/Type;LX/07z<TE;>;LX/0AK<+Ljava/util/Collection<TE;>;>;)V */
            {
                this.A00 = new C04420mu(c06e, A00, cls2);
                this.A01 = A002;
            }

            @Override // kotlin.C07z
            public final /* bridge */ /* synthetic */ Object A03(C0C5 c0c5) throws IOException {
                if (c0c5.A0F() == AnonymousClass004.A09) {
                    c0c5.A0O();
                    return null;
                }
                Collection<E> A1z = this.A01.A1z();
                c0c5.A0K();
                while (c0c5.A0Q()) {
                    A1z.add(this.A00.A03(c0c5));
                }
                c0c5.A0M();
                return A1z;
            }
        };
    }

    public CollectionTypeAdapterFactory(C007809s c007809s) {
        this.A00 = c007809s;
    }
}
