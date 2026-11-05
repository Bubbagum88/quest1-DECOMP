package com.oculus.ocms.entitlements.repository;

import android.os.SystemClock;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.entitlements.data.entitlement.Entitlement;
import com.oculus.ocms.entitlements.data.entitlement.LocalAppData;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass044;
import kotlin.AnonymousClass282;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0C4;
import kotlin.C0E2;
import kotlin.C1zH;
import kotlin.C20C;
import kotlin.C26F;
import kotlin.EnumC03350bj;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.entitlements.repository.LibraryAppDataRepository$refresh$2", f = "LibraryAppDataRepository.kt", i = {}, l = {78, 81}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class LibraryAppDataRepository$refresh$2 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public int label;
    public final /* synthetic */ LibraryAppDataRepository this$0;

    @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DebugMetadata(c = "com.oculus.ocms.entitlements.repository.LibraryAppDataRepository$refresh$2$1", f = "LibraryAppDataRepository.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.ocms.entitlements.repository.LibraryAppDataRepository$refresh$2$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
        public int label;
        public final /* synthetic */ LibraryAppDataRepository this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(LibraryAppDataRepository libraryAppDataRepository, InterfaceC03290bb<? super AnonymousClass1> interfaceC03290bb) {
            super(interfaceC03290bb, 2);
            this.this$0 = libraryAppDataRepository;
        }

        @Override // kotlin.C0CR
        @NotNull
        public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
            return new AnonymousClass1(this.this$0, interfaceC03290bb);
        }

        @Override // kotlin.C0CR
        @Nullable
        public final Object A02(@NotNull Object obj) throws Throwable {
            if (this.label != 0) {
                throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
            }
            C03110b2.A00(obj);
            this.this$0.context.getContentResolver().notifyChange(C08520qb.A0D().path("apps").build(), null);
            return C03120b7.A00;
        }

        @Override // kotlin.C0C4
        public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
            return new AnonymousClass1(this.this$0, interfaceC03290bb).A02(C03120b7.A00);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LibraryAppDataRepository$refresh$2(LibraryAppDataRepository libraryAppDataRepository, InterfaceC03290bb<? super LibraryAppDataRepository$refresh$2> interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.this$0 = libraryAppDataRepository;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new LibraryAppDataRepository$refresh$2(this.this$0, interfaceC03290bb);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        Map<? extends String, ? extends Pair<Entitlement, LocalAppData>> mapSingletonMap;
        Pair pair;
        A a;
        String str;
        EnumC03350bj enumC03350bj = EnumC03350bj.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03110b2.A00(obj);
            EntitlementChannelManager entitlementChannelManager = this.this$0.entitlementChannelManager;
            this.label = 1;
            obj = entitlementChannelManager.A01(this);
            if (obj == enumC03350bj) {
                return enumC03350bj;
            }
        } else {
            if (i != 1) {
                if (i != 2) {
                    throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
                }
                C03110b2.A00(obj);
                return C03120b7.A00;
            }
            C03110b2.A00(obj);
        }
        List<? extends Entitlement> list = (List) obj;
        List<LocalAppData> listA00 = this.this$0.localAppManager.A00(list);
        LibraryAppDataCache libraryAppDataCache = this.this$0.libraryAppDataCache;
        C03900dT.A01(0, list);
        if (!list.isEmpty()) {
            LinkedHashMap linkedHashMapA0r = C08540qd.A0r();
            for (Entitlement entitlement : list) {
                if (entitlement != null && (str = entitlement.packageName) != null) {
                    linkedHashMapA0r.put(str, new Pair(entitlement, null));
                }
            }
            for (LocalAppData localAppData : listA00) {
                if (linkedHashMapA0r.containsKey(localAppData.packageName) && (pair = (Pair) linkedHashMapA0r.get(localAppData.packageName)) != null && (a = pair.first) != 0) {
                    linkedHashMapA0r.put(localAppData.packageName, new Pair(a, localAppData));
                }
            }
            int size = linkedHashMapA0r.size();
            if (size == 0) {
                mapSingletonMap = C0E2.A00;
                C03900dT.A08(mapSingletonMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
            } else if (size != 1) {
                mapSingletonMap = new LinkedHashMap<>(linkedHashMapA0r);
            } else {
                Map.Entry entryA0p = AnonymousClass000.A0p(AnonymousClass000.A0n(linkedHashMapA0r));
                mapSingletonMap = Collections.singletonMap(entryA0p.getKey(), entryA0p.getValue());
                C03900dT.A03(mapSingletonMap);
            }
            if (!mapSingletonMap.isEmpty()) {
                libraryAppDataCache.cacheAppIdToPackageName.clear();
                Iterator itA0n = AnonymousClass000.A0n(mapSingletonMap);
                while (itA0n.hasNext()) {
                    Map.Entry entryA0p2 = AnonymousClass000.A0p(itA0n);
                    libraryAppDataCache.cacheAppIdToPackageName.put(((Entitlement) ((Pair) entryA0p2.getValue()).first).entitlementId, entryA0p2.getKey());
                }
                libraryAppDataCache.cache.clear();
                libraryAppDataCache.cache.putAll(mapSingletonMap);
                libraryAppDataCache.lastCacheRefreshed = SystemClock.uptimeMillis();
            }
        }
        AnonymousClass282 anonymousClass282 = C20C.A00;
        AnonymousClass1 anonymousClass1 = new AnonymousClass1(this.this$0, null);
        this.label = 2;
        if (C26F.A00(this, anonymousClass282, anonymousClass1) == enumC03350bj) {
            return enumC03350bj;
        }
        return C03120b7.A00;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return new LibraryAppDataRepository$refresh$2(this.this$0, interfaceC03290bb).A02(C03120b7.A00);
    }
}
