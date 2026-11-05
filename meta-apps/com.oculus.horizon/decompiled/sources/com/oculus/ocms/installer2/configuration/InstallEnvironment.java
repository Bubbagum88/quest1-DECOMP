package com.oculus.ocms.installer2.configuration;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Environment;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001c\u0010\u0006\u001a\u00020\u00042\b\b\u0002\u0010\u0007\u001a\u00020\u00042\b\b\u0002\u0010\b\u001a\u00020\tH\u0007J\u001a\u0010\n\u001a\u00020\u00042\u0006\u0010\u000b\u001a\u00020\f2\b\b\u0002\u0010\u0007\u001a\u00020\u0004H\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/installer2/configuration/InstallEnvironment;", "", "()V", "DOWNLOAD_SANDBOX", "", "OBB_PATH", "getAssetDownloadPath", "packageName", "isUpdate", "", "getPackageDownloadSandboxPath", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.ocms.installer2.configuration.configuration"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class InstallEnvironment {

    @NotNull
    public static final String DOWNLOAD_SANDBOX = "download_sandbox/";

    @NotNull
    public static final InstallEnvironment INSTANCE = new InstallEnvironment();

    @NotNull
    public static final String OBB_PATH = "/Android/obb/";

    @SuppressLint({"NewApi"})
    @NotNull
    public static final String A01(@NotNull String str, boolean z) {
        C03900dT.A01(0, str);
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(Environment.getExternalStorageDirectory().getCanonicalPath());
        sbA0b.append(OBB_PATH);
        sbA0b.append(str);
        if (z) {
            sbA0b.append("/update");
        }
        String string = sbA0b.toString();
        C03900dT.A03(string);
        return string;
    }

    @SuppressLint({"NewApi"})
    @NotNull
    public static final String A00(@NotNull Context context, @NotNull String str) {
        C03900dT.A07(context, str);
        String strA0B = C003303x.A0B(context.getDataDir().toString(), "/", DOWNLOAD_SANDBOX, str);
        C03900dT.A03(strA0B);
        return strA0B;
    }
}
