package X;

/* renamed from: X.1Ak, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Ak {
    public final Object A01() {
        if (!(this instanceof C1AA)) {
            throw AnonymousClass135.A01("Can not instantiate value of type ", A05(), "; no default creator found");
        }
        C1AA c1aa = (C1AA) this;
        C1AM c1am = c1aa._defaultCreator;
        if (c1am == null) {
            throw AnonymousClass000.A0A(AnonymousClass002.A02("No default constructor for ", c1aa._valueTypeDesc));
        }
        try {
            return c1am instanceof C1AC ? ((C1AC) c1am).A00.invoke(null, new Object[0]) : ((C1AW) c1am)._constructor.newInstance(new Object[0]);
        } catch (Exception | ExceptionInInitializerError e) {
            throw C1AA.A00(c1aa, e);
        }
    }

    public final Object A02(Object obj) {
        if (!(this instanceof C1AA)) {
            throw AnonymousClass135.A01("Can not instantiate value of type ", A05(), " using delegate");
        }
        C1AA c1aa = (C1AA) this;
        C1AM c1am = c1aa._delegateCreator;
        if (c1am == null) {
            throw AnonymousClass000.A0A(AnonymousClass002.A02("No delegate constructor for ", c1aa._valueTypeDesc));
        }
        try {
            C13981Au[] c13981AuArr = c1aa._delegateArguments;
            if (c13981AuArr == null) {
                return c1am.A0O(obj);
            }
            int length = c13981AuArr.length;
            Object[] objArr = new Object[length];
            for (int i = 0; i < length; i++) {
                C13981Au c13981Au = c13981AuArr[i];
                if (c13981Au != null) {
                    throw AnonymousClass000.A0A(AnonymousClass000.A0G("]", AnonymousClass000.A0M(c13981Au._injectableValueId, "No 'injectableValues' configured, can not inject value with id [")));
                }
                objArr[i] = obj;
            }
            return c1am instanceof C1AC ? ((C1AC) c1am).A00.invoke(null, objArr) : ((C1AW) c1am)._constructor.newInstance(objArr);
        } catch (Exception | ExceptionInInitializerError e) {
            throw C1AA.A00(c1aa, e);
        }
    }

    public final Object A03(String str) {
        String str2;
        String A05;
        String str3;
        boolean z;
        if (this instanceof C1AA) {
            C1AA c1aa = (C1AA) this;
            C1AM c1am = c1aa._fromStringCreator;
            if (c1am != null) {
                try {
                    return c1am.A0O(str);
                } catch (Exception | ExceptionInInitializerError e) {
                    throw C1AA.A00(c1aa, e);
                }
            }
            if (c1aa._fromBooleanCreator != null) {
                String trim = str.trim();
                if (!"true".equals(trim)) {
                    z = "false".equals(trim) ? false : true;
                }
                return c1aa.A04(z);
            }
            if (c1aa._cfgEmptyStringsAsObjects && str.length() == 0) {
                return null;
            }
            str2 = "Can not instantiate value of type ";
            A05 = c1aa._valueTypeDesc;
            str3 = " from String value; no single-String constructor/factory method";
        } else {
            str2 = "Can not instantiate value of type ";
            A05 = A05();
            str3 = " from String value";
        }
        throw AnonymousClass135.A01(str2, A05, str3);
    }

    public final Object A04(boolean z) {
        String str;
        String A05;
        String str2;
        if (this instanceof C1AA) {
            C1AA c1aa = (C1AA) this;
            try {
                C1AM c1am = c1aa._fromBooleanCreator;
                if (c1am != null) {
                    return c1am.A0O(Boolean.valueOf(z));
                }
                str = "Can not instantiate value of type ";
                A05 = c1aa._valueTypeDesc;
                str2 = " from Boolean value; no single-boolean/Boolean-arg constructor/factory method";
            } catch (Exception | ExceptionInInitializerError e) {
                throw C1AA.A00(c1aa, e);
            }
        } else {
            str = "Can not instantiate value of type ";
            A05 = A05();
            str2 = " from Boolean value";
        }
        throw AnonymousClass135.A01(str, A05, str2);
    }

    public final String A05() {
        return this instanceof C1AA ? ((C1AA) this)._valueTypeDesc : AnonymousClass136.class.getName();
    }

    public final boolean A06() {
        return this instanceof C1AA ? AnonymousClass000.A0l(((C1AA) this)._withArgsCreator) : this instanceof C13971At;
    }

    public final boolean A07() {
        return AnonymousClass000.A0l(this instanceof C1AA ? ((C1AA) this)._defaultCreator : null);
    }

    public final boolean A08() {
        if (this instanceof C1AA) {
            return AnonymousClass000.A0l(((C1AA) this)._delegateType);
        }
        return false;
    }

    public final C1A5[] A09(C13941An c13941An) {
        if (this instanceof C1AA) {
            return ((C1AA) this)._constructorArguments;
        }
        if (!(this instanceof C13971At)) {
            return null;
        }
        C1AR A09 = c13941An._base._typeFactory.A09(null, Integer.TYPE);
        C1AR A092 = c13941An._base._typeFactory.A09(null, Long.TYPE);
        return new C13981Au[]{C13971At.A00(c13941An._base._typeFactory.A09(null, Object.class), "sourceRef", 0), C13971At.A00(A092, "byteOffset", 1), C13971At.A00(A092, "charOffset", 2), C13971At.A00(A09, "lineNr", 3), C13971At.A00(A09, "columnNr", 4)};
    }
}
