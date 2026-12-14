package com.fasterxml.jackson.databind.jsontype.impl;

import X.AnonymousClass000;
import X.C0S9;
import X.C138719j;
import X.C13931Am;
import X.C13941An;
import X.C18a;
import X.C19J;
import X.C19h;
import X.C1AR;
import X.C1AT;
import X.C1AU;
import X.C1AV;
import X.C1B8;
import X.C1BR;
import X.C1C3;
import X.C1CC;
import X.C1CD;
import X.C1CK;
import X.C1CL;
import X.C1CM;
import X.C1CN;
import X.C1DA;
import X.C1DQ;
import X.EnumC14151Cr;
import X.EnumC14161Ct;
import com.fasterxml.jackson.annotation.JsonTypeName;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;

/* loaded from: classes2.dex */
public class StdTypeResolverBuilder implements C18a {
    public C1DQ _customIdResolver;
    public Class _defaultImpl;
    public EnumC14151Cr _idType;
    public EnumC14161Ct _includeAs;
    public boolean _typeIdVisible = false;
    public String _typeProperty;

    @Override // X.C18a
    public final C19J A1Q(C13941An c13941An, C1AR c1ar, Collection collection) {
        if (this._idType == EnumC14151Cr.NONE) {
            return null;
        }
        C1DQ A00 = A00(c1ar, c13941An, collection, false, true);
        EnumC14161Ct enumC14161Ct = this._includeAs;
        switch (enumC14161Ct) {
            case PROPERTY:
                return new C1AU(c1ar, A00, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case WRAPPER_OBJECT:
                return new C1AV(c1ar, A00, this._typeProperty, this._typeIdVisible);
            case WRAPPER_ARRAY:
                return new C1AT(c1ar, A00, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case EXTERNAL_PROPERTY:
                return new C1CD(c1ar, A00, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            default:
                throw AnonymousClass000.A0A(AnonymousClass000.A0F("Do not know how to construct standard type serializer for inclusion type: ", enumC14161Ct));
        }
    }

    @Override // X.C18a
    public final C1CC A1R(C1AR c1ar, C13931Am c13931Am, Collection collection) {
        if (this._idType == EnumC14151Cr.NONE) {
            return null;
        }
        C1DQ A00 = A00(c1ar, c13931Am, collection, true, false);
        EnumC14161Ct enumC14161Ct = this._includeAs;
        switch (enumC14161Ct) {
            case PROPERTY:
                return new C1CK(null, A00, this._typeProperty);
            case WRAPPER_OBJECT:
                return new C1CM(null, A00);
            case WRAPPER_ARRAY:
                return new C1CL(null, A00);
            case EXTERNAL_PROPERTY:
                return new C1CN(null, A00, this._typeProperty);
            default:
                throw AnonymousClass000.A0A(AnonymousClass000.A0F("Do not know how to construct standard type serializer for inclusion type: ", enumC14161Ct));
        }
    }

    private final C1DQ A00(final C1AR c1ar, final C1B8 c1b8, Collection collection, boolean z, boolean z2) {
        String str;
        C1AR c1ar2;
        int lastIndexOf;
        C1DQ c1dq = this._customIdResolver;
        if (c1dq != null) {
            return c1dq;
        }
        EnumC14151Cr enumC14151Cr = this._idType;
        if (enumC14151Cr != null) {
            switch (enumC14151Cr) {
                case NONE:
                    return null;
                case CLASS:
                    return new C138719j(c1ar, c1b8._base._typeFactory);
                case MINIMAL_CLASS:
                    return new C1BR(c1ar, c1b8._base._typeFactory);
                case NAME:
                    if (z == z2) {
                        throw new IllegalArgumentException();
                    }
                    final HashMap A0T = z ? AnonymousClass000.A0T() : null;
                    final HashMap A0T2 = z2 ? AnonymousClass000.A0T() : null;
                    if (collection != null) {
                        Iterator it = collection.iterator();
                        while (it.hasNext()) {
                            C1C3 c1c3 = (C1C3) it.next();
                            Class cls = c1c3._class;
                            String str2 = c1c3._name;
                            if (str2 == null && (lastIndexOf = (str2 = cls.getName()).lastIndexOf(46)) >= 0) {
                                str2 = str2.substring(lastIndexOf + 1);
                            }
                            if (z) {
                                C0S9.A18(cls, str2, A0T);
                            }
                            if (z2 && ((c1ar2 = (C1AR) A0T2.get(str2)) == null || !cls.isAssignableFrom(c1ar2._class))) {
                                A0T2.put(str2, C19h.A02(c1b8._base._typeFactory, cls));
                            }
                        }
                    }
                    return new C1DA(c1ar, c1b8, A0T, A0T2) { // from class: X.1Aq
                        public final C1B8 A00;
                        public final HashMap A01;
                        public final HashMap A02;

                        {
                            C19h c19h = c1b8._base._typeFactory;
                            this.A00 = c1b8;
                            this.A02 = A0T;
                            this.A01 = A0T2;
                        }

                        @Override // X.C1DQ
                        public final String A3U(Object obj, Class cls2) {
                            if (obj == null) {
                                return null;
                            }
                            return A3T(obj);
                        }

                        @Override // X.C1DQ
                        public final C1AR A6b(String str3) {
                            return (C1AR) this.A01.get(str3);
                        }

                        public final String toString() {
                            StringBuilder A0O = AnonymousClass000.A0O("[");
                            A0O.append(AnonymousClass000.A0C(this));
                            A0O.append("; id-to-type=");
                            A0O.append(this.A01);
                            return AnonymousClass000.A0J(A0O, ']');
                        }

                        @Override // X.C1DQ
                        public final String A3T(Object obj) {
                            String str3;
                            JsonTypeName jsonTypeName;
                            Class<?> cls2 = obj.getClass();
                            String name = cls2.getName();
                            HashMap hashMap = this.A02;
                            synchronized (hashMap) {
                                str3 = (String) hashMap.get(name);
                                if (str3 == null) {
                                    C1B8 c1b82 = this.A00;
                                    if (c1b82.A06(C1BW.USE_ANNOTATIONS)) {
                                        str3 = (!(c1b82.A03() instanceof C13961As) || (jsonTypeName = (JsonTypeName) c1b82.A04(cls2).A09.A0G(JsonTypeName.class)) == null) ? null : jsonTypeName.value();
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
                    str = AnonymousClass000.A0F("Do not know how to construct standard type id resolver for idType: ", enumC14151Cr);
                    break;
            }
        } else {
            str = "Can not build, 'init()' not yet called";
        }
        throw AnonymousClass000.A0A(str);
    }
}
