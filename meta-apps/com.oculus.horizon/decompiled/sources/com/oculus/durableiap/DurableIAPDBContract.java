package com.oculus.durableiap;

import com.oculus.identitymanagement.capabilities.database.Application;
import com.oculus.platform.OVRServiceManager;

/* loaded from: classes2.dex */
public abstract class DurableIAPDBContract {
    public static final String TABLE_NAME = "durable_iap";

    public static class Column {
        public final String name;
        public final String type = "TEXT";

        public Column(String str) {
            this.name = str;
        }
    }

    public static abstract class Columns {
        public static Column USER_ID = new Column("user_id");
        public static Column APPLICATION_GROUPING_ID = new Column(Application.COLUMN_APPLICATION_GROUPING_ID);
        public static Column SKU = new Column(OVRServiceManager.IAP_SKU_KEY);
        public static Column PURCHASE_ID = new Column("purchase_id");
        public static Column GRANT_TIME = new Column("grant_time");
        public static Column EXPIRATION_TIME = new Column("expiration_time");
    }
}
