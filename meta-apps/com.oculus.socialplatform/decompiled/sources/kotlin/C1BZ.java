package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.oculus.qplclient.Utils;
import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.1BZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BZ {
    public final HashMap<String, C0pw> A00 = AnonymousClass001.A0p();
    public final int A01;
    public final C1BO A02;
    public final C0pw[] A03;
    public final Object[] A04;

    public static C1BZ A00(C0qG c0qG, C1BO c1bo, C0pw[] c0pwArr) throws C0qC {
        Object obj;
        int length = c0pwArr.length;
        C0pw[] c0pwArr2 = new C0pw[length];
        Object[] objArr = null;
        for (int i = 0; i < length; i++) {
            C0pw c0pw = c0pwArr[i];
            if (!c0pw.A0K()) {
                c0pw = c0pw.A04(c0qG.A08(c0pw, c0pw.A4b()));
            }
            c0pwArr2[i] = c0pw;
            JsonDeserializer<Object> A02 = c0pw.A02();
            if (A02 == null || (obj = A02.A0O()) == null) {
                if (c0pw.A4b()._class.isPrimitive()) {
                    Class<?> cls = c0pw.A4b()._class;
                    if (cls == Integer.TYPE) {
                        obj = 0;
                    } else if (cls == Long.TYPE) {
                        obj = 0L;
                    } else if (cls == Boolean.TYPE) {
                        obj = Boolean.FALSE;
                    } else if (cls == Double.TYPE) {
                        obj = Double.valueOf(0.0d);
                    } else if (cls == Float.TYPE) {
                        obj = Float.valueOf(Utils.MEMORY_PRESSURE_0);
                    } else if (cls == Byte.TYPE) {
                        obj = (byte) 0;
                    } else if (cls == Short.TYPE) {
                        obj = (short) 0;
                    } else {
                        if (cls != Character.TYPE) {
                            throw AnonymousClass001.A0M(C03K.A0C("Class ", cls.getName(), " is not a primitive type"));
                        }
                        obj = (char) 0;
                    }
                } else {
                    continue;
                }
            }
            if (objArr == null) {
                objArr = new Object[length];
            }
            objArr[i] = obj;
        }
        return new C1BZ(c1bo, c0pwArr2, objArr);
    }

    public final C0pw A01(String str) {
        return this.A00.get(str);
    }

    public final C07171Bb A02(C0qP c0qP, C0qG c0qG, C1BY c1by) {
        C07171Bb c07171Bb = new C07171Bb(c0qP, c0qG, c1by, this.A01);
        C0pw[] c0pwArr = this.A03;
        if (c0pwArr != null) {
            c07171Bb.A03(c0pwArr);
        }
        return c07171Bb;
    }

    public final Object A03(C0qG c0qG, C07171Bb c07171Bb) throws IOException {
        Object obj;
        C1BO c1bo = this.A02;
        Object[] objArr = this.A04;
        if (objArr != null) {
            Object[] objArr2 = c07171Bb.A03;
            int length = objArr2.length;
            for (int i = 0; i < length; i++) {
                if (objArr2[i] == null && (obj = objArr[i]) != null) {
                    objArr2[i] = obj;
                }
            }
        }
        Object A00 = c07171Bb.A00(c0qG, c1bo.A0C(c0qG, c07171Bb.A03));
        for (AbstractC07161Ba abstractC07161Ba = c07171Bb.A00; abstractC07161Ba != null; abstractC07161Ba = abstractC07161Ba.A00) {
            abstractC07161Ba.A00(A00);
        }
        return A00;
    }

    public C1BZ(C1BO c1bo, C0pw[] c0pwArr, Object[] objArr) {
        this.A02 = c1bo;
        int length = c0pwArr.length;
        this.A01 = length;
        C0pw[] c0pwArr2 = null;
        for (int i = 0; i < length; i++) {
            C0pw c0pw = c0pwArr[i];
            this.A00.put(c0pw.A0D(), c0pw);
            if (c0pw.A08() != null) {
                c0pwArr2 = c0pwArr2 == null ? new C0pw[length] : c0pwArr2;
                c0pwArr2[i] = c0pw;
            }
        }
        this.A04 = objArr;
        this.A03 = c0pwArr2;
    }
}
