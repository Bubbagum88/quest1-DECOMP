package com.fasterxml.jackson.databind.jsontype.impl;

import java.util.Collection;
import java.util.HashMap;
import kotlin.AbstractC11802Yc;
import kotlin.AnonymousClass000;
import kotlin.C11552Vx;
import kotlin.C11562Vy;
import kotlin.C2K4;
import kotlin.C2VD;
import kotlin.C2VI;
import kotlin.C2VY;
import kotlin.C2W3;
import kotlin.C2W5;
import kotlin.C2W6;
import kotlin.C2WC;
import kotlin.C2X9;
import kotlin.C2XC;
import kotlin.C2XR;
import kotlin.C2YK;

/* loaded from: classes2.dex */
public class StdTypeResolverBuilder implements C2XR<StdTypeResolverBuilder> {
    public C2YK _customIdResolver;
    public Class<?> _defaultImpl;
    public C2K4 _idType;
    public C2VI _includeAs;
    public boolean _typeIdVisible = false;
    public String _typeProperty;

    @Override // kotlin.C2XR
    public final C2VD A1U(final C11562Vy c11562Vy, final C2WC c2wc, Collection<C2XC> collection) {
        int iLastIndexOf;
        C2K4 c2k4 = this._idType;
        if (c2k4 == C2K4.NONE) {
            return null;
        }
        C2YK c11552Vx = this._customIdResolver;
        if (c11552Vx == null) {
            if (c2k4 == null) {
                throw AnonymousClass000.A0J("Can not build, 'init()' not yet called");
            }
            switch (c2k4) {
                case NONE:
                    c11552Vx = null;
                    break;
                case CLASS:
                    c11552Vx = new C11552Vx(c2wc, c11562Vy._base._typeFactory);
                    break;
                case MINIMAL_CLASS:
                    final C2VY c2vy = c11562Vy._base._typeFactory;
                    c11552Vx = new C11552Vx(c2wc, c2vy) { // from class: X.2XF
                        public final String A00;

                        @Override // kotlin.C11552Vx, kotlin.C2YK
                        public final C2WC A8f(String str) {
                            if (str.startsWith(".")) {
                                int length = str.length();
                                String str2 = this.A00;
                                int length2 = str2.length();
                                StringBuilder sbA0c = AnonymousClass000.A0c(length + length2);
                                if (length2 == 0) {
                                    str = str.substring(1);
                                } else {
                                    sbA0c.append(str2);
                                }
                                str = AnonymousClass000.A0U(str, sbA0c);
                            }
                            return super.A8f(str);
                        }

                        {
                            String strSubstring;
                            super(c2wc, c2vy);
                            String name = c2wc._class.getName();
                            int iLastIndexOf2 = name.lastIndexOf(46);
                            if (iLastIndexOf2 < 0) {
                                strSubstring = "";
                            } else {
                                name.substring(0, iLastIndexOf2 + 1);
                                strSubstring = name.substring(0, iLastIndexOf2);
                            }
                            this.A00 = strSubstring;
                        }
                    };
                    break;
                case NAME:
                    final HashMap mapA0l = AnonymousClass000.A0l();
                    if (collection != null) {
                        for (C2XC c2xc : collection) {
                            Class<?> cls = c2xc._class;
                            String name = c2xc._name;
                            if (name == null && (iLastIndexOf = (name = cls.getName()).lastIndexOf(46)) >= 0) {
                                name = name.substring(iLastIndexOf + 1);
                            }
                            C2WC c2wc2 = (C2WC) mapA0l.get(name);
                            if (c2wc2 == null || !cls.isAssignableFrom(c2wc2._class)) {
                                mapA0l.put(name, c11562Vy._base._typeFactory.A08(null, cls));
                            }
                        }
                    }
                    c11552Vx = new AbstractC11802Yc(c2wc, c11562Vy, mapA0l) { // from class: X.2WV
                        public final C2WK<?> A00;
                        public final HashMap<String, C2WC> A01;

                        {
                            C2VY c2vy2 = c11562Vy._base._typeFactory;
                            this.A00 = c11562Vy;
                            this.A01 = mapA0l;
                        }

                        @Override // kotlin.C2YK
                        public final String A42(Object obj, Class<?> cls2) {
                            if (obj == null) {
                                return null;
                            }
                            throw AnonymousClass000.A0K("monitor-enter");
                        }

                        @Override // kotlin.C2YK
                        public final C2WC A8f(String str) throws IllegalArgumentException {
                            return this.A01.get(str);
                        }

                        public final String toString() {
                            StringBuilder sbA0f = AnonymousClass000.A0f("[");
                            sbA0f.append(AnonymousClass000.A0Q(this));
                            sbA0f.append("; id-to-type=");
                            sbA0f.append(this.A01);
                            return C08520qb.A0m(sbA0f);
                        }
                    };
                    break;
                default:
                    throw AnonymousClass000.A0J(AnonymousClass000.A0T("Do not know how to construct standard type id resolver for idType: ", c2k4));
            }
        }
        C2VI c2vi = this._includeAs;
        switch (c2vi) {
            case PROPERTY:
                return new C2W3(c2wc, c11552Vx, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case WRAPPER_OBJECT:
                return new C2W6(c2wc, c11552Vx, this._typeProperty, this._typeIdVisible);
            case WRAPPER_ARRAY:
                return new C2W5(c2wc, c11552Vx, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case EXTERNAL_PROPERTY:
                return new C2X9(c2wc, c11552Vx, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            default:
                throw AnonymousClass000.A0J(AnonymousClass000.A0T("Do not know how to construct standard type serializer for inclusion type: ", c2vi));
        }
    }
}
