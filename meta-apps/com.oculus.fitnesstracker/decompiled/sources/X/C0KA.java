package X;

import com.facebook.hermes.intl.Constants;
import java.io.Serializable;

/* renamed from: X.0KA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KA extends AbstractC04490ai implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _cfgEmptyStringsAsObjects;
    public C06M[] _constructorArguments;
    public AbstractC007508y _defaultCreator;
    public C06M[] _delegateArguments;
    public AbstractC007508y _delegateCreator;
    public C0LL _delegateType;
    public AbstractC007508y _fromBooleanCreator;
    public AbstractC007508y _fromDoubleCreator;
    public AbstractC007508y _fromIntCreator;
    public AbstractC007508y _fromLongCreator;
    public AbstractC007508y _fromStringCreator;
    public C007608z _incompleteParameter;
    public final String _valueTypeDesc;
    public AbstractC007508y _withArgsCreator;

    @Override // X.AbstractC04490ai
    public final C007608z A02() {
        return this._incompleteParameter;
    }

    @Override // X.AbstractC04490ai
    public final AbstractC007508y A03() {
        return this._defaultCreator;
    }

    @Override // X.AbstractC04490ai
    public final AbstractC007508y A04() {
        return this._delegateCreator;
    }

    @Override // X.AbstractC04490ai
    public final Object A05(C0LO c0lo) {
        AbstractC007508y abstractC007508y = this._defaultCreator;
        if (abstractC007508y == null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P(this._valueTypeDesc, AnonymousClass000.A0g("No default constructor for ")));
        }
        try {
            return abstractC007508y.A0P();
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // X.AbstractC04490ai
    public final Object A06(C0LO c0lo, double d) {
        try {
            AbstractC007508y abstractC007508y = this._fromDoubleCreator;
            if (abstractC007508y != null) {
                return abstractC007508y.A0Q(Double.valueOf(d));
            }
            throw C000200j.A04("Can not instantiate value of type ", this._valueTypeDesc, " from Floating-point number; no one-double/Double-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // X.AbstractC04490ai
    public final Object A07(C0LO c0lo, int i) {
        try {
            AbstractC007508y abstractC007508y = this._fromIntCreator;
            if (abstractC007508y != null) {
                return abstractC007508y.A0Q(Integer.valueOf(i));
            }
            AbstractC007508y abstractC007508y2 = this._fromLongCreator;
            if (abstractC007508y2 != null) {
                return abstractC007508y2.A0Q(Long.valueOf(i));
            }
            throw C000200j.A04("Can not instantiate value of type ", this._valueTypeDesc, " from Integral number; no single-int-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // X.AbstractC04490ai
    public final Object A08(C0LO c0lo, long j) {
        try {
            AbstractC007508y abstractC007508y = this._fromLongCreator;
            if (abstractC007508y != null) {
                return abstractC007508y.A0Q(Long.valueOf(j));
            }
            throw C000200j.A04("Can not instantiate value of type ", this._valueTypeDesc, " from Long integral number; no single-long-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // X.AbstractC04490ai
    public final Object A09(C0LO c0lo, Object obj) {
        AbstractC007508y abstractC007508y = this._delegateCreator;
        if (abstractC007508y == null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P(this._valueTypeDesc, AnonymousClass000.A0g("No delegate constructor for ")));
        }
        try {
            C06M[] c06mArr = this._delegateArguments;
            if (c06mArr == null) {
                return abstractC007508y.A0Q(obj);
            }
            int length = c06mArr.length;
            Object[] objArr = new Object[length];
            for (int i = 0; i < length; i++) {
                C06M c06m = c06mArr[i];
                if (c06m != null) {
                    throw AnonymousClass000.A0G(AnonymousClass000.A0P("]", AnonymousClass000.A0f(c06m._injectableValueId, "No 'injectableValues' configured, can not inject value with id [")));
                }
                objArr[i] = obj;
            }
            return abstractC007508y.A0R(objArr);
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // X.AbstractC04490ai
    public final Object A0A(C0LO c0lo, String str) {
        boolean z;
        AbstractC007508y abstractC007508y = this._fromStringCreator;
        if (abstractC007508y != null) {
            try {
                return abstractC007508y.A0Q(str);
            } catch (Exception | ExceptionInInitializerError e) {
                throw A00(e);
            }
        }
        if (this._fromBooleanCreator != null) {
            String trim = str.trim();
            if (!"true".equals(trim)) {
                z = Constants.CASEFIRST_FALSE.equals(trim) ? false : true;
            }
            return A0B(c0lo, z);
        }
        if (this._cfgEmptyStringsAsObjects && str.length() == 0) {
            return null;
        }
        throw C000200j.A04("Can not instantiate value of type ", this._valueTypeDesc, " from String value; no single-String constructor/factory method");
    }

    @Override // X.AbstractC04490ai
    public final Object A0B(C0LO c0lo, boolean z) {
        try {
            AbstractC007508y abstractC007508y = this._fromBooleanCreator;
            if (abstractC007508y != null) {
                return abstractC007508y.A0Q(Boolean.valueOf(z));
            }
            throw C000200j.A04("Can not instantiate value of type ", this._valueTypeDesc, " from Boolean value; no single-boolean/Boolean-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // X.AbstractC04490ai
    public final Object A0C(C0LO c0lo, Object[] objArr) {
        AbstractC007508y abstractC007508y = this._withArgsCreator;
        if (abstractC007508y == null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P(this._valueTypeDesc, AnonymousClass000.A0g("No with-args constructor for ")));
        }
        try {
            return abstractC007508y.A0R(objArr);
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // X.AbstractC04490ai
    public final String A0D() {
        return this._valueTypeDesc;
    }

    @Override // X.AbstractC04490ai
    public final boolean A0E() {
        return AnonymousClass000.A1T(this._fromBooleanCreator);
    }

    @Override // X.AbstractC04490ai
    public final boolean A0F() {
        return AnonymousClass000.A1T(this._fromDoubleCreator);
    }

    @Override // X.AbstractC04490ai
    public final boolean A0G() {
        return AnonymousClass000.A1T(this._fromIntCreator);
    }

    @Override // X.AbstractC04490ai
    public final boolean A0H() {
        return AnonymousClass000.A1T(this._fromLongCreator);
    }

    @Override // X.AbstractC04490ai
    public final boolean A0I() {
        return AnonymousClass000.A1T(this._withArgsCreator);
    }

    @Override // X.AbstractC04490ai
    public final boolean A0J() {
        return AnonymousClass000.A1T(this._fromStringCreator);
    }

    @Override // X.AbstractC04490ai
    public final boolean A0K() {
        return AnonymousClass000.A1T(this._defaultCreator);
    }

    @Override // X.AbstractC04490ai
    public final boolean A0L() {
        return AnonymousClass000.A1T(this._delegateType);
    }

    public C0KA(C06R c06r, C0LL c0ll) {
        this._cfgEmptyStringsAsObjects = c06r.A0A(C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT);
        this._valueTypeDesc = c0ll.toString();
    }

    private final C0LC A00(Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th instanceof C0LC ? (C0LC) th : new C0LC(C000200j.A0M("Instantiation of ", this._valueTypeDesc, " value failed: ", th), th);
    }

    @Override // X.AbstractC04490ai
    public final C0LL A01(C06R c06r) {
        return this._delegateType;
    }

    @Override // X.AbstractC04490ai
    public final C0AF[] A0M(C06R c06r) {
        return this._constructorArguments;
    }
}
