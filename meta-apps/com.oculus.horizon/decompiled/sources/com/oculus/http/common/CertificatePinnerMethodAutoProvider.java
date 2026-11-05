package com.oculus.http.common;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass069;
import kotlin.C08f;
import kotlin.C0UQ;
import kotlin.C0eY;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class CertificatePinnerMethodAutoProvider extends AbstractC008808k<C0eY> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = AbstractC008808k.A00(this);
        try {
            C0UQ.A03(this);
            return HttpModule.A00(AnonymousClass069.A00(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA00);
        }
    }
}
