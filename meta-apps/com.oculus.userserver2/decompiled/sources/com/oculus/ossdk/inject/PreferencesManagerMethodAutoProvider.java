package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.PreferencesManager;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C7A;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class PreferencesManagerMethodAutoProvider extends AnonymousClass98<PreferencesManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            C7A.A01(this);
            return OsSdkModule.A03();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
