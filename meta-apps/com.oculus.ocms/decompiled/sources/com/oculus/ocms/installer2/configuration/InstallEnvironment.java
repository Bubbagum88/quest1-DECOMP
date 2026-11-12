package com.oculus.ocms.installer2.configuration;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Environment;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001c\u0010\u0006\u001a\u00020\u00042\b\b\u0002\u0010\u0007\u001a\u00020\u00042\b\b\u0002\u0010\b\u001a\u00020\tH\u0007J\u001a\u0010\n\u001a\u00020\u00042\u0006\u0010\u000b\u001a\u00020\f2\b\b\u0002\u0010\u0007\u001a\u00020\u0004H\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/installer2/configuration/InstallEnvironment;", "", "()V", "DOWNLOAD_SANDBOX", "", "OBB_PATH", "getAssetDownloadPath", "packageName", "isUpdate", "", "getPackageDownloadSandboxPath", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.ocms.installer2.configuration.configuration"}, k = 1, mv = {1, 7, 1}, xi = 48)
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
        C0Z0.A06(str, 0);
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(Environment.getExternalStorageDirectory().getCanonicalPath());
        sbA0U.append(OBB_PATH);
        sbA0U.append(str);
        if (z) {
            sbA0U.append("/update");
        }
        String string = sbA0U.toString();
        C0Z0.A03(string);
        return string;
    }

    @SuppressLint({"NewApi"})
    @NotNull
    public static final String A00(@NotNull Context context, @NotNull String str) {
        C0Z0.A07(context, str);
        String strA0D = AnonymousClass008.A0D(context.getDataDir().toString(), "/", DOWNLOAD_SANDBOX, str);
        C0Z0.A03(strA0D);
        return strA0D;
    }
}
