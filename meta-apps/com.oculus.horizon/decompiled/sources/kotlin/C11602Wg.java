package kotlin;

import java.io.Serializable;
import java.text.DateFormat;
import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.2Wg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11602Wg implements Serializable {
    public static final long serialVersionUID = 4939673998947122190L;
    public final C2Vl _annotationIntrospector;
    public final C2Xk _classIntrospector;
    public final DateFormat _dateFormat;
    public final C05450hU _defaultBase64;
    public final Locale _locale;
    public final TimeZone _timeZone;
    public final C2VY _typeFactory;
    public final C2ZU<?> _visibilityChecker;
    public final AbstractC12032a0 _propertyNamingStrategy = null;
    public final C2XR<?> _typeResolverBuilder = null;
    public final C2aW _handlerInstantiator = null;

    public C11602Wg(C05450hU c05450hU, C2Vl c2Vl, C2Xk c2Xk, C2ZU c2zu, C2VY c2vy, DateFormat dateFormat, Locale locale, TimeZone timeZone) {
        this._classIntrospector = c2Xk;
        this._annotationIntrospector = c2Vl;
        this._visibilityChecker = c2zu;
        this._typeFactory = c2vy;
        this._dateFormat = dateFormat;
        this._locale = locale;
        this._timeZone = timeZone;
        this._defaultBase64 = c05450hU;
    }
}
