package com.oculus.auth.coreutil;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class ProcessUtilsAutoProvider extends C0FC<ProcessUtils> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public ProcessUtils m6get() {
        Context contextA00 = C0FC.A00(this);
        try {
            return new ProcessUtils(C01750Nw.A00(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}
