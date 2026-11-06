package com.oculus.util.mdm;

import X.AbstractC29491bX;
import X.AbstractC31141eW;
import X.C19180uR;
import X.C2O2;
import X.C2RN;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import android.app.PendingIntent;
import android.content.Context;
import android.os.Bundle;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.util.mdm.RestrictedAppLauncher$launchWithRestrictionCheck$1", f = "RestrictedAppLauncher.kt", l = {}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class RestrictedAppLauncher$launchWithRestrictionCheck$1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ Bundle $activityOptions;
    public final /* synthetic */ String $app;
    public final /* synthetic */ Context $context;
    public final /* synthetic */ PendingIntent $originalLaunchPendingIntent;
    public final /* synthetic */ String $uri;
    public int label;
    public final /* synthetic */ C19180uR this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Landroid/content/Context;Ljava/lang/String;LX/0uR;Landroid/app/PendingIntent;Landroid/os/Bundle;LX/0qF<-Lcom/oculus/util/mdm/RestrictedAppLauncher$launchWithRestrictionCheck$1;>;)V */
    public RestrictedAppLauncher$launchWithRestrictionCheck$1(PendingIntent pendingIntent, Context context, Bundle bundle, C19180uR c19180uR, String str, String str2, InterfaceC17170qF interfaceC17170qF) {
        super(interfaceC17170qF, 2);
        this.$app = str;
        this.$context = context;
        this.$uri = str2;
        this.this$0 = c19180uR;
        this.$originalLaunchPendingIntent = pendingIntent;
        this.$activityOptions = bundle;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        String str = this.$app;
        Context context = this.$context;
        String str2 = this.$uri;
        return new RestrictedAppLauncher$launchWithRestrictionCheck$1(this.$originalLaunchPendingIntent, context, this.$activityOptions, this.this$0, str, str2, interfaceC17170qF);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
    }
}
