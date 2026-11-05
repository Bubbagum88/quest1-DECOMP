package com.facebook.internal;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import com.facebook.appevents.AppEventsLogger;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C01810Er;

/* loaded from: classes2.dex */
public class BoltsMeasurementEventListener extends BroadcastReceiver {
    public static final String BOLTS_MEASUREMENT_EVENT_PREFIX = "bf_";
    public static final String MEASUREMENT_EVENT_ARGS_KEY = "event_args";
    public static final String MEASUREMENT_EVENT_NAME_KEY = "event_name";
    public static final String MEASUREMENT_EVENT_NOTIFICATION_NAME = "com.parse.bolts.measurement_event";
    public static BoltsMeasurementEventListener _instance;
    public Context applicationContext;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        AppEventsLogger appEventsLogger = new AppEventsLogger(context, null);
        String strA02 = C003303x.A02(BOLTS_MEASUREMENT_EVENT_PREFIX, intent.getStringExtra("event_name"));
        Bundle bundleExtra = intent.getBundleExtra(MEASUREMENT_EVENT_ARGS_KEY);
        Bundle bundleA06 = AnonymousClass000.A06();
        Iterator<String> it = bundleExtra.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            bundleA06.putString(strA0Z.replaceAll("[^0-9a-zA-Z _-]", "-").replaceAll("^[ -]*", "").replaceAll("[ -]*$", ""), (String) bundleExtra.get(strA0Z));
        }
        AppEventsLogger.A02(bundleA06, appEventsLogger, strA02, false);
    }

    private void close() {
        C01810Er.A00(this.applicationContext).A01(this);
    }

    public static BoltsMeasurementEventListener getInstance(Context context) {
        BoltsMeasurementEventListener boltsMeasurementEventListener = _instance;
        if (boltsMeasurementEventListener != null) {
            return boltsMeasurementEventListener;
        }
        BoltsMeasurementEventListener boltsMeasurementEventListener2 = new BoltsMeasurementEventListener(context);
        _instance = boltsMeasurementEventListener2;
        boltsMeasurementEventListener2.open();
        return _instance;
    }

    private void open() {
        C01810Er.A00(this.applicationContext).A02(this, new IntentFilter(MEASUREMENT_EVENT_NOTIFICATION_NAME));
    }

    public BoltsMeasurementEventListener(Context context) {
        this.applicationContext = context.getApplicationContext();
    }

    public void finalize() throws Throwable {
        try {
            close();
        } finally {
            super.finalize();
        }
    }
}
