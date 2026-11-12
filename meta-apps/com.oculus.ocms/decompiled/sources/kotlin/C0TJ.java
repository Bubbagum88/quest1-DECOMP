package kotlin;

import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0TJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TJ extends C0HA implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _cfgEmptyStringsAsObjects;
    public AnonymousClass096[] _constructorArguments;
    public C0CT _defaultCreator;
    public AnonymousClass096[] _delegateArguments;
    public C0CT _delegateCreator;
    public AbstractC02450Tk _delegateType;
    public C0CT _fromBooleanCreator;
    public C0CT _fromDoubleCreator;
    public C0CT _fromIntCreator;
    public C0CT _fromLongCreator;
    public C0CT _fromStringCreator;
    public C0CU _incompleteParameter;
    public final String _valueTypeDesc;
    public C0CT _withArgsCreator;

    @Override // kotlin.C0HA
    public final Object A05(AbstractC02470Tm abstractC02470Tm) throws IOException {
        C0CT c0ct = this._defaultCreator;
        if (c0ct == null) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0Q(this._valueTypeDesc, AnonymousClass000.A0X("No default constructor for ")));
        }
        try {
            return c0ct.A0M();
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C0HA
    public final Object A06(AbstractC02470Tm abstractC02470Tm, double d) throws IOException {
        try {
            C0CT c0ct = this._fromDoubleCreator;
            if (c0ct != null) {
                return c0ct.A0N(Double.valueOf(d));
            }
            throw AnonymousClass008.A00("Can not instantiate value of type ", this._valueTypeDesc, " from Floating-point number; no one-double/Double-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C0HA
    public final Object A07(AbstractC02470Tm abstractC02470Tm, int i) throws IOException {
        try {
            C0CT c0ct = this._fromIntCreator;
            if (c0ct != null) {
                return c0ct.A0N(Integer.valueOf(i));
            }
            C0CT c0ct2 = this._fromLongCreator;
            if (c0ct2 != null) {
                return c0ct2.A0N(Long.valueOf(i));
            }
            throw AnonymousClass008.A00("Can not instantiate value of type ", this._valueTypeDesc, " from Integral number; no single-int-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C0HA
    public final Object A08(AbstractC02470Tm abstractC02470Tm, long j) throws IOException {
        try {
            C0CT c0ct = this._fromLongCreator;
            if (c0ct != null) {
                return c0ct.A0N(Long.valueOf(j));
            }
            throw AnonymousClass008.A00("Can not instantiate value of type ", this._valueTypeDesc, " from Long integral number; no single-long-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C0HA
    public final Object A09(AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        C0CT c0ct = this._delegateCreator;
        if (c0ct == null) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0Q(this._valueTypeDesc, AnonymousClass000.A0X("No delegate constructor for ")));
        }
        try {
            AnonymousClass096[] anonymousClass096Arr = this._delegateArguments;
            if (anonymousClass096Arr == null) {
                return c0ct.A0N(obj);
            }
            int length = anonymousClass096Arr.length;
            Object[] objArr = new Object[length];
            for (int i = 0; i < length; i++) {
                AnonymousClass096 anonymousClass096 = anonymousClass096Arr[i];
                if (anonymousClass096 != null) {
                    throw AnonymousClass000.A0H(AnonymousClass000.A0Q("]", AnonymousClass000.A0W(anonymousClass096._injectableValueId, "No 'injectableValues' configured, can not inject value with id [")));
                }
                objArr[i] = obj;
            }
            return c0ct.A0O(objArr);
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C0HA
    public final Object A0A(AbstractC02470Tm abstractC02470Tm, String str) throws IOException {
        boolean z;
        C0CT c0ct = this._fromStringCreator;
        if (c0ct != null) {
            try {
                return c0ct.A0N(str);
            } catch (Exception | ExceptionInInitializerError e) {
                throw A00(e);
            }
        }
        if (this._fromBooleanCreator != null) {
            String strTrim = str.trim();
            if (!"true".equals(strTrim)) {
                z = "false".equals(strTrim) ? false : true;
            }
            return A0B(abstractC02470Tm, z);
        }
        if (this._cfgEmptyStringsAsObjects && str.length() == 0) {
            return null;
        }
        throw AnonymousClass008.A00("Can not instantiate value of type ", this._valueTypeDesc, " from String value; no single-String constructor/factory method");
    }

    @Override // kotlin.C0HA
    public final Object A0B(AbstractC02470Tm abstractC02470Tm, boolean z) throws IOException {
        try {
            C0CT c0ct = this._fromBooleanCreator;
            if (c0ct != null) {
                return c0ct.A0N(Boolean.valueOf(z));
            }
            throw AnonymousClass008.A00("Can not instantiate value of type ", this._valueTypeDesc, " from Boolean value; no single-boolean/Boolean-arg constructor/factory method");
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C0HA
    public final Object A0C(AbstractC02470Tm abstractC02470Tm, Object[] objArr) throws IOException {
        C0CT c0ct = this._withArgsCreator;
        if (c0ct == null) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0Q(this._valueTypeDesc, AnonymousClass000.A0X("No with-args constructor for ")));
        }
        try {
            return c0ct.A0O(objArr);
        } catch (Exception | ExceptionInInitializerError e) {
            throw A00(e);
        }
    }

    @Override // kotlin.C0HA
    public final boolean A0E() {
        return AnonymousClass000.A1I(this._fromBooleanCreator);
    }

    @Override // kotlin.C0HA
    public final boolean A0F() {
        return AnonymousClass000.A1I(this._fromDoubleCreator);
    }

    @Override // kotlin.C0HA
    public final boolean A0G() {
        return AnonymousClass000.A1I(this._fromIntCreator);
    }

    @Override // kotlin.C0HA
    public final boolean A0H() {
        return AnonymousClass000.A1I(this._fromLongCreator);
    }

    @Override // kotlin.C0HA
    public final boolean A0I() {
        return AnonymousClass000.A1I(this._withArgsCreator);
    }

    @Override // kotlin.C0HA
    public final boolean A0J() {
        return AnonymousClass000.A1I(this._fromStringCreator);
    }

    @Override // kotlin.C0HA
    public final boolean A0K() {
        return AnonymousClass000.A1I(this._defaultCreator);
    }

    @Override // kotlin.C0HA
    public final boolean A0L() {
        return AnonymousClass000.A1I(this._delegateType);
    }

    public C0TJ(C09C c09c, AbstractC02450Tk abstractC02450Tk) {
        EnumC02460Tl enumC02460Tl = EnumC02460Tl.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT;
        this._cfgEmptyStringsAsObjects = AnonymousClass000.A1A(enumC02460Tl.getMask() & c09c._deserFeatures);
        this._valueTypeDesc = abstractC02450Tk.toString();
    }

    private final C02440Ti A00(Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th instanceof C02440Ti ? (C02440Ti) th : new C02440Ti(AnonymousClass008.A0D("Instantiation of ", this._valueTypeDesc, " value failed: ", th.getMessage()), th);
    }

    @Override // kotlin.C0HA
    public final C0CU A02() {
        return this._incompleteParameter;
    }

    @Override // kotlin.C0HA
    public final C0CT A03() {
        return this._defaultCreator;
    }

    @Override // kotlin.C0HA
    public final C0CT A04() {
        return this._delegateCreator;
    }

    @Override // kotlin.C0HA
    public final String A0D() {
        return this._valueTypeDesc;
    }

    @Override // kotlin.C0HA
    public final AbstractC02450Tk A01(C09C c09c) {
        return this._delegateType;
    }

    @Override // kotlin.C0HA
    public final AbstractC01040Ec[] A0M(C09C c09c) {
        return this._constructorArguments;
    }
}
