package kotlin;

import com.fasterxml.jackson.annotation.JsonAutoDetect;
import com.fasterxml.jackson.annotation.JsonBackReference;
import com.fasterxml.jackson.annotation.JsonCreator;
import com.fasterxml.jackson.annotation.JsonFormat;
import com.fasterxml.jackson.annotation.JsonIdentityInfo;
import com.fasterxml.jackson.annotation.JsonIdentityReference;
import com.fasterxml.jackson.annotation.JsonIgnore;
import com.fasterxml.jackson.annotation.JsonIgnoreProperties;
import com.fasterxml.jackson.annotation.JsonManagedReference;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.annotation.JsonSetter;
import com.fasterxml.jackson.annotation.JsonSubTypes;
import com.fasterxml.jackson.annotation.JsonView;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2Vl, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Vl implements InterfaceC05290hB, Serializable {
    public final C2ZU<?> A08(C2Vf c2Vf, C2ZU<?> c2zu) {
        JsonAutoDetect jsonAutoDetect;
        if (!(this instanceof C2Vg) || (jsonAutoDetect = (JsonAutoDetect) c2Vf.A0F(JsonAutoDetect.class)) == null) {
            return c2zu;
        }
        C11672Wo c11672Wo = (C11672Wo) c2zu;
        C2XA c2xa = jsonAutoDetect.getterVisibility();
        if (c2xa == C2XA.DEFAULT) {
            c2xa = C11672Wo.A00._getterMinLevel;
        }
        if (c11672Wo._getterMinLevel != c2xa) {
            c11672Wo = new C11672Wo(c2xa, c11672Wo._isGetterMinLevel, c11672Wo._setterMinLevel, c11672Wo._creatorMinLevel, c11672Wo._fieldMinLevel);
        }
        C2XA c2xaIsGetterVisibility = jsonAutoDetect.isGetterVisibility();
        if (c2xaIsGetterVisibility == C2XA.DEFAULT) {
            c2xaIsGetterVisibility = C11672Wo.A00._isGetterMinLevel;
        }
        if (c11672Wo._isGetterMinLevel != c2xaIsGetterVisibility) {
            c11672Wo = new C11672Wo(c11672Wo._getterMinLevel, c2xaIsGetterVisibility, c11672Wo._setterMinLevel, c11672Wo._creatorMinLevel, c11672Wo._fieldMinLevel);
        }
        C2XA c2xa2 = jsonAutoDetect.setterVisibility();
        if (c2xa2 == C2XA.DEFAULT) {
            c2xa2 = C11672Wo.A00._setterMinLevel;
        }
        if (c11672Wo._setterMinLevel != c2xa2) {
            c11672Wo = new C11672Wo(c11672Wo._getterMinLevel, c11672Wo._isGetterMinLevel, c2xa2, c11672Wo._creatorMinLevel, c11672Wo._fieldMinLevel);
        }
        C2XA c2xaCreatorVisibility = jsonAutoDetect.creatorVisibility();
        if (c2xaCreatorVisibility == C2XA.DEFAULT) {
            c2xaCreatorVisibility = C11672Wo.A00._creatorMinLevel;
        }
        if (c11672Wo._creatorMinLevel != c2xaCreatorVisibility) {
            c11672Wo = new C11672Wo(c11672Wo._getterMinLevel, c11672Wo._isGetterMinLevel, c11672Wo._setterMinLevel, c2xaCreatorVisibility, c11672Wo._fieldMinLevel);
        }
        C2XA c2xaFieldVisibility = jsonAutoDetect.fieldVisibility();
        if (c2xaFieldVisibility == C2XA.DEFAULT) {
            c2xaFieldVisibility = C11672Wo.A00._fieldMinLevel;
        }
        return c11672Wo._fieldMinLevel != c2xaFieldVisibility ? new C11672Wo(c11672Wo._getterMinLevel, c11672Wo._isGetterMinLevel, c11672Wo._setterMinLevel, c11672Wo._creatorMinLevel, c2xaFieldVisibility) : c11672Wo;
    }

    public static JsonDeserialize A01(C2XN c2xn) {
        return (JsonDeserialize) c2xn.A0F(JsonDeserialize.class);
    }

    @java.lang.Deprecated
    private final C2IL A03(AbstractC11742Xm abstractC11742Xm) {
        if (this instanceof C2Vg) {
            return A03(abstractC11742Xm);
        }
        return null;
    }

    @java.lang.Deprecated
    private final String A0A(C2WG c2wg) {
        if (!(this instanceof C2Vg)) {
            return null;
        }
        JsonProperty jsonProperty = (JsonProperty) c2wg.A0F(JsonProperty.class);
        if (jsonProperty != null) {
            return jsonProperty.value();
        }
        if (c2wg.A0F(JsonDeserialize.class) == null && c2wg.A0F(JsonView.class) == null && c2wg.A0F(JsonBackReference.class) == null && c2wg.A0F(JsonManagedReference.class) == null) {
            return null;
        }
        return "";
    }

    @java.lang.Deprecated
    private final String A0B(C2WA c2wa) {
        if (!(this instanceof C2Vg)) {
            return null;
        }
        JsonSetter jsonSetter = (JsonSetter) c2wa.A0F(JsonSetter.class);
        if (jsonSetter != null) {
            return jsonSetter.value();
        }
        JsonProperty jsonProperty = (JsonProperty) c2wa.A0F(JsonProperty.class);
        if (jsonProperty != null) {
            return jsonProperty.value();
        }
        if (c2wa.A0F(JsonDeserialize.class) == null && c2wa.A0F(JsonView.class) == null && c2wa.A0F(JsonBackReference.class) == null && c2wa.A0F(JsonManagedReference.class) == null) {
            return null;
        }
        return "";
    }

    public final C2IL A02(C2XN c2xn) {
        if (!(this instanceof C2Vg)) {
            if (c2xn instanceof AbstractC11742Xm) {
                return A03((AbstractC11742Xm) c2xn);
            }
            return null;
        }
        JsonFormat jsonFormat = (JsonFormat) c2xn.A0F(JsonFormat.class);
        if (jsonFormat == null) {
            return null;
        }
        return new C2IL(jsonFormat.shape(), jsonFormat.pattern(), jsonFormat.locale(), jsonFormat.timezone());
    }

    public final C11982Yz A04(AbstractC11742Xm abstractC11742Xm) {
        String strValue;
        Integer num;
        if (!(this instanceof C2Vg)) {
            return null;
        }
        JsonManagedReference jsonManagedReference = (JsonManagedReference) abstractC11742Xm.A0F(JsonManagedReference.class);
        if (jsonManagedReference != null) {
            strValue = jsonManagedReference.value();
            num = AnonymousClass004.A00;
        } else {
            JsonBackReference jsonBackReference = (JsonBackReference) abstractC11742Xm.A0F(JsonBackReference.class);
            if (jsonBackReference == null) {
                return null;
            }
            strValue = jsonBackReference.value();
            num = AnonymousClass004.A01;
        }
        return new C11982Yz(strValue, num);
    }

    public final C11782Xx A05(C2XN c2xn) {
        C11782Xx c11782Xx;
        String strA0A;
        C2WO c2wo;
        JsonProperty jsonProperty;
        if (this instanceof C2Vg) {
            c11782Xx = null;
            if (c2xn instanceof C2WG) {
                strA0A = A0A((C2WG) c2xn);
            } else if (c2xn instanceof C2WA) {
                strA0A = A0B((C2WA) c2xn);
            } else {
                if (!(c2xn instanceof C2WO) || (c2wo = (C2WO) c2xn) == null || (jsonProperty = (JsonProperty) c2wo.A0F(JsonProperty.class)) == null) {
                    return null;
                }
                strA0A = jsonProperty.value();
            }
        } else {
            c11782Xx = null;
            if (!(c2xn instanceof C2WG)) {
                if (!(c2xn instanceof C2WA)) {
                    return c2xn instanceof C2WO ? null : null;
                }
                strA0A = A0B((C2WA) c2xn);
            }
            strA0A = A0A((C2WG) c2xn);
        }
        return strA0A != null ? strA0A.length() == 0 ? C11782Xx.A01 : new C11782Xx(strA0A) : c11782Xx;
    }

    public final C2X5 A06(C2XN c2xn) {
        JsonIdentityInfo jsonIdentityInfo;
        if (!(this instanceof C2Vg) || (jsonIdentityInfo = (JsonIdentityInfo) c2xn.A0F(JsonIdentityInfo.class)) == null || jsonIdentityInfo.generator() == C2Th.class) {
            return null;
        }
        return new C2X5(jsonIdentityInfo.scope(), jsonIdentityInfo.generator(), jsonIdentityInfo.property(), false);
    }

    public final C2X5 A07(C2XN c2xn, C2X5 c2x5) {
        JsonIdentityReference jsonIdentityReference;
        boolean zAlwaysAsId;
        return (!(this instanceof C2Vg) || (jsonIdentityReference = (JsonIdentityReference) c2xn.A0F(JsonIdentityReference.class)) == null || c2x5.A03 == (zAlwaysAsId = jsonIdentityReference.alwaysAsId())) ? c2x5 : new C2X5(c2x5.A01, c2x5.A00, c2x5.A02, zAlwaysAsId);
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A09(kotlin.AbstractC11742Xm r3) {
        /*
            r2 = this;
            boolean r0 = r2 instanceof kotlin.C2Vg
            if (r0 == 0) goto L33
            java.lang.Class<com.fasterxml.jackson.annotation.JacksonInject> r0 = com.fasterxml.jackson.annotation.JacksonInject.class
            java.lang.annotation.Annotation r0 = r3.A0F(r0)
            com.fasterxml.jackson.annotation.JacksonInject r0 = (com.fasterxml.jackson.annotation.JacksonInject) r0
            if (r0 == 0) goto L33
            java.lang.String r1 = r0.value()
            int r0 = r1.length()
            if (r0 != 0) goto L2d
            boolean r0 = r3 instanceof kotlin.C2WA
            if (r0 == 0) goto L2e
            r1 = r3
            X.2WA r1 = (kotlin.C2WA) r1
            int r0 = r1.A0O()
            if (r0 == 0) goto L2e
            java.lang.Class r0 = r1.A0P()
        L29:
            java.lang.String r1 = r0.getName()
        L2d:
            return r1
        L2e:
            java.lang.Class r0 = r3.A0D()
            goto L29
        L33:
            r1 = 0
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Vl.A09(X.2Xm):java.lang.Object");
    }

    public final List<C2XC> A0C(C2XN c2xn) {
        JsonSubTypes jsonSubTypes;
        if (!(this instanceof C2Vg) || (jsonSubTypes = (JsonSubTypes) c2xn.A0F(JsonSubTypes.class)) == null) {
            return null;
        }
        JsonSubTypes.Type[] typeArrValue = jsonSubTypes.value();
        ArrayList arrayListA0k = AnonymousClass000.A0k(typeArrValue.length);
        for (JsonSubTypes.Type type : typeArrValue) {
            arrayListA0k.add(new C2XC(type.value(), type.name()));
        }
        return arrayListA0k;
    }

    public final boolean A0D(C2XN c2xn) {
        if (this instanceof C2Vg) {
            return AnonymousClass000.A1V(c2xn.A0F(JsonCreator.class));
        }
        return false;
    }

    public final boolean A0E(AbstractC11742Xm abstractC11742Xm) {
        JsonIgnore jsonIgnore;
        return (this instanceof C2Vg) && (jsonIgnore = (JsonIgnore) abstractC11742Xm.A0F(JsonIgnore.class)) != null && jsonIgnore.value();
    }

    public final String[] A0F(C2XN c2xn) {
        JsonIgnoreProperties jsonIgnoreProperties;
        if (!(this instanceof C2Vg) || (jsonIgnoreProperties = (JsonIgnoreProperties) c2xn.A0F(JsonIgnoreProperties.class)) == null) {
            return null;
        }
        return jsonIgnoreProperties.value();
    }
}
