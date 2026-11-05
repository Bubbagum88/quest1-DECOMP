package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.os.PreferencesManager;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class PreferencesManagerMethodAutoProvider extends AbstractC008808k<PreferencesManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            AnonymousClass065.A01(this);
            return OsSdkModule.A03();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
