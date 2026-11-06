package com.oculus.auth.coreutil;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class SettingsUtilsAutoProvider extends C0FC<SettingsUtils> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public SettingsUtils m7get() {
        Context contextA00 = C0FC.A00(this);
        try {
            return new SettingsUtils(C01750Nw.A00(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}
