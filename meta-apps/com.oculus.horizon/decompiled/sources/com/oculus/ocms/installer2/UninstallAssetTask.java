package com.oculus.ocms.installer2;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.installer2.common.InstallerTaskInterface;
import com.oculus.ocms.installer2.entitlement_ext.EntitlementExt;
import java.util.List;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\u0018\u0000 \u00122\u00020\u0001:\u0001\u0012BC\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0005\u0012\n\u0010\u0007\u001a\u00060\u0005j\u0002`\b\u0012\f\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00050\n\u0012\u0006\u0010\u000b\u001a\u00020\f¢\u0006\u0002\u0010\rJ\u0011\u0010\u000e\u001a\u00020\u000fH\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0010J\b\u0010\u0011\u001a\u00020\u000fH\u0002R\u0014\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u00050\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\u0007\u001a\u00060\u0005j\u0002`\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0005X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0013"}, d2 = {"Lcom/oculus/ocms/installer2/UninstallAssetTask;", "Lcom/oculus/ocms/installer2/common/InstallerTaskInterface;", "context", "Landroid/content/Context;", "installRequestId", "", "requestOrigin", "packageName", "Lcom/oculus/ocms/installer2/PackageName;", "assetList", "", "entitlementExt", "Lcom/oculus/ocms/installer2/entitlement_ext/EntitlementExt;", "(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Lcom/oculus/ocms/installer2/entitlement_ext/EntitlementExt;)V", "execute", "", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "uninstallAsset", "Companion", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class UninstallAssetTask implements InstallerTaskInterface {

    @NotNull
    public static final String TAG = "UninstallAssetTask";

    @NotNull
    public final List<String> assetList;

    @NotNull
    public final Context context;

    @NotNull
    public final EntitlementExt entitlementExt;

    @NotNull
    public final String installRequestId;

    @NotNull
    public final String packageName;

    @Nullable
    public final String requestOrigin;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;Lcom/oculus/ocms/installer2/entitlement_ext/EntitlementExt;)V */
    @VisibleForTesting(otherwise = 3)
    public UninstallAssetTask(@NotNull Context context, @NotNull EntitlementExt entitlementExt, @Nullable String str, @NotNull String str2, @NotNull String str3, @NotNull List list) {
        C08520qb.A1F(context, str);
        C03900dT.A01(4, str3);
        C03900dT.A01(5, list);
        C03900dT.A01(6, entitlementExt);
        this.context = context;
        this.installRequestId = str;
        this.requestOrigin = str2;
        this.packageName = str3;
        this.assetList = list;
        this.entitlementExt = entitlementExt;
    }
}
