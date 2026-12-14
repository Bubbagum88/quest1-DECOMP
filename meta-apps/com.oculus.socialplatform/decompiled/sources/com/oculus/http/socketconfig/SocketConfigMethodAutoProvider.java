package com.oculus.http.socketconfig;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass202;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class SocketConfigMethodAutoProvider extends C24t<AnonymousClass202> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public AnonymousClass202 m199get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return new OculusSocketConfig();
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
