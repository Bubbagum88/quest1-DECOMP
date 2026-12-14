package com.oculus.auth.coreutil;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C1zY;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ProcessUtilsAutoProvider extends C24t<ProcessUtils> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public ProcessUtils m58get() {
        Context A00 = C24t.A00(this);
        try {
            return new ProcessUtils(C1zY.A00(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
