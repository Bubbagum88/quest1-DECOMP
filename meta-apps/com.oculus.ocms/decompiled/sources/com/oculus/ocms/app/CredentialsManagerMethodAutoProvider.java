package com.oculus.ocms.app;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.auth.credentials.CredentialsManager;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0xV;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class CredentialsManagerMethodAutoProvider extends C0FC<CredentialsManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return (OCMSCredentialsManager) C02660Uo.A00(C0xV.A4d);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
