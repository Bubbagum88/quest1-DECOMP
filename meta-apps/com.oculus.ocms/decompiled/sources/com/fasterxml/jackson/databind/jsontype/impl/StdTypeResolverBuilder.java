package com.fasterxml.jackson.databind.jsontype.impl;

import java.util.Collection;
import java.util.HashMap;
import kotlin.AbstractC02450Tk;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass088;
import kotlin.AnonymousClass089;
import kotlin.C04X;
import kotlin.C09C;
import kotlin.C0CB;
import kotlin.C0CC;
import kotlin.C0CD;
import kotlin.C0CK;
import kotlin.C0DG;
import kotlin.C0DL;
import kotlin.C0DN;
import kotlin.C0T5;
import kotlin.C0i8;
import kotlin.EnumC03880iI;

/* loaded from: classes.dex */
public class StdTypeResolverBuilder implements C0DN<StdTypeResolverBuilder> {
    public C0DL _customIdResolver;
    public Class<?> _defaultImpl;
    public EnumC03880iI _idType;
    public C0i8 _includeAs;
    public boolean _typeIdVisible = false;
    public String _typeProperty;

    @Override // kotlin.C0DN
    public final C0DG A1S(final C09C c09c, final AbstractC02450Tk abstractC02450Tk, Collection<C04X> collection) {
        int iLastIndexOf;
        EnumC03880iI enumC03880iI = this._idType;
        if (enumC03880iI == EnumC03880iI.NONE) {
            return null;
        }
        C0DL c0cb = this._customIdResolver;
        if (c0cb == null) {
            if (enumC03880iI == null) {
                throw AnonymousClass000.A0H("Can not build, 'init()' not yet called");
            }
            switch (enumC03880iI) {
                case NONE:
                    c0cb = null;
                    break;
                case CLASS:
                    c0cb = new C0CB(abstractC02450Tk, c09c._base._typeFactory);
                    break;
                case MINIMAL_CLASS:
                    final C0CK c0ck = c09c._base._typeFactory;
                    c0cb = new C0CB(abstractC02450Tk, c0ck) { // from class: X.086
                        public final String A00;

                        @Override // kotlin.C0CB, kotlin.C0DL
                        public final AbstractC02450Tk A6o(String str) {
                            if (str.startsWith(".")) {
                                int length = str.length();
                                String str2 = this.A00;
                                int length2 = str2.length();
                                StringBuilder sbA0V = AnonymousClass000.A0V(length + length2);
                                if (length2 == 0) {
                                    str = str.substring(1);
                                } else {
                                    sbA0V.append(str2);
                                }
                                str = AnonymousClass000.A0Q(str, sbA0V);
                            }
                            return super.A6o(str);
                        }

                        {
                            String strSubstring;
                            super(abstractC02450Tk, c0ck);
                            String name = abstractC02450Tk._class.getName();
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
                    final HashMap mapA0e = AnonymousClass000.A0e();
                    if (collection != null) {
                        for (C04X c04x : collection) {
                            Class<?> cls = c04x._class;
                            String name = c04x._name;
                            if (name == null && (iLastIndexOf = (name = cls.getName()).lastIndexOf(46)) >= 0) {
                                name = name.substring(iLastIndexOf + 1);
                            }
                            AbstractC02450Tk abstractC02450Tk2 = (AbstractC02450Tk) mapA0e.get(name);
                            if (abstractC02450Tk2 == null || !cls.isAssignableFrom(abstractC02450Tk2._class)) {
                                mapA0e.put(name, c09c._base._typeFactory.A08(null, cls));
                            }
                        }
                    }
                    c0cb = new C0T5(abstractC02450Tk, c09c, mapA0e) { // from class: X.0C9
                        public final C0TX<?> A00;
                        public final HashMap<String, AbstractC02450Tk> A01;

                        {
                            C0CK c0ck2 = c09c._base._typeFactory;
                            this.A00 = c09c;
                            this.A01 = mapA0e;
                        }

                        @Override // kotlin.C0DL
                        public final String A3n(Object obj, Class<?> cls2) {
                            if (obj == null) {
                                return null;
                            }
                            throw AnonymousClass000.A0I("monitor-enter");
                        }

                        @Override // kotlin.C0DL
                        public final AbstractC02450Tk A6o(String str) throws IllegalArgumentException {
                            return this.A01.get(str);
                        }

                        public final String toString() {
                            StringBuilder sbA0Y = AnonymousClass000.A0Y("[");
                            sbA0Y.append(AnonymousClass000.A0M(this));
                            sbA0Y.append("; id-to-type=");
                            sbA0Y.append(this.A01);
                            return AnonymousClass000.A0S(sbA0Y, ']');
                        }
                    };
                    break;
                default:
                    throw AnonymousClass000.A0H(AnonymousClass000.A0P("Do not know how to construct standard type id resolver for idType: ", enumC03880iI));
            }
        }
        C0i8 c0i8 = this._includeAs;
        switch (c0i8) {
            case PROPERTY:
                return new AnonymousClass088(abstractC02450Tk, c0cb, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case WRAPPER_OBJECT:
                return new C0CC(abstractC02450Tk, c0cb, this._typeProperty, this._typeIdVisible);
            case WRAPPER_ARRAY:
                return new C0CD(abstractC02450Tk, c0cb, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            case EXTERNAL_PROPERTY:
                return new AnonymousClass089(abstractC02450Tk, c0cb, this._defaultImpl, this._typeProperty, this._typeIdVisible);
            default:
                throw AnonymousClass000.A0H(AnonymousClass000.A0P("Do not know how to construct standard type serializer for inclusion type: ", c0i8));
        }
    }
}
