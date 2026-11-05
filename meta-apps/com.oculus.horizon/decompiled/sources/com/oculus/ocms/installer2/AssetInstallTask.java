package com.oculus.ocms.installer2;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0002\b\u0004\u0018\u0000 \u00102\u00020\u0001:\u0001\u0010B\u001b\b\u0000\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\u0010\u0004\u001a\u00060\u0005j\u0002`\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\f\u001a\u00020\rH\u0016J\u0011\u0010\u000e\u001a\u00020\rH\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u000fR\u0018\u0010\u0004\u001a\u00060\u0005j\u0002`\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0011"}, d2 = {"Lcom/oculus/ocms/installer2/AssetInstallTask;", "Lcom/oculus/ocms/installer2/AbstractInstallTask;", "context", "Landroid/content/Context;", "config", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "Lcom/oculus/ocms/installer2/TaskConfig;", "(Landroid/content/Context;Lcom/oculus/ocms/db_schema/InstallerTaskRecord;)V", "getConfig", "()Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "getContext", "()Landroid/content/Context;", "cleanUp", "", "install", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "Companion", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AssetInstallTask extends AbstractInstallTask {

    @NotNull
    public static final String TAG = "AssetInstallTask";

    @NotNull
    public final InstallerTaskRecord config;

    @NotNull
    public final Context context;

    public AssetInstallTask(@NotNull Context context, @NotNull InstallerTaskRecord installerTaskRecord) {
        this.context = context;
        this.config = installerTaskRecord;
    }
}
