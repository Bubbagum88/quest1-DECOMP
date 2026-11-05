package com.oculus.ocms.entitlements.repository;

import android.content.ContentValues;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.library.model.App;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import kotlin.C03910dU;
import kotlin.C03930dX;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "", "run"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class LocalAppManager$update$1 implements Runnable {
    public final /* synthetic */ C03930dX<App> $appRequiringSync;
    public final /* synthetic */ ContentValues $contentValues;
    public final /* synthetic */ Entitlement $entitlement;
    public final /* synthetic */ String $packageName;
    public final /* synthetic */ C03910dU $result;
    public final /* synthetic */ LocalAppManager this$0;
}
