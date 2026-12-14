package com.facebook.redex;

import X.AnonymousClass000;
import X.C01690Gq;
import X.C03850Yw;
import X.C04000Zo;
import X.C0J4;
import android.content.Context;
import com.facebook.react.bridge.ReadableMap;
import java.util.Arrays;
import java.util.Collections;
import java.util.function.Function;

/* loaded from: classes.dex */
public class IDxFunctionShape15S0100000 implements Function {
    public Object A00;
    public final int A01;

    public IDxFunctionShape15S0100000(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        switch (this.A01) {
            case 0:
                return ((ReadableMap) this.A00).getString((String) obj);
            case 1:
                return Double.valueOf(((ReadableMap) this.A00).getDouble((String) obj));
            default:
                C03850Yw c03850Yw = (C03850Yw) obj;
                Context context = ((C04000Zo) this.A00).A00.getContext();
                if (context == null) {
                    throw AnonymousClass000.A0G("Null context");
                }
                int i = c03850Yw.A00;
                String[] A04 = C0J4.A04(context, i);
                return new C01690Gq(C0J4.A02(context, A04), null, null, Collections.unmodifiableList(Arrays.asList(A04)), i);
        }
    }
}
