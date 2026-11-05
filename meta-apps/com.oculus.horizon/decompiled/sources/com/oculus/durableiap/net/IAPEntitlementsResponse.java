package com.oculus.durableiap.net;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.List;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class IAPEntitlementsResponse {
    public static String ACTIVE_STATE_PERMANENT = "PERMANENT";
    public AppEntitlements entitlements;

    public static class ActiveAndroidEntitlement {
        public AppItem item;
    }

    public static class ActiveAndroidEntitlements {
        public List<ActiveAndroidEntitlement> nodes;
    }

    public static class AppEntitlements {
        public ActiveAndroidEntitlements active_android_entitlements;
    }

    public static class AppItem {
        public Grouping grouping;
        public List<IAPEntitlement> iap_entitlements;
    }

    public static class Grouping {
        public String id;
    }

    public static class IAPEntitlement {
        public String active_state;
        public String expiration_time;
        public String grant_time;
        public String id;
        public Item item;
    }

    public static class Item {
        public String sku;
    }
}
