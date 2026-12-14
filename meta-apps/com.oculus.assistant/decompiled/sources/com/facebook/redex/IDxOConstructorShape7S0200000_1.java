package com.facebook.redex;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0SA;
import X.C11b;
import X.C12L;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.EnumSet;

/* loaded from: classes2.dex */
public class IDxOConstructorShape7S0200000_1 implements C11b {
    public Object A00;
    public Object A01;
    public final int A02;

    public IDxOConstructorShape7S0200000_1(Object obj, int i, Object obj2) {
        this.A02 = i;
        this.A00 = obj;
        this.A01 = obj2;
    }

    @Override // X.C11b
    public final Object A1c() {
        if (this.A02 != 0) {
            Type type = (Type) this.A01;
            if (!(type instanceof ParameterizedType)) {
                throw new C12L(AnonymousClass002.A02("Invalid EnumSet type: ", type.toString()));
            }
            Type type2 = ((ParameterizedType) type).getActualTypeArguments()[0];
            if (type2 instanceof Class) {
                return EnumSet.noneOf((Class) type2);
            }
            throw new C12L(AnonymousClass002.A02("Invalid EnumSet type: ", type.toString()));
        }
        try {
            return ((Constructor) this.A01).newInstance(null);
        } catch (IllegalAccessException e) {
            throw C0SA.A0F(e);
        } catch (InstantiationException e2) {
            StringBuilder A0N = AnonymousClass000.A0N("Failed to invoke ");
            A0N.append(this.A01);
            throw new RuntimeException(AnonymousClass000.A0G(" with no args", A0N), e2);
        } catch (InvocationTargetException e3) {
            StringBuilder A0N2 = AnonymousClass000.A0N("Failed to invoke ");
            A0N2.append(this.A01);
            throw new RuntimeException(AnonymousClass000.A0G(" with no args", A0N2), e3.getTargetException());
        }
    }
}
