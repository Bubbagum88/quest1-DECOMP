package com.fasterxml.jackson.databind.jsontype.impl;

import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C006608p;
import X.C006708q;
import X.C006808r;
import X.C006908s;
import X.C007008t;
import X.C007108u;
import X.C04120a4;
import X.C05O;
import X.C05P;
import X.C05Q;
import X.C06P;
import X.C06R;
import X.C0JT;
import X.C0KZ;
import X.C0LL;
import X.C0ZR;
import X.C0a0;
import X.C0a1;
import X.EnumC05230cE;
import X.EnumC05240cF;
import X.InterfaceC04090Zz;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;

/* loaded from: classes.dex */
public class StdTypeResolverBuilder implements InterfaceC04090Zz {
    public C0a0 _customIdResolver;
    public Class _defaultImpl;
    public EnumC05230cE _idType;
    public EnumC05240cF _includeAs;
    public boolean _typeIdVisible = false;
    public String _typeProperty;

    @Override // X.InterfaceC04090Zz
    public final C0a1 A1T(C06R c06r, C0LL c0ll, Collection collection) {
        if (this._idType == EnumC05230cE.NONE) {
            return null;
        }
        C0a0 A00 = A00(c0ll, c06r, collection, false, true);
        EnumC05240cF enumC05240cF = this._includeAs;
        switch (enumC05240cF) {
            case PROPERTY:
                return new C05P(c0ll, A00, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case WRAPPER_OBJECT:
                return new C006808r(c0ll, A00, this._typeProperty, this._typeIdVisible);
            case WRAPPER_ARRAY:
                return new C007108u(c0ll, A00, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case EXTERNAL_PROPERTY:
                return new C05Q(c0ll, A00, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            default:
                throw AnonymousClass000.A0G(AnonymousClass000.A0O("Do not know how to construct standard type serializer for inclusion type: ", enumC05240cF));
        }
    }

    @Override // X.InterfaceC04090Zz
    public final AbstractC04080Zy A1U(C0LL c0ll, C06P c06p, Collection collection) {
        if (this._idType == EnumC05230cE.NONE) {
            return null;
        }
        C0a0 A00 = A00(c0ll, c06p, collection, true, false);
        EnumC05240cF enumC05240cF = this._includeAs;
        switch (enumC05240cF) {
            case PROPERTY:
                return new C05O(null, A00, this._typeProperty);
            case WRAPPER_OBJECT:
                return new C006708q(null, A00);
            case WRAPPER_ARRAY:
                return new C007008t(null, A00);
            case EXTERNAL_PROPERTY:
                return new C006908s(null, A00, this._typeProperty);
            default:
                throw AnonymousClass000.A0G(AnonymousClass000.A0O("Do not know how to construct standard type serializer for inclusion type: ", enumC05240cF));
        }
    }

    private final C0a0 A00(final C0LL c0ll, final C0KZ c0kz, Collection collection, boolean z, boolean z2) {
        String str;
        C0LL c0ll2;
        int lastIndexOf;
        C0a0 c0a0 = this._customIdResolver;
        if (c0a0 != null) {
            return c0a0;
        }
        EnumC05230cE enumC05230cE = this._idType;
        if (enumC05230cE != null) {
            switch (enumC05230cE) {
                case NONE:
                    return null;
                case CLASS:
                    return new C006608p(c0ll, c0kz._base._typeFactory);
                case MINIMAL_CLASS:
                    final C0ZR c0zr = c0kz._base._typeFactory;
                    return new C006608p(c0ll, c0zr) { // from class: X.05N
                        public final String A00;
                        public final String A01;

                        @Override // X.C006608p, X.C0a0
                        public final C0LL A8C(String str2) {
                            if (str2.startsWith(".")) {
                                int length = str2.length();
                                String str3 = this.A00;
                                int length2 = str3.length();
                                StringBuilder A0N = AnonymousClass001.A0N(length + length2);
                                if (length2 == 0) {
                                    str2 = str2.substring(1);
                                } else {
                                    A0N.append(str3);
                                }
                                str2 = AnonymousClass000.A0P(str2, A0N);
                            }
                            return super.A8C(str2);
                        }

                        {
                            super(c0ll, c0zr);
                            String name = c0ll._class.getName();
                            int lastIndexOf2 = name.lastIndexOf(46);
                            if (lastIndexOf2 < 0) {
                                this.A00 = "";
                                this.A01 = ".";
                            } else {
                                this.A01 = name.substring(0, lastIndexOf2 + 1);
                                this.A00 = name.substring(0, lastIndexOf2);
                            }
                        }

                        @Override // X.C006608p, X.C0a0
                        public final String A4P(Object obj) {
                            String A0K = AnonymousClass000.A0K(obj);
                            return A0K.startsWith(this.A01) ? A0K.substring(r1.length() - 1) : A0K;
                        }
                    };
                case NAME:
                    if (z == z2) {
                        throw new IllegalArgumentException();
                    }
                    final HashMap A0j = z ? AnonymousClass000.A0j() : null;
                    final HashMap A0j2 = z2 ? AnonymousClass000.A0j() : null;
                    if (collection != null) {
                        Iterator it = collection.iterator();
                        while (it.hasNext()) {
                            C04120a4 c04120a4 = (C04120a4) it.next();
                            Class cls = c04120a4._class;
                            String str2 = c04120a4._name;
                            if (str2 == null && (lastIndexOf = (str2 = cls.getName()).lastIndexOf(46)) >= 0) {
                                str2 = str2.substring(lastIndexOf + 1);
                            }
                            if (z) {
                                AnonymousClass001.A0Z(cls, str2, A0j);
                            }
                            if (z2 && ((c0ll2 = (C0LL) A0j2.get(str2)) == null || !cls.isAssignableFrom(c0ll2._class))) {
                                A0j2.put(str2, c0kz._base._typeFactory.A08(null, cls));
                            }
                        }
                    }
                    return new C0JT(c0ll, c0kz, A0j, A0j2) { // from class: X.08g
                        public final C0KZ A00;
                        public final HashMap A01;
                        public final HashMap A02;

                        {
                            C0ZR c0zr2 = c0kz._base._typeFactory;
                            this.A00 = c0kz;
                            this.A02 = A0j;
                            this.A01 = A0j2;
                        }

                        @Override // X.C0a0
                        public final String A4Q(Object obj, Class cls2) {
                            if (obj == null) {
                                return null;
                            }
                            return A4P(obj);
                        }

                        @Override // X.C0a0
                        public final C0LL A8C(String str3) {
                            return (C0LL) this.A01.get(str3);
                        }

                        public final String toString() {
                            StringBuilder A0h = AnonymousClass000.A0h("[");
                            A0h.append(AnonymousClass000.A0K(this));
                            A0h.append("; id-to-type=");
                            A0h.append(this.A01);
                            return AnonymousClass000.A0R(A0h);
                        }

                        @Override // X.C0a0
                        public final String A4P(Object obj) {
                            String str3;
                            Class<?> cls2 = obj.getClass();
                            String name = cls2.getName();
                            HashMap hashMap = this.A02;
                            synchronized (hashMap) {
                                str3 = (String) hashMap.get(name);
                                if (str3 == null) {
                                    C0KZ c0kz2 = this.A00;
                                    if (c0kz2.A09(C0L8.USE_ANNOTATIONS)) {
                                        str3 = c0kz2.A06().A0i(c0kz2.A07(cls2).A09);
                                    }
                                    if (str3 == null) {
                                        str3 = name;
                                        int lastIndexOf2 = name.lastIndexOf(46);
                                        if (lastIndexOf2 >= 0) {
                                            str3 = name.substring(lastIndexOf2 + 1);
                                        }
                                    }
                                    hashMap.put(name, str3);
                                }
                            }
                            return str3;
                        }
                    };
                default:
                    str = AnonymousClass000.A0O("Do not know how to construct standard type id resolver for idType: ", enumC05230cE);
                    break;
            }
        } else {
            str = "Can not build, 'init()' not yet called";
        }
        throw AnonymousClass000.A0G(str);
    }
}
