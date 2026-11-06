package com.facebook.gk.sessionless;

import android.content.Context;
import com.facebook.gk.store.GatekeeperWriter;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.InjectorModule;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C04780kz;
import kotlin.C0FD;
import kotlin.C0NK;
import kotlin.C0xV;

@DoNotStrip
@InjectorModule
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GkSessionlessModule extends C0FD {

    @DoNotStrip
    public static class GkSessionlessModuleSelendroidInjector implements C0NK {
        public final Context A00;

        @DoNotStrip
        public GatekeeperWriter getGatekeeperWriter() {
            return (GatekeeperWriter) C04780kz.A0k(this.A00, C0xV.A3p);
        }

        @DoNotStrip
        public GkSessionlessModuleSelendroidInjector(Context context) {
            this.A00 = context;
        }
    }
}
