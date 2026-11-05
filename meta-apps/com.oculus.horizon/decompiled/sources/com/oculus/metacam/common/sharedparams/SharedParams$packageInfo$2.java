package com.oculus.metacam.common.sharedparams;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006006j;
import kotlin.C0CJ;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\n \u0002*\u0004\u0018\u00010\u00010\u0001H\n¢\u0006\u0002\b\u0003"}, d2 = {"<anonymous>", "Landroid/content/pm/PackageInfo;", "kotlin.jvm.PlatformType", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class SharedParams$packageInfo$2 extends AbstractC006006j implements C0CJ<PackageInfo> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ SharedParams this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SharedParams$packageInfo$2(Context context, SharedParams sharedParams) {
        super(0);
        this.this$0 = sharedParams;
        this.$context = context;
    }

    @Override // kotlin.C0CJ
    public final /* bridge */ /* synthetic */ PackageInfo invoke() {
        return this.this$0.context.getPackageManager().getPackageInfo(this.$context.getPackageName(), 0);
    }
}
