package com.oculus.websafety.gsb.data;

import android.content.Context;

/* loaded from: classes.dex */
public class LocalDataSourceProvider {
    private static volatile LocalDataSource INSTANCE;

    public static ILocalDataSource getInstance(Context context) {
        if (INSTANCE == null) {
            synchronized (LocalDataSourceProvider.class) {
                if (INSTANCE == null) {
                    INSTANCE = new LocalDataSource(new ThreatPartialHashesRepository(ThreatPartialHashesDatabase.getInstance(context)));
                }
            }
        }
        return INSTANCE;
    }
}
