package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Integer_com_oculus_ossdk_inject_OsSdkVersionMethodAutoProvider extends C24t<Integer> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public Integer m325get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return OsSdkModule.provideOsSdkVersion();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
