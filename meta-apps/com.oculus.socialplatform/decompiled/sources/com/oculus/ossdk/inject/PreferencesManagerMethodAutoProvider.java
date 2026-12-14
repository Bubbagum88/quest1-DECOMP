package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.PreferencesManager;
import kotlin.C1zk;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class PreferencesManagerMethodAutoProvider extends C24t<PreferencesManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public PreferencesManager m326get() {
        Context A00 = C24t.A00(this);
        try {
            return OsSdkModule.providePreferencesManager(C1zk.A00(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
