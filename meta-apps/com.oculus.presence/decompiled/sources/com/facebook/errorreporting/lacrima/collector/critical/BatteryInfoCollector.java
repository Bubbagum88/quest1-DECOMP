package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass001;
import android.content.Context;
import android.os.BatteryManager;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;

/* loaded from: classes.dex */
public class BatteryInfoCollector implements Collector {
    public Context mContext;

    public class Api21Utils {
        public static BatteryManager getBatteryManager(Context context) {
            return (BatteryManager) context.getSystemService("batterymanager");
        }

        public static void setApi21Properties(BatteryManager batteryManager, CollectorData collectorData) {
            collectorData.put(ReportField.BATTERY_CAPACITY, batteryManager.getIntProperty(4));
            collectorData.put(ReportField.BATTERY_CHARGE_COUNTER, batteryManager.getIntProperty(1));
            collectorData.put(ReportField.BATTERY_CURRENT_AVERAGE, batteryManager.getIntProperty(3));
            collectorData.put(ReportField.BATTERY_CURRENT_NOW, batteryManager.getIntProperty(2));
            AnonymousClass001.A1H(collectorData, ReportField.BATTERY_ENERGY_COUNTER, batteryManager.getLongProperty(5));
        }
    }

    public class Api26Utils {
        public static void setApi26Properties(BatteryManager batteryManager, CollectorData collectorData) {
            collectorData.put(ReportField.BATTERY_STATUS, batteryManager.getIntProperty(6));
        }
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        BatteryManager batteryManager = Api21Utils.getBatteryManager(this.mContext);
        if (batteryManager != null) {
            Api21Utils.setApi21Properties(batteryManager, collectorData);
            Api26Utils.setApi26Properties(batteryManager, collectorData);
        }
    }

    public BatteryInfoCollector(Context context) {
        this.mContext = context;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.BATTERY_INFO;
    }
}
