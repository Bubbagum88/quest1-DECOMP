package com.oculus.errorreporting;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class IErrorReporterMethodAutoProvider extends C0FC<IErrorReporter> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return ErrorReporter.A00(null);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
