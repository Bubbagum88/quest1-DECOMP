package com.oculus.magic.sdk;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C070316u;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class MagicIslandLoader {
    public static final String TAG = "MagicIslandLoader";

    @Nullable
    public static PanelAppStreamer getPanelAppStreamer(Context context, @Nullable KeyInputHandler keyInputHandler, @Nullable SystemDialogResultHandler systemDialogResultHandler) {
        try {
            if (!C070316u.A06()) {
                C070316u.A01(context);
            }
            Class<?> cls = Class.forName("com.oculus.magic.StreamingManager");
            Boolean bool = (Boolean) C1Gf.A0F(null, cls.getMethod("getIsEnabled", new Class[0]));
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
