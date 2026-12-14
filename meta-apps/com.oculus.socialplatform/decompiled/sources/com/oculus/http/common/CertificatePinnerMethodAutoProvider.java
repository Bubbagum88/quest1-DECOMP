package com.oculus.http.common;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass200;
import kotlin.C1zo;
import kotlin.C1zp;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;
import okhttp3.CertificatePinner;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CertificatePinnerMethodAutoProvider extends C24t<CertificatePinner> {
    public CertificatePinner get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return HttpModule.provideCertificatePinner((AnonymousClass200) C1zo.A00(C1zp.A01, this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
