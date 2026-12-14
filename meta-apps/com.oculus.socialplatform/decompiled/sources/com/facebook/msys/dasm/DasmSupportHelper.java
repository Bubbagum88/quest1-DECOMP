package com.facebook.msys.dasm;

import android.content.Context;
import android.content.res.AssetManager;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1QT;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DasmSupportHelper {
    public static volatile Context sContext;

    @DoNotStrip
    @Nullable
    public static AssetManager assets() {
        if (sContext != null) {
            return sContext.getAssets();
        }
        return null;
    }

    static {
        C1QT.A00();
    }
}
