package com.oculus.ocms.eventhub;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u001e\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\u0004R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/eventhub/Q4bPackageNameNotifier;", "", "()V", "EXTRA_KEY_Q4B_ID", "", "EXTRA_KEY_Q4B_INSTALLED_PACKAGE_ID", "Q4B_PACKAGE_STATUS_INTENT", "notifyActualPackageName", "", "context", "Landroid/content/Context;", "packageName", "actualPackageName", "fbandroid.java.com.oculus.ocms.eventhub.eventhub"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class Q4bPackageNameNotifier {

    @NotNull
    public static final String EXTRA_KEY_Q4B_ID = "q4b_app_identifier";

    @NotNull
    public static final String EXTRA_KEY_Q4B_INSTALLED_PACKAGE_ID = "installed_package_identifier";

    @NotNull
    public static final Q4bPackageNameNotifier INSTANCE = new Q4bPackageNameNotifier();

    @NotNull
    public static final String Q4B_PACKAGE_STATUS_INTENT = "oculus.intent.action.Q4B_PACKAGE_STATUS";
}
