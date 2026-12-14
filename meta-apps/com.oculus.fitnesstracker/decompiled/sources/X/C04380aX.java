package X;

import com.facebook.react.uimanager.BaseViewManager;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.HashMap;

/* renamed from: X.0aX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04380aX {
    public final HashMap A00 = AnonymousClass000.A0j();
    public final int A01;
    public final AbstractC04490ai A02;
    public final C0AF[] A03;
    public final Object[] A04;

    public static C04380aX A00(C0LO c0lo, AbstractC04490ai abstractC04490ai, C0AF[] c0afArr) {
        Object obj;
        int length = c0afArr.length;
        C0AF[] c0afArr2 = new C0AF[length];
        Object[] objArr = null;
        for (int i = 0; i < length; i++) {
            C0AF c0af = c0afArr[i];
            JsonDeserializer jsonDeserializer = c0af._valueDeserializer;
            if (jsonDeserializer == null || jsonDeserializer == C0AF.A01) {
                c0af = c0af.A02(c0lo.A08(c0af, c0af._type));
            }
            c0afArr2[i] = c0af;
            JsonDeserializer jsonDeserializer2 = c0af._valueDeserializer;
            if (jsonDeserializer2 == C0AF.A01 || jsonDeserializer2 == null || (obj = jsonDeserializer2.A0M()) == null) {
                if (c0af._type._class.isPrimitive()) {
                    Class cls = c0af._type._class;
                    if (cls == Integer.TYPE) {
                        obj = 0;
                    } else if (cls == Long.TYPE) {
                        obj = 0L;
                    } else if (cls == Boolean.TYPE) {
                        obj = Boolean.FALSE;
                    } else if (cls == Double.TYPE) {
                        obj = Double.valueOf(0.0d);
                    } else if (cls == Float.TYPE) {
                        obj = Float.valueOf(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                    } else if (cls == Byte.TYPE) {
                        obj = (byte) 0;
                    } else if (cls == Short.TYPE) {
                        obj = (short) 0;
                    } else {
                        if (cls != Character.TYPE) {
                            throw AnonymousClass000.A0E(C000200j.A0H("Class ", cls.getName(), " is not a primitive type"));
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
        return new C04380aX(abstractC04490ai, c0afArr2, objArr);
    }

    public final C04360aV A01(C0MK c0mk, C0LO c0lo, C04390aY c04390aY) {
        C04360aV c04360aV = new C04360aV(c0mk, c0lo, c04390aY, this.A01);
        C0AF[] c0afArr = this.A03;
        if (c0afArr != null) {
            for (C0AF c0af : c0afArr) {
                if (c0af != null) {
                    throw AnonymousClass000.A0G(AnonymousClass000.A0P("]", AnonymousClass000.A0f(c0af.A04(), "No 'injectableValues' configured, can not inject value with id [")));
                }
            }
        }
        return c04360aV;
    }

    public final Object A02(C0LO c0lo, C04360aV c04360aV) {
        Object obj;
        Object obj2;
        AbstractC04490ai abstractC04490ai = this.A02;
        Object[] objArr = this.A04;
        if (objArr != null) {
            Object[] objArr2 = c04360aV.A05;
            int length = objArr2.length;
            for (int i = 0; i < length; i++) {
                if (objArr2[i] == null && (obj2 = objArr[i]) != null) {
                    objArr2[i] = obj2;
                }
            }
        }
        Object A0C = abstractC04490ai.A0C(c0lo, c04360aV.A05);
        C04390aY c04390aY = c04360aV.A04;
        if (c04390aY != null && (obj = c04360aV.A02) != null) {
            c0lo.A0I(c04390aY.generator, obj).A00(A0C);
            C0AF c0af = c04390aY.idProperty;
            if (c0af != null) {
                A0C = c0af.A07(A0C, c04360aV.A02);
            }
        }
        for (AbstractC04370aW abstractC04370aW = c04360aV.A01; abstractC04370aW != null; abstractC04370aW = abstractC04370aW.A00) {
            abstractC04370aW.A00(A0C);
        }
        return A0C;
    }

    public C04380aX(AbstractC04490ai abstractC04490ai, C0AF[] c0afArr, Object[] objArr) {
        this.A02 = abstractC04490ai;
        int length = c0afArr.length;
        this.A01 = length;
        C0AF[] c0afArr2 = null;
        for (int i = 0; i < length; i++) {
            C0AF c0af = c0afArr[i];
            this.A00.put(c0af._propName, c0af);
            if (c0af.A04() != null) {
                c0afArr2 = c0afArr2 == null ? new C0AF[length] : c0afArr2;
                c0afArr2[i] = c0af;
            }
        }
        this.A04 = objArr;
        this.A03 = c0afArr2;
    }
}
