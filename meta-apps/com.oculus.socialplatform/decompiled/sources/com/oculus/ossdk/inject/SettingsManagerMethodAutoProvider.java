package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.SettingsManager;
import kotlin.C1zk;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class SettingsManagerMethodAutoProvider extends C24t<SettingsManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public SettingsManager m327get() {
        Context A00 = C24t.A00(this);
        try {
            return OsSdkModule.provideSettingsManager(C1zk.A00(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
