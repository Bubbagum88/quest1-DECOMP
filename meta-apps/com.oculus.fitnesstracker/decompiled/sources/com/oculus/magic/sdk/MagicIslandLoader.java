package com.oculus.magic.sdk;

import X.C05600dP;
import android.content.Context;
import android.util.Log;

/* loaded from: classes2.dex */
public abstract class MagicIslandLoader {
    public static final String TAG = "MagicIslandLoader";

    public static PanelAppStreamer getPanelAppStreamer(Context context, KeyInputHandler keyInputHandler, SystemDialogResultHandler systemDialogResultHandler) {
        try {
            if (!C05600dP.A03()) {
                C05600dP.A00(context);
            }
            Class<?> cls = Class.forName("com.oculus.magic.StreamingManager");
            Boolean bool = (Boolean) cls.getMethod("getIsEnabled", new Class[0]).invoke(null, new Object[0]);
            if (bool != null && bool.booleanValue()) {
                return (PanelAppStreamer) cls.getConstructor(Context.class, KeyInputHandler.class, SystemDialogResultHandler.class).newInstance(context, keyInputHandler, systemDialogResultHandler);
            }
        } catch (ClassNotFoundException | LinkageError unused) {
        } catch (Exception e) {
            Log.e(TAG, "Failed to initialize streaming manager", e);
        }
        return null;
    }
}
