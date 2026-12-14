package X;

import java.io.Serializable;
import java.text.DateFormat;
import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.18R, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18R implements Serializable {
    public static final long serialVersionUID = 4939673998947122190L;
    public final C19w _annotationIntrospector;
    public final C1CV _classIntrospector;
    public final DateFormat _dateFormat;
    public final C16o _defaultBase64;
    public final Locale _locale;
    public final TimeZone _timeZone;
    public final C19h _typeFactory;
    public final InterfaceC138117x _visibilityChecker;
    public final C18m _propertyNamingStrategy = null;
    public final C18a _typeResolverBuilder = null;
    public final C18n _handlerInstantiator = null;

    public C18R(C16o c16o, C19w c19w, C1CV c1cv, InterfaceC138117x interfaceC138117x, C19h c19h, DateFormat dateFormat, Locale locale, TimeZone timeZone) {
        this._classIntrospector = c1cv;
        this._annotationIntrospector = c19w;
        this._visibilityChecker = interfaceC138117x;
        this._typeFactory = c19h;
        this._dateFormat = dateFormat;
        this._locale = locale;
        this._timeZone = timeZone;
        this._defaultBase64 = c16o;
    }
}
