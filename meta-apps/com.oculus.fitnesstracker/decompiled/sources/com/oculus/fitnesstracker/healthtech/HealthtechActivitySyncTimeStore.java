package com.oculus.fitnesstracker.healthtech;

import X.AnonymousClass001;
import X.C000200j;
import X.C15H;
import X.C15I;
import X.C15O;
import X.C15Q;
import android.content.Context;
import java.util.Map;
import java.util.Set;

/* loaded from: classes2.dex */
public final class HealthtechActivitySyncTimeStore {
    public static final String SHARED_PREFS_LAST_SYNC_MILLIES = "last_sync_millies";
    public static final String SHARED_PREFS_NAME = "com.oculus.fitness_tracking_healthtech_syncing";
    public static final String TAG = "HealthtechActivitySyncTimeStore";
    public final C15Q mLightSharedPreferencesFactory;

    private C15I getSharedPreferences() {
        return this.mLightSharedPreferencesFactory.A00(SHARED_PREFS_NAME);
    }

    public long getLastSyncedDataTimestamp(long j) {
        synchronized (HealthtechActivitySyncTimeStore.class) {
            C15I sharedPreferences = getSharedPreferences();
            C15I.A00(sharedPreferences);
            synchronized (sharedPreferences.A02) {
                try {
                    Long l = (Long) sharedPreferences.A04.get(SHARED_PREFS_LAST_SYNC_MILLIES);
                    if (l != null) {
                        j = l.longValue();
                    }
                } catch (ClassCastException e) {
                    throw AnonymousClass001.A0J(C000200j.A0J("LightSharedPreferences threw an exception for Key: ", SHARED_PREFS_LAST_SYNC_MILLIES, "; Raw file: ", sharedPreferences.A01.A00()), e);
                }
            }
        }
        return j;
    }

    public void resetLastSyncTimestamp() {
        saveLastSyncTimestamp(0L);
    }

    public void saveLastSyncTimestamp(long j) {
        synchronized (HealthtechActivitySyncTimeStore.class) {
            C15I sharedPreferences = getSharedPreferences();
            C15I.A00(sharedPreferences);
            final C15H c15h = new C15H(sharedPreferences);
            C15H.A01(c15h);
            Map map = c15h.A00;
            map.put(SHARED_PREFS_LAST_SYNC_MILLIES, Long.valueOf(j));
            synchronized (c15h) {
                try {
                    if (c15h.A01) {
                        throw AnonymousClass001.A0I("Trying to freeze an editor that is already frozen!");
                    }
                    c15h.A01 = true;
                } catch (Throwable th) {
                    throw th;
                }
            }
            try {
                Set A00 = C15H.A00(c15h, map);
                if (!A00.isEmpty()) {
                    C15I c15i = c15h.A03;
                    C15I.A01(c15i, A00);
                    c15i.A07.execute(new Runnable() { // from class: X.15M
                        public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$EditorImpl$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C15H.A03(C15H.this);
                        }
                    });
                }
                C15H.A02(c15h);
            } catch (Throwable th2) {
                C15H.A02(c15h);
                throw th2;
            }
        }
    }

    public HealthtechActivitySyncTimeStore(Context context) {
        this.mLightSharedPreferencesFactory = new C15O(context).A00();
    }
}
