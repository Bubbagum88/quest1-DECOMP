package com.fasterxml.jackson.databind.jsontype.impl;

import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C07o;
import kotlin.C07p;
import kotlin.C08491uv;
import kotlin.C08501uw;
import kotlin.C08511ux;
import kotlin.C0q1;
import kotlin.C0qE;
import kotlin.C19R;
import kotlin.C19S;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C1sJ;
import kotlin.C1sX;
import kotlin.C1tW;
import kotlin.C1tX;
import kotlin.C1tY;
import kotlin.C1uM;
import kotlin.C1uQ;
import kotlin.C1uR;
import kotlin.C1uT;
import kotlin.C1ue;
import kotlin.C1uu;
import kotlin.C1v5;
import kotlin.C1vI;

/* loaded from: classes2.dex */
public class StdTypeResolverBuilder implements C1ue<StdTypeResolverBuilder> {
    public C1vI _customIdResolver;
    public Class<?> _defaultImpl;
    public C19S _idType;
    public C19R _includeAs;
    public boolean _typeIdVisible = false;
    public String _typeProperty;

    @Override // kotlin.C1ue
    public final C1sX A1Y(C07p c07p, C0qE c0qE, Collection<C1uM> collection) {
        if (this._idType == C19S.NONE) {
            return null;
        }
        C1vI A00 = A00(c0qE, c07p, collection, false, true);
        C19R c19r = this._includeAs;
        switch (c19r) {
            case PROPERTY:
                return new C1uQ(c0qE, A00, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case WRAPPER_OBJECT:
                return new C1uT(c0qE, A00, this._typeProperty, this._typeIdVisible);
            case WRAPPER_ARRAY:
                return new C1uR(c0qE, A00, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case EXTERNAL_PROPERTY:
                return new C1v5(c0qE, A00, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            default:
                throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Do not know how to construct standard type serializer for inclusion type: ", c19r));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/07o;LX/0qE;Ljava/util/Collection<LX/1uM;>;)LX/1sJ; */
    @Override // kotlin.C1ue
    public final C1sJ A1Z(C0qE c0qE, C07o c07o, Collection collection) {
        if (this._idType == C19S.NONE) {
            return null;
        }
        C1vI A00 = A00(c0qE, c07o, collection, true, false);
        C19R c19r = this._includeAs;
        switch (c19r) {
            case PROPERTY:
                return new C08511ux(null, A00, this._typeProperty);
            case WRAPPER_OBJECT:
                return new C08501uw(null, A00);
            case WRAPPER_ARRAY:
                return new C08491uv(null, A00);
            case EXTERNAL_PROPERTY:
                return new C1uu(null, A00, this._typeProperty);
            default:
                throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Do not know how to construct standard type serializer for inclusion type: ", c19r));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q1<*>;LX/0qE;Ljava/util/Collection<LX/1uM;>;ZZ)LX/1vI; */
    private final C1vI A00(final C0qE c0qE, final C0q1 c0q1, Collection collection, boolean z, boolean z2) {
        C0qE c0qE2;
        int lastIndexOf;
        C1vI c1vI = this._customIdResolver;
        if (c1vI != null) {
            return c1vI;
        }
        C19S c19s = this._idType;
        if (c19s == null) {
            throw AnonymousClass001.A0N("Can not build, 'init()' not yet called");
        }
        switch (c19s) {
            case NONE:
                return null;
            case CLASS:
                return new C1tX(c0qE, c0q1.A0A());
            case MINIMAL_CLASS:
                return new C1tY(c0qE, c0q1.A0A());
            case NAME:
                if (z == z2) {
                    throw AnonymousClass002.A02();
                }
                final HashMap A0p = z ? AnonymousClass001.A0p() : null;
                final HashMap A0p2 = z2 ? AnonymousClass001.A0p() : null;
                if (collection != null) {
                    Iterator it = collection.iterator();
                    while (it.hasNext()) {
                        C1uM c1uM = (C1uM) it.next();
                        Class<?> cls = c1uM._class;
                        String str = c1uM._name;
                        if (str == null && (lastIndexOf = (str = cls.getName()).lastIndexOf(46)) >= 0) {
                            str = C1Gf.A0I(lastIndexOf, str);
                        }
                        if (z) {
                            C1Ge.A1J(cls, str, A0p);
                        }
                        if (z2 && ((c0qE2 = (C0qE) A0p2.get(str)) == null || !cls.isAssignableFrom(c0qE2._class))) {
                            A0p2.put(str, c0q1.A04(cls));
                        }
                    }
                }
                return new C1tW(c0qE, c0q1, A0p, A0p2) { // from class: X.1tV
                    public final C0q1<?> A00;
                    public final HashMap<String, C0qE> A01;
                    public final HashMap<String, String> A02;

                    @Override // kotlin.C1vI
                    public final String A4v(Object obj, Class<?> cls2) {
                        if (obj == null) {
                            return null;
                        }
                        return A4u(obj);
                    }

                    @Override // kotlin.C1vI
                    public final C0qE A9f(String str2) throws IllegalArgumentException {
                        return this.A01.get(str2);
                    }

                    public final String toString() {
                        StringBuilder A0j = AnonymousClass001.A0j("[");
                        A0j.append(AnonymousClass001.A0U(this));
                        A0j.append("; id-to-type=");
                        A0j.append(this.A01);
                        return C1Gc.A0y(A0j);
                    }

                    /* JADX WARN: Incorrect types in method signature: (LX/0q1<*>;LX/0qE;Ljava/util/HashMap<Ljava/lang/String;Ljava/lang/String;>;Ljava/util/HashMap<Ljava/lang/String;LX/0qE;>;)V */
                    {
                        C08461ua A0A = c0q1.A0A();
                        this.A00 = c0q1;
                        this.A02 = A0p;
                        this.A01 = A0p2;
                    }

                    @Override // kotlin.C1vI
                    public final String A4u(Object obj) {
                        String str2;
                        Class<?> cls2 = obj.getClass();
                        String name = cls2.getName();
                        HashMap<String, String> hashMap = this.A02;
                        synchronized (hashMap) {
                            str2 = hashMap.get(name);
                            if (str2 == null) {
                                C0q1<?> c0q12 = this.A00;
                                if (c0q12.A0B(C0q8.USE_ANNOTATIONS)) {
                                    str2 = c0q12.A02().A0l(c0q12.A05(cls2).A09);
                                }
                                if (str2 == null) {
                                    str2 = name;
                                    int lastIndexOf2 = name.lastIndexOf(46);
                                    if (lastIndexOf2 >= 0) {
                                        str2 = C1Gf.A0I(lastIndexOf2, name);
                                    }
                                }
                                hashMap.put(name, str2);
                            }
                        }
                        return str2;
                    }
                };
            default:
                throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Do not know how to construct standard type id resolver for idType: ", c19s));
        }
    }

    public static StdTypeResolverBuilder A01() {
        StdTypeResolverBuilder stdTypeResolverBuilder = new StdTypeResolverBuilder();
        C19S c19s = C19S.NONE;
        stdTypeResolverBuilder._idType = c19s;
        stdTypeResolverBuilder._customIdResolver = null;
        stdTypeResolverBuilder._typeProperty = c19s.getDefaultPropertyName();
        return stdTypeResolverBuilder;
    }

    @Override // kotlin.C1ue
    public final /* bridge */ /* synthetic */ StdTypeResolverBuilder A2F(Class cls) {
        this._defaultImpl = cls;
        return this;
    }

    @Override // kotlin.C1ue
    public final Class<?> A3B() {
        return this._defaultImpl;
    }

    @Override // kotlin.C1ue
    public final /* bridge */ /* synthetic */ StdTypeResolverBuilder A4w(C19R c19r) {
        if (c19r == null) {
            throw AnonymousClass001.A0M("includeAs can not be null");
        }
        this._includeAs = c19r;
        return this;
    }

    @Override // kotlin.C1ue
    public final /* bridge */ /* synthetic */ StdTypeResolverBuilder A4x(C19S c19s, C1vI c1vI) {
        if (c19s == null) {
            throw AnonymousClass001.A0M("idType can not be null");
        }
        this._idType = c19s;
        this._customIdResolver = c1vI;
        this._typeProperty = c19s.getDefaultPropertyName();
        return this;
    }

    @Override // kotlin.C1ue
    public final /* bridge */ /* synthetic */ StdTypeResolverBuilder A9g(boolean z) {
        this._typeIdVisible = z;
        return this;
    }

    @Override // kotlin.C1ue
    public final /* bridge */ /* synthetic */ StdTypeResolverBuilder A9h(String str) {
        if (str == null || str.length() == 0) {
            str = this._idType.getDefaultPropertyName();
        }
        this._typeProperty = str;
        return this;
    }
}
