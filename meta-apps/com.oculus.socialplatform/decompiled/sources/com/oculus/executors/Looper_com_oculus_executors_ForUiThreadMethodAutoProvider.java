package com.oculus.executors;

import android.content.Context;
import android.os.Looper;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Looper_com_oculus_executors_ForUiThreadMethodAutoProvider extends C24t<Looper> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public Looper m146get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return Looper.getMainLooper();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
