package com.oculus.http.common;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.socketconfig.SocketConfigModule;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass069;
import kotlin.C08f;
import kotlin.C0BX;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class OkHttpClientMethodAutoProvider extends AbstractC008808k<C0BX> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = AbstractC008808k.A00(this);
        try {
            C0UQ.A03(this);
            SocketConfigModule.A01(this);
            return HttpModule.A06(AnonymousClass069.A00(this), HttpModule.A01(this), HttpModule.A05(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA00);
        }
    }
}
