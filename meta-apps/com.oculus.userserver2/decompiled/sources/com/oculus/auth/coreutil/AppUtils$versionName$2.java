package com.oculus.auth.coreutil;

import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import com.oculus.common.build.BuildConfig;
import kotlin.AX;
import kotlin.C0228fR;
import kotlin.C7W;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0010\u000e\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = C0228fR.A0j)
/* loaded from: classes2.dex */
public final class AppUtils$versionName$2 extends C7W implements AX<String> {
    public final /* synthetic */ AppUtils this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AppUtils$versionName$2(AppUtils appUtils) {
        super(0);
        this.this$0 = appUtils;
    }

    @Override // kotlin.AX
    @NotNull
    public final String invoke() {
        String str = null;
        try {
            PackageInfo packageInfo = this.this$0.context.getPackageManager().getPackageInfo(this.this$0.context.getPackageName(), 0);
            if (packageInfo != null) {
                str = packageInfo.versionName;
            }
        } catch (PackageManager.NameNotFoundException unused) {
        }
        return str == null ? BuildConfig.VERSION_NAME : str;
    }
}
