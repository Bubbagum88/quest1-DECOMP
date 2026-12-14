package com.oculus.http.common;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;
import okhttp3.ConnectionSpec;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ConnectionSpecMethodAutoProvider extends C24t<ConnectionSpec> {
    public ConnectionSpec get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return HttpModule.provideConnetionSpec();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
