package kotlin;

import java.io.IOException;

/* renamed from: X.2WR, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2WR {
    public final Object A01() throws IOException {
        if (!(this instanceof C11532Vs)) {
            throw C2Mu.A02("Can not instantiate value of type ", A05(), "; no default creator found");
        }
        C11532Vs c11532Vs = (C11532Vs) this;
        AbstractC11592Wf abstractC11592Wf = c11532Vs._defaultCreator;
        if (abstractC11592Wf == null) {
            throw AnonymousClass000.A0J(C003303x.A02("No default constructor for ", c11532Vs._valueTypeDesc));
        }
        try {
            return abstractC11592Wf instanceof C2WA ? ((C2WA) abstractC11592Wf).A00.invoke(null, C08540qd.A1Z()) : ((C2WL) abstractC11592Wf)._constructor.newInstance(C08540qd.A1Z());
        } catch (Exception | ExceptionInInitializerError e) {
            throw C11532Vs.A00(c11532Vs, e);
        }
    }

    public final Object A02(Object obj) throws IOException {
        if (!(this instanceof C11532Vs)) {
            throw C2Mu.A02("Can not instantiate value of type ", A05(), " using delegate");
        }
        C11532Vs c11532Vs = (C11532Vs) this;
        AbstractC11592Wf abstractC11592Wf = c11532Vs._delegateCreator;
        if (abstractC11592Wf == null) {
            throw AnonymousClass000.A0J(C003303x.A02("No delegate constructor for ", c11532Vs._valueTypeDesc));
        }
        try {
            C2WN[] c2wnArr = c11532Vs._delegateArguments;
            if (c2wnArr == null) {
                return abstractC11592Wf.A0L(obj);
            }
            int length = c2wnArr.length;
            Object[] objArr = new Object[length];
            for (int i = 0; i < length; i++) {
                C2WN c2wn = c2wnArr[i];
                if (c2wn != null) {
                    throw AnonymousClass000.A0J(AnonymousClass000.A0U("]", AnonymousClass000.A0d(c2wn._injectableValueId, "No 'injectableValues' configured, can not inject value with id [")));
                }
                objArr[i] = obj;
            }
            return abstractC11592Wf instanceof C2WA ? ((C2WA) abstractC11592Wf).A00.invoke(null, objArr) : ((C2WL) abstractC11592Wf)._constructor.newInstance(objArr);
        } catch (Exception | ExceptionInInitializerError e) {
            throw C11532Vs.A00(c11532Vs, e);
        }
    }

    public final Object A03(String str) throws IOException {
        String str2;
        String strA05;
        String str3;
        boolean z;
        if (this instanceof C11532Vs) {
            C11532Vs c11532Vs = (C11532Vs) this;
            AbstractC11592Wf abstractC11592Wf = c11532Vs._fromStringCreator;
            if (abstractC11592Wf != null) {
                try {
                    return abstractC11592Wf.A0L(str);
                } catch (Exception | ExceptionInInitializerError e) {
                    throw C11532Vs.A00(c11532Vs, e);
                }
            }
            if (c11532Vs._fromBooleanCreator != null) {
                String strTrim = str.trim();
                if (!"true".equals(strTrim)) {
                    z = "false".equals(strTrim) ? false : true;
                }
                return c11532Vs.A04(z);
            }
            if (c11532Vs._cfgEmptyStringsAsObjects && str.length() == 0) {
                return null;
            }
            str2 = "Can not instantiate value of type ";
            strA05 = c11532Vs._valueTypeDesc;
            str3 = " from String value; no single-String constructor/factory method";
        } else {
            str2 = "Can not instantiate value of type ";
            strA05 = A05();
            str3 = " from String value";
        }
        throw C2Mu.A02(str2, strA05, str3);
    }

    public final Object A04(boolean z) throws IOException {
        String str;
        String strA05;
        String str2;
        if (this instanceof C11532Vs) {
            C11532Vs c11532Vs = (C11532Vs) this;
            try {
                AbstractC11592Wf abstractC11592Wf = c11532Vs._fromBooleanCreator;
                if (abstractC11592Wf != null) {
                    return abstractC11592Wf.A0L(Boolean.valueOf(z));
                }
                str = "Can not instantiate value of type ";
                strA05 = c11532Vs._valueTypeDesc;
                str2 = " from Boolean value; no single-boolean/Boolean-arg constructor/factory method";
            } catch (Exception | ExceptionInInitializerError e) {
                throw C11532Vs.A00(c11532Vs, e);
            }
        } else {
            str = "Can not instantiate value of type ";
            strA05 = A05();
            str2 = " from Boolean value";
        }
        throw C2Mu.A02(str, strA05, str2);
    }

    public final String A05() {
        return this instanceof C11532Vs ? ((C11532Vs) this)._valueTypeDesc : C05400hN.class.getName();
    }

    public final boolean A06() {
        return this instanceof C11532Vs ? AnonymousClass000.A1V(((C11532Vs) this)._withArgsCreator) : this instanceof C2Wb;
    }

    public final boolean A07() {
        return AnonymousClass000.A1V(this instanceof C11532Vs ? ((C11532Vs) this)._defaultCreator : null);
    }

    public final boolean A08() {
        if (this instanceof C11532Vs) {
            return AnonymousClass000.A1V(((C11532Vs) this)._delegateType);
        }
        return false;
    }

    public final C2Vn[] A09(C11562Vy c11562Vy) {
        if (this instanceof C11532Vs) {
            return ((C11532Vs) this)._constructorArguments;
        }
        if (!(this instanceof C2Wb)) {
            return null;
        }
        C2WC c2wcA08 = c11562Vy._base._typeFactory.A08(null, Integer.TYPE);
        C2WC c2wcA082 = c11562Vy._base._typeFactory.A08(null, Long.TYPE);
        return new C2WN[]{C2Wb.A00(c11562Vy._base._typeFactory.A08(null, Object.class), "sourceRef", 0), C2Wb.A00(c2wcA082, "byteOffset", 1), C2Wb.A00(c2wcA082, "charOffset", 2), C2Wb.A00(c2wcA08, "lineNr", 3), C2Wb.A00(c2wcA08, "columnNr", 4)};
    }
}
