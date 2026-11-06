package kotlin;

import java.io.Serializable;
import java.text.DateFormat;
import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.0Ca, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ca implements Serializable {
    public static final long serialVersionUID = 4939673998947122190L;
    public final AbstractC02480To _annotationIntrospector;
    public final C0Z4 _classIntrospector;
    public final DateFormat _dateFormat;
    public final C04340jD _defaultBase64;
    public final Locale _locale;
    public final TimeZone _timeZone;
    public final C0CK _typeFactory;
    public final C0DN<?> _typeResolverBuilder;
    public final InterfaceC04110ii<?> _visibilityChecker;
    public final C07U _propertyNamingStrategy = null;
    public final AbstractC00700Ch _handlerInstantiator = null;

    public C0Ca(C04340jD c04340jD, AbstractC02480To abstractC02480To, C0Z4 c0z4, InterfaceC04110ii interfaceC04110ii, C0DN c0dn, C0CK c0ck, DateFormat dateFormat, Locale locale, TimeZone timeZone) {
        this._classIntrospector = c0z4;
        this._annotationIntrospector = abstractC02480To;
        this._visibilityChecker = interfaceC04110ii;
        this._typeFactory = c0ck;
        this._typeResolverBuilder = c0dn;
        this._dateFormat = dateFormat;
        this._locale = locale;
        this._timeZone = timeZone;
        this._defaultBase64 = c04340jD;
    }

    public final C0Ca A00(C0H4 c0h4, EnumC04270j6 enumC04270j6) {
        C0Z4 c0z4 = this._classIntrospector;
        AbstractC02480To abstractC02480To = this._annotationIntrospector;
        C0T9 c0t9A03 = (C0T9) this._visibilityChecker;
        switch (enumC04270j6.ordinal()) {
            case 0:
                c0t9A03 = C0T9.A02(c0h4, c0t9A03);
                break;
            case 1:
                c0t9A03 = C0T9.A04(c0h4, c0t9A03);
                break;
            case 2:
                c0t9A03 = C0T9.A00(c0h4, c0t9A03);
                break;
            case 3:
                c0t9A03 = C0T9.A01(c0h4, c0t9A03);
                break;
            case 4:
                c0t9A03 = C0T9.A03(c0h4, c0t9A03);
                break;
            case 6:
                c0t9A03 = new C0T9(c0h4);
                break;
        }
        C0CK c0ck = this._typeFactory;
        return new C0Ca(this._defaultBase64, abstractC02480To, c0z4, c0t9A03, this._typeResolverBuilder, c0ck, this._dateFormat, this._locale, this._timeZone);
    }

    public final C0Ca A01(C0CK c0ck) {
        if (this._typeFactory == c0ck) {
            return this;
        }
        C0Z4 c0z4 = this._classIntrospector;
        return new C0Ca(this._defaultBase64, this._annotationIntrospector, c0z4, this._visibilityChecker, this._typeResolverBuilder, c0ck, this._dateFormat, this._locale, this._timeZone);
    }
}
