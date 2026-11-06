package com.oculus.ocms.entitlements.init;

import android.app.Application;
import android.content.Context;
import android.content.IntentFilter;
import com.facebook.inject.ForAppContext;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
import com.oculus.common.init.INeedInit;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.entitlements.channels.AbstractChannel;
import com.oculus.ocms.entitlements.channels.Channel;
import com.oculus.ocms.entitlements.channels.OculusStoreChannel;
import com.oculus.ocms.entitlements.channels.OculusStoreChannelWorker;
import com.oculus.ocms.entitlements.data.entitlement.AppManagementOperation;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.policies.EntitlementOrigin;
import com.oculus.ocms.entitlements.policies.FetchType;
import com.oculus.ocms.entitlements.policies.SystemEvent;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.events.LibraryEvent;
import com.oculus.ocms.library.analytics.LibraryAnalytics;
import com.oculus.provider.OculusContent;
import com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass003;
import kotlin.AnonymousClass005;
import kotlin.AnonymousClass008;
import kotlin.C00V;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05351Vt;
import kotlin.C05481Xx;
import kotlin.C05901av;
import kotlin.C0AR;
import kotlin.C0LP;
import kotlin.C0Of;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.C1Tr;
import kotlin.C1Vu;
import kotlin.C1WJ;
import kotlin.C1Y6;
import kotlin.C1YF;
import kotlin.C1Yi;
import kotlin.InterfaceC005009t;
import kotlin.Metadata;
import kotlin.Pair;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\\\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\n\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\b\u0007\u0018\u0000 !2\u00020\u0001:\u0001!B\u0019\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0001\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J \u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\u000f0\b2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00110\nJ\f\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\t0\nJ\"\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\t0\n2\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00150\n2\u0006\u0010\u0016\u001a\u00020\u0017J\u0018\u0010\u0018\u001a\u00020\u00192\u000e\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\u000b\u0018\u00010\nH\u0002J\u0010\u0010\u001b\u001a\u00020\u00192\b\u0010\u001c\u001a\u0004\u0018\u00010\tJ\u0006\u0010\u001d\u001a\u00020\u0019J\b\u0010\u001e\u001a\u00020\u0019H\u0016J\u001a\u0010\u001f\u001a\u0014\u0012\u0004\u0012\u00020\t\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000b0\n0\bH\u0003J\u001a\u0010 \u001a\u0014\u0012\u0004\u0012\u00020\r\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000b0\n0\bH\u0003R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\u0007\u001a\u0014\u0012\u0004\u0012\u00020\t\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000b0\n0\bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\f\u001a\u0014\u0012\u0004\u0012\u00020\r\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000b0\n0\bX\u0082.¢\u0006\u0002\n\u0000¨\u0006\"²\u0006\n\u0010#\u001a\u00020$X\u008a\u0084\u0002²\u0006\n\u0010%\u001a\u00020&X\u008a\u0084\u0002"}, d2 = {"Lcom/oculus/ocms/entitlements/init/ChannelManager;", "Lcom/oculus/common/init/INeedInit;", "kinjector", "Lcom/facebook/kinject/KInjector;", "context", "Landroid/content/Context;", "(Lcom/facebook/kinject/KInjector;Landroid/content/Context;)V", "deviceEventToChannelMap", "", "", "", "Lcom/oculus/ocms/entitlements/channels/Channel;", "systemEventToChannelMap", "Lcom/oculus/ocms/entitlements/policies/SystemEvent;", "fetchUpdateInfo", "Lcom/oculus/ocms/net/graphql/EntitlementInstallDataResponse$AppBinaryUpdates$Updates;", "param", "Lcom/oculus/ocms/net_nodi/model/InstallRequestParam;", "getDeviceIntents", "getPackagesForAppManagement", "entitlements", "Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;", LibraryAnalytics.EXTRA_OPERATION, "Lcom/oculus/ocms/entitlements/data/entitlement/AppManagementOperation;", OculusContent.FriendList.PROFILE_HANDLE_PARAM, "", "channels", "handleDeviceIntent", "action", "handleLogin", "init", "initializeDeviceEventMap", "initializeSystemEventMap", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.init.init", "receiver", "Lcom/oculus/ocms/entitlements/init/DeviceEventReceiver;", "channelWorkManager", "Lcom/oculus/ocms/entitlements/init/ChannelWorkManager;"}, k = 1, mv = {1, 7, 1}, xi = 48)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public final class ChannelManager implements INeedInit {
    public static final /* synthetic */ InterfaceC005009t<Object>[] $$delegatedProperties = {new C00V(ChannelManager.class, "receiver", "<v#0>"), new C00V(ChannelManager.class, "channelWorkManager", "<v#1>")};

    @NotNull
    public static final String TAG = "ChannelManager";

    @NotNull
    public final Context context;
    public Map<String, ? extends List<? extends Channel>> deviceEventToChannelMap;

    @NotNull
    public final C0Of kinjector;
    public Map<SystemEvent, ? extends List<? extends Channel>> systemEventToChannelMap;

    @Inject
    public ChannelManager(@NotNull C0Of c0Of, @ForAppContext @NotNull Context context) {
        C0Z0.A06(context, 2);
        this.kinjector = c0Of;
        this.context = context;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<+Lcom/oculus/ocms/entitlements/data/entitlement/Entitlement;>;Lcom/oculus/ocms/entitlements/data/entitlement/AppManagementOperation;)Ljava/util/List<Ljava/lang/String;>; */
    @NotNull
    public final List A00(@NotNull AppManagementOperation appManagementOperation, @NotNull List list) {
        C0Z0.A06(appManagementOperation, 1);
        Set set = (Set) C04780kz.A0m(this.kinjector.A00, C0xV.A2I);
        C0Z0.A03(set);
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator it = set.iterator();
        while (it.hasNext()) {
            EntitlementOrigin entitlementOriginA2r = ((AbstractChannel) ((Channel) it.next())).p.A2r();
            ArrayList arrayListA0c2 = AnonymousClass000.A0c();
            for (Object obj : list) {
                Entitlement entitlement = (Entitlement) obj;
                if (entitlement.entitlementOrigin == entitlementOriginA2r && entitlement.appManagementOperation == appManagementOperation) {
                    arrayListA0c2.add(obj);
                }
            }
            Iterator it2 = arrayListA0c2.iterator();
            while (it2.hasNext()) {
                arrayListA0c.add(((Entitlement) it2.next()).packageName);
            }
        }
        return arrayListA0c;
    }

    public final void A01() {
        Map<SystemEvent, ? extends List<? extends Channel>> map = this.systemEventToChannelMap;
        if (map == null) {
            C0LP.A0H(TAG, "System Events aren't initialized. Exiting");
            return;
        }
        SystemEvent systemEvent = SystemEvent.LOGIN;
        if (map.containsKey(systemEvent)) {
            ((EventHub) C02660Uo.A00(C0xV.A2B)).A00(new LibraryEvent(EventType.LIBRARY_CHANNEL_SYSTEM_EVENT_RECEIVED, null, null, null, AnonymousClass008.A06("event = ", systemEvent.name()), null, null, 446));
            Map<SystemEvent, ? extends List<? extends Channel>> map2 = this.systemEventToChannelMap;
            if (map2 == null) {
                C0Z0.A0A("systemEventToChannelMap");
                throw null;
            }
            List<? extends Channel> list = map2.get(systemEvent);
            C05901av.A01(null, new ChannelManager$handle$1(list, null), C1Yi.A00(), 3);
        }
    }

    public final void A02(@Nullable String str) {
        Map<String, ? extends List<? extends Channel>> map = this.deviceEventToChannelMap;
        if (map == null) {
            C0LP.A0H(TAG, "Device Events aren't initialized. Exiting");
            return;
        }
        if (map.containsKey(str)) {
            ((EventHub) C02660Uo.A00(C0xV.A2B)).A00(new LibraryEvent(EventType.LIBRARY_CHANNEL_DEVICE_EVENT_RECEIVED, null, null, null, AnonymousClass008.A06("device action = ", str), null, null, 446));
            Map<String, ? extends List<? extends Channel>> map2 = this.deviceEventToChannelMap;
            if (map2 == null) {
                C0Z0.A0A("deviceEventToChannelMap");
                throw null;
            }
            List<? extends Channel> list = map2.get(str);
            C05901av.A01(null, new ChannelManager$handle$1(list, null), C1Yi.A00(), 3);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        if (!AppConfig.INSTANCE.A03(this.context)) {
            C0LP.A0H(TAG, "app config for library v2 is not enabled. Exiting");
            return;
        }
        LinkedHashMap linkedHashMapA0v = C04790l0.A0v();
        int i = C0xV.A2I;
        Set<Channel> set = (Set) C01750Nw.A01(null, this.kinjector.A00, i);
        C0Z0.A03(set);
        for (Channel channel : set) {
            for (SystemEvent systemEvent : ((AbstractChannel) channel).p.A6j()) {
                Collection collection = (Collection) linkedHashMapA0v.getOrDefault(systemEvent, AnonymousClass000.A0c());
                C0Z0.A06(collection, 0);
                ArrayList arrayList = new ArrayList(collection);
                arrayList.add(channel);
                linkedHashMapA0v.put(systemEvent, AnonymousClass005.A02(arrayList));
            }
        }
        this.systemEventToChannelMap = C0AR.A01(linkedHashMapA0v);
        LinkedHashMap linkedHashMapA0v2 = C04790l0.A0v();
        Set<Channel> set2 = (Set) C01750Nw.A01(null, this.kinjector.A00, i);
        C0Z0.A03(set2);
        for (Channel channel2 : set2) {
            C0LP.A0D(channel2.toString(), TAG, "Channel: %s");
            for (String str : ((AbstractChannel) channel2).p.A6h()) {
                Collection collection2 = (Collection) linkedHashMapA0v2.getOrDefault(str, AnonymousClass000.A0c());
                C0Z0.A06(collection2, 0);
                ArrayList arrayList2 = new ArrayList(collection2);
                arrayList2.add(channel2);
                linkedHashMapA0v2.put(str, AnonymousClass005.A02(arrayList2));
            }
        }
        this.deviceEventToChannelMap = C0AR.A01(linkedHashMapA0v2);
        C0LP.A0G(TAG, "maps initialization complete");
        OculusSecureBroadcastReceiverBase oculusSecureBroadcastReceiverBase = (OculusSecureBroadcastReceiverBase) C04780kz.A0L(this.kinjector.A00, C0xV.A1I).get();
        Context context = this.context;
        IntentFilter intentFilter = oculusSecureBroadcastReceiverBase.mIntentFilter;
        if (intentFilter == null) {
            throw new UnsupportedOperationException("intent filter is not initialized");
        }
        context.registerReceiver(oculusSecureBroadcastReceiverBase, intentFilter);
        C0LP.A0G(TAG, "Broadcast Receiver registered");
        ChannelWorkManager channelWorkManager = (ChannelWorkManager) C04780kz.A0L(this.kinjector.A00, C0xV.A2x).get();
        Set<Channel> set3 = (Set) C01750Nw.A01(null, channelWorkManager.kinjector.A00, i);
        C0Z0.A03(set3);
        C05481Xx c05481XxA00 = C05481Xx.A00(channelWorkManager.context);
        for (Channel channel3 : set3) {
            AbstractChannel abstractChannel = (AbstractChannel) channel3;
            if (!abstractChannel.p.A6i().contains(FetchType.PULL)) {
                throw new UnsupportedOperationException("This Channel does not support periodic work request");
            }
            if (abstractChannel instanceof OculusStoreChannel) {
                C1Vu<C05351Vt, C1WJ> c1Vu = new C1Vu<C05351Vt, C1WJ>(TimeUnit.HOURS) { // from class: X.1Vt
                    {
                        super(OculusStoreChannelWorker.class);
                        C1Y4 c1y4 = this.A01;
                        long millis = timeUnit.toMillis(1L);
                        if (millis < 900000) {
                            C1WM c1wmA00 = C1WM.A00();
                            String str2 = C1Y4.A0I;
                            Object[] objArrA1R = C04790l0.A1R();
                            objArrA1R[0] = 900000L;
                            C1WM.A03(c1wmA00, "Interval duration lesser than minimum allowed value; Changed to %s", str2, objArrA1R);
                            millis = 900000;
                        }
                        long j = millis;
                        if (millis < 900000) {
                            C1WM c1wmA002 = C1WM.A00();
                            String str3 = C1Y4.A0I;
                            Object[] objArr = new Object[1];
                            AnonymousClass000.A17(objArr, 0, 900000L);
                            C1WM.A03(c1wmA002, "Interval duration lesser than minimum allowed value; Changed to %s", str3, objArr);
                            j = 900000;
                        }
                        if (millis < 300000) {
                            C1WM c1wmA003 = C1WM.A00();
                            String str4 = C1Y4.A0I;
                            Object[] objArr2 = new Object[1];
                            AnonymousClass000.A17(objArr2, 0, 300000L);
                            C1WM.A03(c1wmA003, "Flex duration lesser than minimum allowed value; Changed to %s", str4, objArr2);
                            millis = 300000;
                        }
                        if (millis > j) {
                            C1WM c1wmA004 = C1WM.A00();
                            String str5 = C1Y4.A0I;
                            Object[] objArr3 = new Object[1];
                            AnonymousClass000.A17(objArr3, 0, j);
                            C1WM.A03(c1wmA004, "Flex duration greater than interval duration; Changed to %s", str5, objArr3);
                            millis = j;
                        }
                        c1y4.A04 = j;
                        c1y4.A02 = millis;
                    }
                };
                Pair[] pairArr = {C04790l0.A0y("channel", abstractChannel.p.A2r().name())};
                C1Tr c1Tr = new C1Tr();
                Pair pair = pairArr[0];
                c1Tr.A00(pair.second, (String) pair.first);
                C1Y6 c1y6 = new C1Y6((Map<String, ?>) c1Tr.A00);
                C1Y6.A01(c1y6);
                c1Vu.A01.A09 = c1y6;
                c1Vu.A02.add(OculusStoreChannel.TAG);
                C1WJ c1wj = (C1WJ) c1Vu.A00();
                if (c1wj != null) {
                    new C1YF(c05481XxA00, AnonymousClass003.A01, channel3.toString(), Collections.singletonList(c1wj)).A00();
                }
            }
        }
        ((EventHub) C02660Uo.A00(C0xV.A2B)).A00(new LibraryEvent(EventType.LIBRARY_CHANNEL_INIT_COMPLETED));
    }
}
