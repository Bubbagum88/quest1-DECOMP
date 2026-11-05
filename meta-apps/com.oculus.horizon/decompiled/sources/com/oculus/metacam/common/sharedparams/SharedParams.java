package com.oculus.metacam.common.sharedparams;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageInfo;
import androidx.annotation.RequiresApi;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.library.sync.LibrarySyncMutationParams;
import kotlin.C03070an;
import kotlin.C03900dT;
import kotlin.Lazy;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\f\b\u0007\u0018\u0000 \u00192\u00020\u0001:\u0001\u0019B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0005\u001a\u00020\u00068F¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\t\u001a\u00020\u00068F¢\u0006\u0006\u001a\u0004\b\n\u0010\bR\u0011\u0010\u000b\u001a\u00020\u00068F¢\u0006\u0006\u001a\u0004\b\f\u0010\bR\u001b\u0010\r\u001a\u00020\u000e8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0011\u0010\u0012\u001a\u0004\b\u000f\u0010\u0010R\u001b\u0010\u0013\u001a\u00020\u00068FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u0015\u0010\u0012\u001a\u0004\b\u0014\u0010\bR\u001b\u0010\u0016\u001a\u00020\u00068FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u0018\u0010\u0012\u001a\u0004\b\u0017\u0010\b¨\u0006\u001a"}, d2 = {"Lcom/oculus/metacam/common/sharedparams/SharedParams;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "deviceBuild", "", "getDeviceBuild", "()Ljava/lang/String;", "deviceModel", "getDeviceModel", "deviceOsVersion", "getDeviceOsVersion", "packageInfo", "Landroid/content/pm/PackageInfo;", "getPackageInfo", "()Landroid/content/pm/PackageInfo;", "packageInfo$delegate", "Lkotlin/Lazy;", LibrarySyncMutationParams.PARAM_VERSION_CODE, "getVersionCode", "versionCode$delegate", "versionName", "getVersionName", "versionName$delegate", "Companion", "arvr.projects.metacam.java.com.oculus.metacam.common.sharedparams.sharedparams"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class SharedParams {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @SuppressLint({"StaticFieldLeak"})
    @Nullable
    public static SharedParams instance;

    @NotNull
    public final Context context;

    @NotNull
    public final Lazy packageInfo$delegate;

    @NotNull
    public final Lazy versionName$delegate = C03070an.A00(new SharedParams$versionName$2(this));

    @NotNull
    public final Lazy versionCode$delegate = C03070an.A00(new SharedParams$versionCode$2(this));

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0005\u001a\u00020\u00042\u0006\u0010\u0006\u001a\u00020\u0007R\u0014\u0010\u0003\u001a\u0004\u0018\u00010\u00048\u0002@\u0002X\u0083\u000e¢\u0006\u0002\n\u0000¨\u0006\b"}, d2 = {"Lcom/oculus/metacam/common/sharedparams/SharedParams$Companion;", "", "()V", "instance", "Lcom/oculus/metacam/common/sharedparams/SharedParams;", "getInstance", "context", "Landroid/content/Context;", "arvr.projects.metacam.java.com.oculus.metacam.common.sharedparams.sharedparams"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
    }

    public static final /* synthetic */ PackageInfo A01(SharedParams sharedParams) {
        Object value = sharedParams.packageInfo$delegate.getValue();
        C03900dT.A03(value);
        return (PackageInfo) value;
    }

    public SharedParams(@NotNull Context context) {
        Context applicationContext = context.getApplicationContext();
        C03900dT.A03(applicationContext);
        this.context = applicationContext;
        this.packageInfo$delegate = C03070an.A00(new SharedParams$packageInfo$2(context, this));
    }
}
