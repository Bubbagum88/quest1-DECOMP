package com.oculus.errorreporting;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class IErrorReporterMethodAutoProvider extends AnonymousClass98<IErrorReporter> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return ErrorReporter.A00();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
