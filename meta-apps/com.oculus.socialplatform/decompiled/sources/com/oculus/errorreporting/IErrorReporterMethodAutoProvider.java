package com.oculus.errorreporting;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class IErrorReporterMethodAutoProvider extends C24t<IErrorReporter> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public IErrorReporter m144get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return ErrorReporter.getInstance(null);
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
