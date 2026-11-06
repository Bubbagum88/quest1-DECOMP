package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.PreferencesManager;
import kotlin.C01750Nw;
import kotlin.C09U;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class PreferencesManagerMethodAutoProvider extends C0FC<PreferencesManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA00 = C0FC.A00(this);
        try {
            C01750Nw.A03(this);
            C09U.A01(this);
            return OsSdkModule.A03();
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}
