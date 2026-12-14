package X;

/* renamed from: X.1HB, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1HB {
    public final Object A01() {
        if (!(this instanceof C1HX)) {
            throw C02000zV.A0a("Can not instantiate value of type ", A05(), "; no default creator found");
        }
        C1HX c1hx = (C1HX) this;
        AbstractC02891Ht abstractC02891Ht = c1hx._defaultCreator;
        if (abstractC02891Ht == null) {
            throw AnonymousClass000.A0Z(C00170Hu.A08("No default constructor for ", c1hx._valueTypeDesc));
        }
        try {
            return abstractC02891Ht instanceof C02751He ? ((C02751He) abstractC02891Ht).A00.invoke(null, C02000zV.A1a()) : ((C02801Hk) abstractC02891Ht)._constructor.newInstance(C02000zV.A1a());
        } catch (Exception | ExceptionInInitializerError e) {
            throw C1HX.A00(c1hx, e);
        }
    }

    public final Object A02(C0eK c0eK, Object obj) {
        if (!(this instanceof C1HX)) {
            throw C02000zV.A0a("Can not instantiate value of type ", A05(), " using delegate");
        }
        C1HX c1hx = (C1HX) this;
        AbstractC02891Ht abstractC02891Ht = c1hx._delegateCreator;
        if (abstractC02891Ht == null) {
            throw AnonymousClass000.A0Z(C00170Hu.A08("No delegate constructor for ", c1hx._valueTypeDesc));
        }
        try {
            C02701Gy[] c02701GyArr = c1hx._delegateArguments;
            if (c02701GyArr == null) {
                return abstractC02891Ht.A0M(obj);
            }
            int length = c02701GyArr.length;
            Object[] objArr = new Object[length];
            for (int i = 0; i < length; i++) {
                C02701Gy c02701Gy = c02701GyArr[i];
                if (c02701Gy != null) {
                    c0eK.A0N(c02701Gy._injectableValueId);
                    throw null;
                }
                objArr[i] = obj;
            }
            return abstractC02891Ht instanceof C02751He ? ((C02751He) abstractC02891Ht).A00.invoke(null, objArr) : ((C02801Hk) abstractC02891Ht)._constructor.newInstance(objArr);
        } catch (Exception | ExceptionInInitializerError e) {
            throw C1HX.A00(c1hx, e);
        }
    }

    public final Object A03(String str) {
        String str2;
        String A05;
        String str3;
        boolean z;
        if (this instanceof C1HX) {
            C1HX c1hx = (C1HX) this;
            AbstractC02891Ht abstractC02891Ht = c1hx._fromStringCreator;
            if (abstractC02891Ht != null) {
                try {
                    return abstractC02891Ht.A0M(str);
                } catch (Exception | ExceptionInInitializerError e) {
                    throw C1HX.A00(c1hx, e);
                }
            }
            if (c1hx._fromBooleanCreator != null) {
                String trim = str.trim();
                if (!"true".equals(trim)) {
                    z = "false".equals(trim) ? false : true;
                }
                return c1hx.A04(z);
            }
            if (c1hx._cfgEmptyStringsAsObjects && str.length() == 0) {
                return null;
            }
            str2 = "Can not instantiate value of type ";
            A05 = c1hx._valueTypeDesc;
            str3 = " from String value; no single-String constructor/factory method";
        } else {
            str2 = "Can not instantiate value of type ";
            A05 = A05();
            str3 = " from String value";
        }
        throw C02000zV.A0a(str2, A05, str3);
    }

    public final Object A04(boolean z) {
        String str;
        String A05;
        String str2;
        if (this instanceof C1HX) {
            C1HX c1hx = (C1HX) this;
            try {
                AbstractC02891Ht abstractC02891Ht = c1hx._fromBooleanCreator;
                if (abstractC02891Ht != null) {
                    return abstractC02891Ht.A0M(Boolean.valueOf(z));
                }
                str = "Can not instantiate value of type ";
                A05 = c1hx._valueTypeDesc;
                str2 = " from Boolean value; no single-boolean/Boolean-arg constructor/factory method";
            } catch (Exception | ExceptionInInitializerError e) {
                throw C1HX.A00(c1hx, e);
            }
        } else {
            str = "Can not instantiate value of type ";
            A05 = A05();
            str2 = " from Boolean value";
        }
        throw C02000zV.A0a(str, A05, str2);
    }

    public final String A05() {
        return this instanceof C1HX ? ((C1HX) this)._valueTypeDesc : C01600vU.class.getName();
    }

    public final boolean A06() {
        return this instanceof C1HX ? AnonymousClass000.A1X(((C1HX) this)._withArgsCreator) : this instanceof C1H0;
    }

    public final boolean A07() {
        return AnonymousClass000.A1X(this instanceof C1HX ? ((C1HX) this)._defaultCreator : null);
    }

    public final boolean A08() {
        if (this instanceof C1HX) {
            return AnonymousClass000.A1X(((C1HX) this)._delegateType);
        }
        return false;
    }

    public final C1Gr[] A09(C01800wQ c01800wQ) {
        if (this instanceof C1HX) {
            return ((C1HX) this)._constructorArguments;
        }
        if (!(this instanceof C1H0)) {
            return null;
        }
        C0eJ A0A = c01800wQ._base._typeFactory.A0A(null, Integer.TYPE);
        C0eJ A0A2 = c01800wQ._base._typeFactory.A0A(null, Long.TYPE);
        return new C02701Gy[]{C1H0.A00(c01800wQ._base._typeFactory.A0A(null, Object.class), "sourceRef", 0), C1H0.A00(A0A2, "byteOffset", 1), C1H0.A00(A0A2, "charOffset", 2), C1H0.A00(A0A, "lineNr", 3), C1H0.A00(A0A, "columnNr", 4)};
    }
}
