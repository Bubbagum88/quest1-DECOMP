package com.oculus.library.q4b;

import com.oculus.aidl.OVRServiceInterface;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\u001b\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007R\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\f"}, d2 = {"Lcom/oculus/library/q4b/Q4BUpdateInfo;", "", "q4BAppInfo", "Lcom/oculus/library/q4b/Q4BAppInfo;", "assetList", "", "Lcom/oculus/library/q4b/Q4BAppAssetInfo;", "(Lcom/oculus/library/q4b/Q4BAppInfo;Ljava/util/List;)V", "getAssetList", "()Ljava/util/List;", "getQ4BAppInfo", "()Lcom/oculus/library/q4b/Q4BAppInfo;", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class Q4BUpdateInfo {

    @NotNull
    public final List<Q4BAppAssetInfo> assetList;

    @NotNull
    public final Q4BAppInfo q4BAppInfo;

    public Q4BUpdateInfo(@NotNull Q4BAppInfo q4BAppInfo, @NotNull List<Q4BAppAssetInfo> list) {
        this.q4BAppInfo = q4BAppInfo;
        this.assetList = list;
    }
}
