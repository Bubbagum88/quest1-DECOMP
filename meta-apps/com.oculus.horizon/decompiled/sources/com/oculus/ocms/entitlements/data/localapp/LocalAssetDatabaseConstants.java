package com.oculus.ocms.entitlements.data.localapp;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/ocms/entitlements/data/localapp/LocalAssetDatabaseConstants;", "", "()V", "COLUMN_ASSET_FILE_PATH", "", "COLUMN_ASSET_ID", "COLUMN_ASSET_PACKAGE_NAME", "COLUMN_ASSET_SIZE_BYTES", "COLUMN_IS_REQUIRED", "fbandroid.java.com.oculus.ocms.entitlements.data.localapp.localapp"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class LocalAssetDatabaseConstants {

    @NotNull
    public static final String COLUMN_ASSET_FILE_PATH = "asset_file_path";

    @NotNull
    public static final String COLUMN_ASSET_ID = "asset_id";

    @NotNull
    public static final String COLUMN_ASSET_PACKAGE_NAME = "asset_package_name";

    @NotNull
    public static final String COLUMN_ASSET_SIZE_BYTES = "asset_size_bytes";

    @NotNull
    public static final String COLUMN_IS_REQUIRED = "is_required";

    @NotNull
    public static final LocalAssetDatabaseConstants INSTANCE = new LocalAssetDatabaseConstants();
}
