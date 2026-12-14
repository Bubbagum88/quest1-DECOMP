package kotlin;

import java.io.Serializable;
import java.text.DateFormat;
import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.1B3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1B3 implements Serializable {
    public static final long serialVersionUID = 4939673998947122190L;
    public final C0qI _annotationIntrospector;
    public final AbstractC07311Bz _classIntrospector;
    public final DateFormat _dateFormat;
    public final C19d _defaultBase64;
    public final Locale _locale;
    public final TimeZone _timeZone;
    public final C08461ua _typeFactory;
    public final C1ue<?> _typeResolverBuilder;
    public final C1C7<?> _visibilityChecker;
    public final AbstractC07121Ap _propertyNamingStrategy = null;
    public final C1B6 _handlerInstantiator = null;

    public C1B3(C19d c19d, C0qI c0qI, AbstractC07311Bz abstractC07311Bz, C1C7 c1c7, C1ue c1ue, C08461ua c08461ua, DateFormat dateFormat, Locale locale, TimeZone timeZone) {
        this._classIntrospector = abstractC07311Bz;
        this._annotationIntrospector = c0qI;
        this._visibilityChecker = c1c7;
        this._typeFactory = c08461ua;
        this._typeResolverBuilder = c1ue;
        this._dateFormat = dateFormat;
        this._locale = locale;
        this._timeZone = timeZone;
        this._defaultBase64 = c19d;
    }

    public final C1B3 A00(AnonymousClass192 anonymousClass192, C19c c19c) {
        AbstractC07311Bz abstractC07311Bz = this._classIntrospector;
        C0qI c0qI = this._annotationIntrospector;
        C1C7 A9y = this._visibilityChecker.A9y(anonymousClass192, c19c);
        C08461ua c08461ua = this._typeFactory;
        return new C1B3(this._defaultBase64, c0qI, abstractC07311Bz, A9y, this._typeResolverBuilder, c08461ua, this._dateFormat, this._locale, this._timeZone);
    }

    public final C1B3 A01(C08461ua c08461ua) {
        if (this._typeFactory == c08461ua) {
            return this;
        }
        AbstractC07311Bz abstractC07311Bz = this._classIntrospector;
        return new C1B3(this._defaultBase64, this._annotationIntrospector, abstractC07311Bz, this._visibilityChecker, this._typeResolverBuilder, c08461ua, this._dateFormat, this._locale, this._timeZone);
    }

    public final C1ue<?> A02() {
        return this._typeResolverBuilder;
    }

    public final C08461ua A03() {
        return this._typeFactory;
    }
}
