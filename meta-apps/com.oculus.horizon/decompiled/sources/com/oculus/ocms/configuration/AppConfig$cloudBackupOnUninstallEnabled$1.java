package com.oculus.ocms.configuration;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.configuration.MC;
import kotlin.AbstractC006006j;
import kotlin.AnonymousClass123;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C0CJ;
import kotlin.C1hX;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0004\b\u0002\u0010\u0003"}, d2 = {"<anonymous>", "", "invoke", "()Ljava/lang/Boolean;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AppConfig$cloudBackupOnUninstallEnabled$1 extends AbstractC006006j implements C0CJ<Boolean> {
    public final /* synthetic */ Context $context;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AppConfig$cloudBackupOnUninstallEnabled$1(Context context) {
        super(0);
        this.$context = context;
    }

    @Override // kotlin.C0CJ
    public final /* bridge */ /* synthetic */ Boolean invoke() {
        int i = AnonymousClass123.A6A;
        Context context = this.$context;
        C03900dT.A01(1, context);
        return Boolean.valueOf(MobileConfigWrapper.A00((MobileConfigWrapper) C08520qb.A0g(context, i)).A2c(C1hX.A04, MC.oculus_cloud_backup.cloud_backup_on_uninstall));
    }
}
