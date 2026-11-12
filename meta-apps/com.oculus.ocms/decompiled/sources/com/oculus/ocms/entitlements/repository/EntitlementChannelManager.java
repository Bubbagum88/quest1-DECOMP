package com.oculus.ocms.entitlements.repository;

import android.content.Context;
import com.oculus.ocms.entitlements.channels.EntitlementChannel;
import com.oculus.ocms.entitlements.channels.OculusEntitlementChannel;
import com.oculus.ocms.entitlements.channels.OculusStoreEntitlementChannel;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlement;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import kotlin.C04790l0;
import kotlin.C0Z0;
import kotlin.Deprecated;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Deprecated(message = "Use com.oculus.ocms.entitlements.init.EntitlementManager for connecting to Entitlements DB. Use com.oculus.ocms.entitlements.init.ChannelManager for network calls")
@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000b\b\u0007\u0018\u0000 \u001c2\u00020\u0001:\u0001\u001cB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\rJ\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00100\rJ\u0014\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00120\r2\u0006\u0010\u0013\u001a\u00020\u000eJ\u0010\u0010\u0014\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u0015\u001a\u00020\u0005J\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u0017\u001a\u00020\u0005J\u0010\u0010\u0018\u001a\u0004\u0018\u00010\u00102\u0006\u0010\u0015\u001a\u00020\u0005J\u0010\u0010\u0019\u001a\u0004\u0018\u00010\u00102\u0006\u0010\u0017\u001a\u00020\u0005J\u0017\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u000e0\rH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u001bR*\u0010\u0007\u001a\u001e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n0\bj\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n`\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001d"}, d2 = {"Lcom/oculus/ocms/entitlements/repository/EntitlementChannelManager;", "", "context", "Landroid/content/Context;", "userId", "", "(Landroid/content/Context;Ljava/lang/String;)V", "channels", "Ljava/util/LinkedHashMap;", "Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "Lcom/oculus/ocms/entitlements/channels/EntitlementChannel;", "Lkotlin/collections/LinkedHashMap;", "getAllEntitlements", "", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", "getAllEntitlementsWithAssets", "Lcom/oculus/ocms/entitlements/data/entitlement/EntitlementWithAssets;", "getAssetsForEntitlement", "Lcom/oculus/ocms/entitlements/data/entitlement/AssetInfo;", "entitlement", "getEntitlementById", "id", "getEntitlementByPackageName", "packageName", "getEntitlementWithAssetsById", "getEntitlementWithAssetsByPackageName", "refreshEntitlements", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.repository.repository"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class EntitlementChannelManager {
    public static EntitlementChannelManager entitlementChannelManagerInstance;

    @NotNull
    public final LinkedHashMap<EntitlementOrigin, EntitlementChannel> channels;

    @NotNull
    public final Context context;

    @Nullable
    public final Entitlement A00(@NotNull String str) {
        C0Z0.A06(str, 0);
        Collection<EntitlementChannel> collectionValues = this.channels.values();
        C0Z0.A03(collectionValues);
        Iterator<T> it = collectionValues.iterator();
        while (it.hasNext()) {
            OculusEntitlementChannel oculusEntitlementChannel = (OculusEntitlementChannel) ((EntitlementChannel) it.next());
            OculusEntitlement oculusEntitlementA2i = oculusEntitlementChannel.entitlementDb.A0G().A2i(oculusEntitlementChannel.userId, str);
            if (oculusEntitlementA2i != null) {
                return oculusEntitlementA2i;
            }
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0058  */
    /* JADX WARN: Removed duplicated region for block: B:262:0x073a  */
    /* JADX WARN: Removed duplicated region for block: B:263:0x073e  */
    /* JADX WARN: Removed duplicated region for block: B:264:0x0742  */
    /* JADX WARN: Removed duplicated region for block: B:265:0x0746  */
    /* JADX WARN: Removed duplicated region for block: B:266:0x074a  */
    /* JADX WARN: Removed duplicated region for block: B:267:0x074e  */
    /* JADX WARN: Removed duplicated region for block: B:268:0x0752  */
    /* JADX WARN: Removed duplicated region for block: B:326:0x08c7  */
    /* JADX WARN: Removed duplicated region for block: B:329:0x08d3 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x02a4  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x02be  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:323:0x08ae -> B:12:0x0047). Please report as a decompilation issue!!! */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(@org.jetbrains.annotations.NotNull kotlin.InterfaceC03180aC<? super java.util.List<? extends com.oculus.ocms.entitlements.data.entitlement.Entitlement>> r106) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 2265
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.entitlements.repository.EntitlementChannelManager.A01(X.0aC):java.lang.Object");
    }

    public EntitlementChannelManager(@NotNull Context context, @NotNull String str) {
        this.context = context;
        LinkedHashMap<EntitlementOrigin, EntitlementChannel> linkedHashMapA0v = C04790l0.A0v();
        this.channels = linkedHashMapA0v;
        Collection<EntitlementChannel> collectionValues = linkedHashMapA0v.values();
        C0Z0.A03(collectionValues);
        for (EntitlementChannel entitlementChannel : collectionValues) {
            if (entitlementChannel instanceof OculusEntitlementChannel) {
                ((OculusEntitlementChannel) entitlementChannel).entitlementDb.A09();
            }
        }
        this.channels.clear();
        this.channels.put(EntitlementOrigin.OCULUS_STORE, new OculusStoreEntitlementChannel(this.context, str));
    }
}
