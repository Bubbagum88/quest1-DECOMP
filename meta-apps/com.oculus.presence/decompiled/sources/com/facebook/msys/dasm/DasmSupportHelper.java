package com.facebook.msys.dasm;

import X.C0Sd;
import android.content.Context;
import android.content.res.AssetManager;
import android.os.Trace;

/* loaded from: classes.dex */
public class DasmSupportHelper {
    public static final String TAG = "DasmSupportHelper";
    public static volatile Context sContext;

    public static AssetManager assets() {
        if (sContext != null) {
            return sContext.getAssets();
        }
        return null;
    }

    public static synchronized void initialize(Context context) {
        synchronized (DasmSupportHelper.class) {
            Trace.beginSection("DasmSupportHelper.initialize");
            try {
                if (sContext == null) {
                    sContext = context.getApplicationContext();
                }
            } finally {
                Trace.endSection();
            }
        }
    }

    static {
        C0Sd.A00();
    }
}
