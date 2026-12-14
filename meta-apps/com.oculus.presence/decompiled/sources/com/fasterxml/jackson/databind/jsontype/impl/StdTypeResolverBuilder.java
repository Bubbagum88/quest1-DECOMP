package com.fasterxml.jackson.databind.jsontype.impl;

import X.AbstractC02621Fy;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C01800wQ;
import X.C02731Hb;
import X.C02771Hg;
import X.C02781Hh;
import X.C02791Hi;
import X.C0eJ;
import X.C0vC;
import X.C0vD;
import X.C1FO;
import X.C1HZ;
import X.C1IT;
import X.C1J3;
import X.C1J6;
import X.C1JJ;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;

/* loaded from: classes2.dex */
public class StdTypeResolverBuilder implements C1J6 {
    public C1JJ _customIdResolver;
    public Class _defaultImpl;
    public C0vD _idType;
    public C0vC _includeAs;
    public boolean _typeIdVisible = false;
    public String _typeProperty;

    @Override // X.C1J6
    public final AbstractC02621Fy A1N(final C01800wQ c01800wQ, final C0eJ c0eJ, Collection collection) {
        int lastIndexOf;
        C0vD c0vD = this._idType;
        if (c0vD == C0vD.NONE) {
            return null;
        }
        C1JJ c1jj = this._customIdResolver;
        if (c1jj == null) {
            if (c0vD == null) {
                throw AnonymousClass000.A0Z("Can not build, 'init()' not yet called");
            }
            switch (c0vD) {
                case NONE:
                    c1jj = null;
                    break;
                case CLASS:
                    c1jj = new C02731Hb(c0eJ, c01800wQ._base._typeFactory);
                    break;
                case MINIMAL_CLASS:
                    final C1HZ c1hz = c01800wQ._base._typeFactory;
                    c1jj = new C02731Hb(c0eJ, c1hz) { // from class: X.1I8
                        public final String A00;

                        @Override // X.C02731Hb, X.C1JJ
                        public final C0eJ A6l(String str) {
                            if (str.startsWith(".")) {
                                int length = str.length();
                                String str2 = this.A00;
                                int length2 = str2.length();
                                StringBuilder A0V = AnonymousClass003.A0V(length + length2);
                                if (length2 == 0) {
                                    str = str.substring(1);
                                } else {
                                    A0V.append(str2);
                                }
                                str = AnonymousClass000.A0k(str, A0V);
                            }
                            return super.A6l(str);
                        }

                        {
                            super(c0eJ, c1hz);
                            String substring;
                            String name = c0eJ._class.getName();
                            int lastIndexOf2 = name.lastIndexOf(46);
                            if (lastIndexOf2 < 0) {
                                substring = "";
                            } else {
                                name.substring(0, lastIndexOf2 + 1);
                                substring = name.substring(0, lastIndexOf2);
                            }
                            this.A00 = substring;
                        }
                    };
                    break;
                case NAME:
                    final HashMap A11 = AnonymousClass001.A11();
                    if (collection != null) {
                        Iterator it = collection.iterator();
                        while (it.hasNext()) {
                            C1FO c1fo = (C1FO) it.next();
                            Class cls = c1fo._class;
                            String str = c1fo._name;
                            if (str == null && (lastIndexOf = (str = cls.getName()).lastIndexOf(46)) >= 0) {
                                str = str.substring(lastIndexOf + 1);
                            }
                            C0eJ c0eJ2 = (C0eJ) A11.get(str);
                            if (c0eJ2 == null || !cls.isAssignableFrom(c0eJ2._class)) {
                                A11.put(str, c01800wQ._base._typeFactory.A0A(null, cls));
                            }
                        }
                    }
                    c1jj = new C1J3(c0eJ, c01800wQ, A11) { // from class: X.1Hw
                        public final AbstractC02811Hl A00;
                        public final HashMap A01;

                        {
                            C1HZ c1hz2 = c01800wQ._base._typeFactory;
                            this.A00 = c01800wQ;
                            this.A01 = A11;
                        }

                        @Override // X.C1JJ
                        public final String A3T(Object obj, Class cls2) {
                            if (obj == null) {
                                return null;
                            }
                            throw AnonymousClass001.A0l("monitor-enter");
                        }

                        @Override // X.C1JJ
                        public final C0eJ A6l(String str2) {
                            return (C0eJ) this.A01.get(str2);
                        }

                        public final String toString() {
                            StringBuilder A0o = AnonymousClass000.A0o("[");
                            A0o.append(AnonymousClass000.A0i(this));
                            A0o.append("; id-to-type=");
                            A0o.append(this.A01);
                            return AnonymousClass000.A0l(A0o, ']');
                        }
                    };
                    break;
                default:
                    throw AnonymousClass000.A0Z(AnonymousClass000.A0m(c0vD, "Do not know how to construct standard type id resolver for idType: ").toString());
            }
        }
        C0vC c0vC = this._includeAs;
        switch (c0vC) {
            case PROPERTY:
                return new C02771Hg(c0eJ, c1jj, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case WRAPPER_OBJECT:
                return new C02791Hi(c0eJ, c1jj, this._typeProperty, this._typeIdVisible);
            case WRAPPER_ARRAY:
                return new C02781Hh(c0eJ, c1jj, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case EXTERNAL_PROPERTY:
                return new C1IT(c0eJ, c1jj, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            default:
                throw AnonymousClass000.A0Z(AnonymousClass000.A0m(c0vC, "Do not know how to construct standard type serializer for inclusion type: ").toString());
        }
    }
}
