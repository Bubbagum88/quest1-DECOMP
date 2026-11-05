package com.google.gson.internal.bind;

import java.io.IOException;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;
import java.util.Collection;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass004;
import kotlin.AnonymousClass057;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C005806c;
import kotlin.C006306m;
import kotlin.C007507b;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public final class CollectionTypeAdapterFactory implements InterfaceC008408b {
    public final C005806c A00;

    public static final class Adapter<E> extends C08j<Collection<E>> {
        public final C08j<E> A00;
        public final AnonymousClass057<? extends Collection<E>> A01;

        @Override // kotlin.C08j
        public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Object obj) throws IOException {
            Collection collection = (Collection) obj;
            if (collection == null) {
                c03y.A09();
                return;
            }
            c03y.A05();
            Iterator<E> it = collection.iterator();
            while (it.hasNext()) {
                this.A00.A03(c03y, it.next());
            }
            c03y.A07();
        }

        /* JADX WARN: Incorrect types in method signature: (LX/09x;Ljava/lang/reflect/Type;LX/08j<TE;>;LX/057<+Ljava/util/Collection<TE;>;>;)V */
        public Adapter(C09x c09x, C08j c08j, AnonymousClass057 anonymousClass057, Type type) {
            this.A00 = new TypeAdapterRuntimeTypeWrapper(c09x, c08j, type);
            this.A01 = anonymousClass057;
        }

        @Override // kotlin.C08j
        public final /* bridge */ /* synthetic */ Object A02(C002103b c002103b) throws IOException {
            if (c002103b.A0F() == AnonymousClass004.A0D) {
                c002103b.A0O();
                return null;
            }
            Collection<E> collectionA1n = this.A01.A1n();
            c002103b.A0K();
            while (c002103b.A0Q()) {
                collectionA1n.add(this.A00.A02(c002103b));
            }
            c002103b.A0M();
            return collectionA1n;
        }
    }

    @Override // kotlin.InterfaceC008408b
    public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
        Type type = c002303d.type;
        Class<? super T> cls = c002303d.rawType;
        if (!Collection.class.isAssignableFrom(cls)) {
            return null;
        }
        if (type instanceof WildcardType) {
            type = ((WildcardType) type).getUpperBounds()[0];
        }
        C007507b.A00(Collection.class.isAssignableFrom(cls));
        Type typeA02 = C006306m.A02(cls, type, C006306m.A04(type, cls, Collection.class), AnonymousClass001.A03());
        if (typeA02 instanceof WildcardType) {
            typeA02 = ((WildcardType) typeA02).getUpperBounds()[0];
        }
        Class cls2 = typeA02 instanceof ParameterizedType ? ((ParameterizedType) typeA02).getActualTypeArguments()[0] : Object.class;
        return new Adapter(c09x, C002303d.A00(c09x, cls2), this.A00.A00(c002303d), cls2);
    }

    public CollectionTypeAdapterFactory(C005806c c005806c) {
        this.A00 = c005806c;
    }
}
