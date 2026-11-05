package com.oculus.ocms.entitlements.repository;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.entitlements.repository.EntitlementChannelManager", f = "EntitlementChannelManager.kt", i = {0}, l = {OVRServiceInterface.Stub.TRANSACTION_languagePackSetCurrent}, m = "refreshEntitlements", n = {"allEntitlements"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class EntitlementChannelManager$refreshEntitlements$1 extends AbstractC006806r {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ EntitlementChannelManager this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public EntitlementChannelManager$refreshEntitlements$1(EntitlementChannelManager entitlementChannelManager, InterfaceC03290bb<? super EntitlementChannelManager$refreshEntitlements$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = entitlementChannelManager;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A01(this);
    }
}
