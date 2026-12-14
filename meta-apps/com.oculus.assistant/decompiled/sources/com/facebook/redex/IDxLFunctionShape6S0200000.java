package com.facebook.redex;

import X.C0E5;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public class IDxLFunctionShape6S0200000 implements C0E5 {
    public Object A00;
    public Object A01;
    public final int A02;

    public IDxLFunctionShape6S0200000(Object obj, Method method, int i) {
        this.A02 = i;
        if (i != 0) {
            this.A01 = method;
            this.A00 = obj;
        } else {
            this.A00 = method;
            this.A01 = obj;
        }
    }
}
