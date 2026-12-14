package kotlin;

import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0pm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05220pm extends C1BO implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _cfgEmptyStringsAsObjects;
    public C0HX[] _constructorArguments;
    public C0Ge _defaultCreator;
    public C0HX[] _delegateArguments;
    public C0Ge _delegateCreator;
    public C0qE _delegateType;
    public C0Ge _fromBooleanCreator;
    public C0Ge _fromDoubleCreator;
    public C0Ge _fromIntCreator;
    public C0Ge _fromLongCreator;
    public C0Ge _fromStringCreator;
    public C0Gf _incompleteParameter;
    public final String _valueTypeDesc;
    public C0Ge _withArgsCreator;

    @Override // kotlin.C1BO
    public final Object A05(C0qG c0qG) throws IOException, C19n {
        C0Ge c0Ge = this._defaultCreator;
        if (c0Ge == null) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(this._valueTypeDesc, AnonymousClass001.A0i("No default constructor for ")));
        }
        try {
            return c0Ge.A0U();
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C1BO
    public final Object A06(C0qG c0qG, double d) throws IOException, C19n {
        try {
            C0Ge c0Ge = this._fromDoubleCreator;
            if (c0Ge != null) {
                return c0Ge.A0V(Double.valueOf(d));
            }
            throw C03K.A00("Can not instantiate value of type ", this._valueTypeDesc, " from Floating-point number; no one-double/Double-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C1BO
    public final Object A07(C0qG c0qG, int i) throws IOException, C19n {
        try {
            C0Ge c0Ge = this._fromIntCreator;
            if (c0Ge != null) {
                return c0Ge.A0V(Integer.valueOf(i));
            }
            C0Ge c0Ge2 = this._fromLongCreator;
            if (c0Ge2 != null) {
                return c0Ge2.A0V(Long.valueOf(i));
            }
            throw C03K.A00("Can not instantiate value of type ", this._valueTypeDesc, " from Integral number; no single-int-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C1BO
    public final Object A08(C0qG c0qG, long j) throws IOException, C19n {
        try {
            C0Ge c0Ge = this._fromLongCreator;
            if (c0Ge != null) {
                return c0Ge.A0V(Long.valueOf(j));
            }
            throw C03K.A00("Can not instantiate value of type ", this._valueTypeDesc, " from Long integral number; no single-long-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C1BO
    public final Object A09(C0qG c0qG, Object obj) throws IOException, C19n {
        C0Ge c0Ge = this._delegateCreator;
        if (c0Ge == null) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(this._valueTypeDesc, AnonymousClass001.A0i("No delegate constructor for ")));
        }
        try {
            C0HX[] c0hxArr = this._delegateArguments;
            if (c0hxArr == null) {
                return c0Ge.A0V(obj);
            }
            int length = c0hxArr.length;
            Object[] objArr = new Object[length];
            for (int i = 0; i < length; i++) {
                C0HX c0hx = c0hxArr[i];
                if (c0hx != null) {
                    throw AnonymousClass001.A0N(AnonymousClass001.A0Z("]", AnonymousClass001.A0h(c0hx.A08(), "No 'injectableValues' configured, can not inject value with id [")));
                }
                objArr[i] = obj;
            }
            return c0Ge.A0W(objArr);
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C1BO
    public final Object A0A(C0qG c0qG, String str) throws IOException, C19n {
        boolean z;
        C0Ge c0Ge = this._fromStringCreator;
        if (c0Ge != null) {
            try {
                return c0Ge.A0V(str);
            } catch (Exception | ExceptionInInitializerError e) {
                throw A00(e);
            }
        }
        if (this._fromBooleanCreator != null) {
            String trim = str.trim();
            if (!"true".equals(trim)) {
                z = "false".equals(trim) ? false : true;
            }
            return A0B(c0qG, z);
        }
        if (this._cfgEmptyStringsAsObjects && str.length() == 0) {
            return null;
        }
        throw C03K.A00("Can not instantiate value of type ", this._valueTypeDesc, " from String value; no single-String constructor/factory method");
    }

    @Override // kotlin.C1BO
    public final Object A0B(C0qG c0qG, boolean z) throws IOException, C19n {
        try {
            C0Ge c0Ge = this._fromBooleanCreator;
            if (c0Ge != null) {
                return c0Ge.A0V(Boolean.valueOf(z));
            }
            throw C03K.A00("Can not instantiate value of type ", this._valueTypeDesc, " from Boolean value; no single-boolean/Boolean-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C1BO
    public final Object A0C(C0qG c0qG, Object[] objArr) throws IOException, C19n {
        C0Ge c0Ge = this._withArgsCreator;
        if (c0Ge == null) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(this._valueTypeDesc, AnonymousClass001.A0i("No with-args constructor for ")));
        }
        try {
            return c0Ge.A0W(objArr);
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C1BO
    public final boolean A0E() {
        return AnonymousClass001.A1W(this._fromBooleanCreator);
    }

    @Override // kotlin.C1BO
    public final boolean A0F() {
        return AnonymousClass001.A1W(this._fromDoubleCreator);
    }

    @Override // kotlin.C1BO
    public final boolean A0G() {
        return AnonymousClass001.A1W(this._fromIntCreator);
    }

    @Override // kotlin.C1BO
    public final boolean A0H() {
        return AnonymousClass001.A1W(this._fromLongCreator);
    }

    @Override // kotlin.C1BO
    public final boolean A0I() {
        return AnonymousClass001.A1W(this._withArgsCreator);
    }

    @Override // kotlin.C1BO
    public final boolean A0J() {
        return AnonymousClass001.A1W(this._fromStringCreator);
    }

    @Override // kotlin.C1BO
    public final boolean A0K() {
        return AnonymousClass001.A1W(this._defaultCreator);
    }

    @Override // kotlin.C1BO
    public final boolean A0L() {
        return AnonymousClass001.A1W(this._delegateType);
    }

    public final void A0N(C0qE c0qE, C0Ge c0Ge, C0Ge c0Ge2, C0Ge c0Ge3, C0HX[] c0hxArr, C0HX[] c0hxArr2) {
        this._defaultCreator = c0Ge;
        this._delegateCreator = c0Ge2;
        this._delegateType = c0qE;
        this._delegateArguments = c0hxArr;
        this._withArgsCreator = c0Ge3;
        this._constructorArguments = c0hxArr2;
    }

    public C05220pm(C07p c07p, C0qE c0qE) {
        C0qF c0qF = C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT;
        this._cfgEmptyStringsAsObjects = AnonymousClass001.A1O(c0qF.getMask() & c07p._deserFeatures);
        this._valueTypeDesc = c0qE.toString();
    }

    private final C0qC A00(Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th instanceof C0qC ? (C0qC) th : new C0qC(C03K.A0E("Instantiation of ", this._valueTypeDesc, " value failed: ", th.getMessage()), th);
    }

    @Override // kotlin.C1BO
    public final C0Gf A02() {
        return this._incompleteParameter;
    }

    @Override // kotlin.C1BO
    public final C0Ge A03() {
        return this._defaultCreator;
    }

    @Override // kotlin.C1BO
    public final C0Ge A04() {
        return this._delegateCreator;
    }

    @Override // kotlin.C1BO
    public final String A0D() {
        return this._valueTypeDesc;
    }

    @Override // kotlin.C1BO
    public final C0qE A01(C07p c07p) {
        return this._delegateType;
    }

    @Override // kotlin.C1BO
    public final C0pw[] A0M(C07p c07p) {
        return this._constructorArguments;
    }
}
