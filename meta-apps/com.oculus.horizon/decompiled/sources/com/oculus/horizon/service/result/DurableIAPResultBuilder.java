package com.oculus.horizon.service.result;

import androidx.annotation.VisibleForTesting;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.config.duc.DUCHelper;
import com.oculus.durableiap.DurableIAPStorage;
import com.oculus.durableiap.Purchase;
import com.oculus.horizon.service.OVRService;
import com.oculus.libraryapi.OVRLibrary;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C09x;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class DurableIAPResultBuilder extends ResultBuilder {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<DUCHelper> mDUCHelper;
    public final InterfaceC04230eN<DurableIAPStorage> mDurableIAPStorage;
    public final C09x mGson;
    public final InterfaceC04230eN<OVRLibrary> mLibrary;

    @VisibleForTesting
    public static class ItemForJSON {
        public final String sku;

        public ItemForJSON(String str) {
            this.sku = str;
        }
    }

    @VisibleForTesting
    public static class PurchaseForJSON {
        public final long expiration_time;
        public final long grant_time;
        public final String id;
        public final ItemForJSON item;

        public PurchaseForJSON(Purchase purchase) {
            String str = purchase.expirationTime;
            this.expiration_time = str == null ? 0L : Long.parseLong(str);
            this.grant_time = Long.parseLong(purchase.grantTime);
            this.id = purchase.purchaseID;
            this.item = new ItemForJSON(purchase.sku);
        }
    }

    @VisibleForTesting
    public static class PurchasesForJSON {
        public final List<PurchaseForJSON> data;

        public PurchasesForJSON(List<Purchase> list) {
            this.data = C08530qc.A0p(list);
            Iterator<Purchase> it = list.iterator();
            while (it.hasNext()) {
                this.data.add(new PurchaseForJSON(it.next()));
            }
        }
    }

    @Inject
    public DurableIAPResultBuilder(InterfaceC04240eO interfaceC04240eO, @Assisted OVRService oVRService) {
        super(oVRService);
        this.mLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mDurableIAPStorage = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4d);
        this.mGson = new C09x();
        this.mDUCHelper = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1O);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
