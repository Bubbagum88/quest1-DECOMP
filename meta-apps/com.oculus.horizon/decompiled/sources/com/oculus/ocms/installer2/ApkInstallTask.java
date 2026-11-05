package com.oculus.ocms.installer2;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import kotlin.C098626h;
import kotlin.C25A;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u0000 \u00172\u00020\u0001:\u0001\u0017B\u0017\b\u0000\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u000e\u001a\u00020\u000fH\u0016J\u0011\u0010\u0010\u001a\u00020\u000fH\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0011J\u0011\u0010\u0012\u001a\u00020\u000fH\u0083@ø\u0001\u0000¢\u0006\u0002\u0010\u0011J\u000e\u0010\u0013\u001a\u00020\u000f2\u0006\u0010\u0014\u001a\u00020\rJ\u0011\u0010\u0015\u001a\u00020\u0016H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0011R\u0014\u0010\u0004\u001a\u00020\u0005X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\fX\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0018"}, d2 = {"Lcom/oculus/ocms/installer2/ApkInstallTask;", "Lcom/oculus/ocms/installer2/AbstractInstallTask;", "context", "Landroid/content/Context;", "config", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "(Landroid/content/Context;Lcom/oculus/ocms/db_schema/InstallerTaskRecord;)V", "getConfig", "()Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "getContext", "()Landroid/content/Context;", "deferredPackageInstallerStatusCode", "Lkotlinx/coroutines/CompletableDeferred;", "", "cleanUp", "", "install", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "installApk", "updatePackageInstallerStatusCode", "code", "verify", "", "Companion", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class ApkInstallTask extends AbstractInstallTask {
    public static final long INSTALLER_STATUS_UPDATE_TIMEOUT = 3000;

    @NotNull
    public final InstallerTaskRecord config;

    @NotNull
    public final Context context;

    @NotNull
    public final C25A<Integer> deferredPackageInstallerStatusCode = new C098626h();

    /* JADX WARN: Code restructure failed: missing block: B:41:0x00c9, code lost:
    
        if (kotlin.C08530qc.A0u(r0) != null) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0258, code lost:
    
        if (r5 == r8) goto L81;
     */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0057  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0066  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0081  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0337  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x033f  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x035f  */
    @android.annotation.SuppressLint({"NewApi"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A03(com.oculus.ocms.installer2.ApkInstallTask r42, kotlin.InterfaceC03290bb r43) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 882
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.ApkInstallTask.A03(com.oculus.ocms.installer2.ApkInstallTask, X.0bb):java.lang.Object");
    }

    public ApkInstallTask(@NotNull Context context, @NotNull InstallerTaskRecord installerTaskRecord) {
        this.context = context;
        this.config = installerTaskRecord;
    }
}
