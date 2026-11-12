package com.oculus.ocms.entitlements.repository;

import com.oculus.library.database.LibrarySchemaPart;
import kotlin.C0AN;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.entitlements.repository.EntitlementChannelManager", f = "EntitlementChannelManager.kt", i = {0}, l = {LibrarySchemaPart.VERSION}, m = "refreshEntitlements", n = {"allEntitlements"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class EntitlementChannelManager$refreshEntitlements$1 extends C0AN {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ EntitlementChannelManager this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public EntitlementChannelManager$refreshEntitlements$1(EntitlementChannelManager entitlementChannelManager, InterfaceC03180aC<? super EntitlementChannelManager$refreshEntitlements$1> interfaceC03180aC) {
        super(interfaceC03180aC);
        this.this$0 = entitlementChannelManager;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A01(this);
    }
}
