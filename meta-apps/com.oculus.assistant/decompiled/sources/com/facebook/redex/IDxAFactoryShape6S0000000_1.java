package com.facebook.redex;

import X.C11Q;
import X.C11U;
import X.C11c;
import X.C11e;
import X.C12J;
import X.C130311m;
import X.C130611q;
import X.C130811s;
import X.C131211w;
import X.C131411y;
import com.google.gson.IDxTAdapterShape1S0200000_1;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;
import java.sql.Time;
import java.sql.Timestamp;
import java.util.Date;
import java.util.Map;

/* loaded from: classes2.dex */
public class IDxAFactoryShape6S0000000_1 implements C12J {
    public final int A00;

    public IDxAFactoryShape6S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // X.C12J
    public final C11U A1h(C130311m c130311m, C131211w c131211w) {
        switch (this.A00) {
            case 0:
                Type type = c131211w.A02;
                boolean z = type instanceof GenericArrayType;
                if (!z && (!(type instanceof Class) || !((Class) type).isArray())) {
                    return null;
                }
                Type genericComponentType = z ? ((GenericArrayType) type).getGenericComponentType() : ((Class) type).getComponentType();
                return new C11c(c130311m, C131211w.A00(c130311m, genericComponentType), C131411y.A00(genericComponentType));
            case 1:
                if (c131211w.A01 == Date.class) {
                    return new C11Q();
                }
                return null;
            case 2:
                if (c131211w.A01 == Object.class) {
                    return new C11e(c130311m);
                }
                return null;
            case 3:
                if (c131211w.A01 == java.sql.Date.class) {
                    return new C130611q();
                }
                return null;
            case 4:
                if (c131211w.A01 == Time.class) {
                    return new C130811s();
                }
                return null;
            case 5:
                if (c131211w.A01 == Timestamp.class) {
                    return new IDxTAdapterShape1S0200000_1(this, 0, C131211w.A00(c130311m, Date.class));
                }
                return null;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                final Class cls = c131211w.A01;
                if (!Enum.class.isAssignableFrom(cls) || cls == Enum.class) {
                    return null;
                }
                if (!cls.isEnum()) {
                    cls = cls.getSuperclass();
                }
                return new C11U(cls) { // from class: X.11p
                    public final Map A01 = AnonymousClass000.A0T();
                    public final Map A00 = AnonymousClass000.A0T();

                    @Override // X.C11U
                    public final /* bridge */ /* synthetic */ void A02(C11V c11v, Object obj) {
                        c11v.A09(obj == null ? null : C0S9.A0g(obj, this.A00));
                    }

                    {
                        try {
                            for (Enum r6 : (Enum[]) cls.getEnumConstants()) {
                                String name = r6.name();
                                SerializedName serializedName = (SerializedName) cls.getField(name).getAnnotation(SerializedName.class);
                                if (serializedName != null) {
                                    name = serializedName.value();
                                    for (String str : serializedName.alternate()) {
                                        this.A01.put(str, r6);
                                    }
                                }
                                this.A01.put(name, r6);
                                this.A00.put(r6, name);
                            }
                        } catch (NoSuchFieldException e) {
                            throw C0SA.A0F(e);
                        }
                    }

                    @Override // X.C11U
                    public final /* bridge */ /* synthetic */ Object A01(C11W c11w) {
                        if (c11w.A0F() != AnonymousClass001.A0O) {
                            return this.A01.get(c11w.A0I());
                        }
                        c11w.A0N();
                        return null;
                    }
                };
            default:
                return null;
        }
    }
}
