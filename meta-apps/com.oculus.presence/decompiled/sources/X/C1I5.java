package X;

import java.io.Serializable;
import java.text.DateFormat;
import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.1I5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1I5 implements Serializable {
    public static final long serialVersionUID = 4939673998947122190L;
    public final C0eM _annotationIntrospector;
    public final AbstractC02971Ic _classIntrospector;
    public final DateFormat _dateFormat;
    public final C0vO _defaultBase64;
    public final Locale _locale;
    public final TimeZone _timeZone;
    public final C1HZ _typeFactory;
    public final C1JY _visibilityChecker;
    public final AbstractC01860wg _propertyNamingStrategy = null;
    public final C1J6 _typeResolverBuilder = null;
    public final C1Jc _handlerInstantiator = null;

    public C1I5(C0vO c0vO, C0eM c0eM, AbstractC02971Ic abstractC02971Ic, C1JY c1jy, C1HZ c1hz, DateFormat dateFormat, Locale locale, TimeZone timeZone) {
        this._classIntrospector = abstractC02971Ic;
        this._annotationIntrospector = c0eM;
        this._visibilityChecker = c1jy;
        this._typeFactory = c1hz;
        this._dateFormat = dateFormat;
        this._locale = locale;
        this._timeZone = timeZone;
        this._defaultBase64 = c0vO;
    }
}
