package X;

import java.io.Serializable;
import java.text.DateFormat;
import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.0b2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04680b2 implements Serializable {
    public static final long serialVersionUID = 4939673998947122190L;
    public final C0LR _annotationIntrospector;
    public final AbstractC04200aE _classIntrospector;
    public final DateFormat _dateFormat;
    public final C0c5 _defaultBase64;
    public final Locale _locale;
    public final TimeZone _timeZone;
    public final C0ZR _typeFactory;
    public final InterfaceC04140a7 _visibilityChecker;
    public final C0bF _propertyNamingStrategy = null;
    public final InterfaceC04090Zz _typeResolverBuilder = null;
    public final AbstractC04660az _handlerInstantiator = null;

    public C04680b2(C0c5 c0c5, C0LR c0lr, AbstractC04200aE abstractC04200aE, InterfaceC04140a7 interfaceC04140a7, C0ZR c0zr, DateFormat dateFormat, Locale locale, TimeZone timeZone) {
        this._classIntrospector = abstractC04200aE;
        this._annotationIntrospector = c0lr;
        this._visibilityChecker = interfaceC04140a7;
        this._typeFactory = c0zr;
        this._dateFormat = dateFormat;
        this._locale = locale;
        this._timeZone = timeZone;
        this._defaultBase64 = c0c5;
    }
}
