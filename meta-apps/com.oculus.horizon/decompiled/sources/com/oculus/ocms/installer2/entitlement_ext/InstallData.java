package com.oculus.ocms.installer2.entitlement_ext;

import com.oculus.aidl.OVRServiceInterface;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u0000 \u00122\u00020\u0001:\u0001\u0012J0\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\b2\b\b\u0002\u0010\n\u001a\u00020\u000bH&J\b\u0010\f\u001a\u00020\u0006H&J\b\u0010\r\u001a\u00020\u000bH&J\b\u0010\u000e\u001a\u00020\bH&J\b\u0010\u000f\u001a\u00020\u0006H&J\n\u0010\u0010\u001a\u0004\u0018\u00010\u0011H&¨\u0006\u0013"}, d2 = {"Lcom/oculus/ocms/installer2/entitlement_ext/InstallData;", "", "buildInstallerTasks", "", "Lcom/oculus/ocms/db_schema/InstallerTaskRecord;", "timestamp", "", "apkPath", "", "assetPath", "forceFullInstall", "", "getBaseVersion", "getIsUpdate", "getJobId", "getTargetVersion", "getUpdatedBinary", "Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "Companion", "fbandroid.java.com.oculus.ocms.installer2.entitlement_ext.entitlement_ext"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public interface InstallData {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = Companion.$$INSTANCE;

    @NotNull
    public static final String defaultApkCertSignature = "";
    public static final long defaultBytes = 0;

    @NotNull
    public static final String defaultChecksumHash = "";

    @NotNull
    public static final String defaultExternalSignature = "";

    @NotNull
    public static final String defaultHeaders = "";

    @NotNull
    public static final String defaultPackageName = "<package_name>";

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\b\u0007\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u000b\u001a\u00020\u00062\b\u0010\f\u001a\u0004\u0018\u00010\u0004R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/installer2/entitlement_ext/InstallData$Companion;", "", "()V", "defaultApkCertSignature", "", "defaultBytes", "", "defaultChecksumHash", "defaultExternalSignature", "defaultHeaders", "defaultPackageName", "getByteSize", "input", "fbandroid.java.com.oculus.ocms.installer2.entitlement_ext.entitlement_ext"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        public static final /* synthetic */ Companion $$INSTANCE = new Companion();

        @NotNull
        public static final String defaultApkCertSignature = "";
        public static final long defaultBytes = 0;

        @NotNull
        public static final String defaultChecksumHash = "";

        @NotNull
        public static final String defaultExternalSignature = "";

        @NotNull
        public static final String defaultHeaders = "";

        @NotNull
        public static final String defaultPackageName = "<package_name>";
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class DefaultImpls {
    }

    /* JADX WARN: Incorrect types in method signature: (JLjava/lang/String;Ljava/lang/String;Z)Ljava/util/List<Lcom/oculus/ocms/db_schema/InstallerTaskRecord;>; */
    @NotNull
    List A1T(String str, @NotNull String str2, @NotNull long j, boolean z);

    long A2a();

    boolean A34();

    @NotNull
    String A36();

    long A3m();

    @Nullable
    AppBinary A3o();
}
