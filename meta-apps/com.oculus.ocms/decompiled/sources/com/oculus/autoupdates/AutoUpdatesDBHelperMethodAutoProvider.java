package com.oculus.autoupdates;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.autoupdates.database.AutoUpdatesDBHelper;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0xV;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class AutoUpdatesDBHelperMethodAutoProvider extends C0FC<AutoUpdatesDBHelper> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            return new AutoUpdatesDBHelper(C0xV.A00(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
