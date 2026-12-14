package com.facebook.storage.cask.startup;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.storage.StartupPathsRegistry;
import java.io.File;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class StartupCask {
    public static File get(Context context, int i) {
        File withoutInit = getWithoutInit(context, i);
        withoutInit.mkdirs();
        return withoutInit;
    }

    private static File getWithoutInit(Context context, int i) {
        String basePathForId = StartupPathsRegistry.getBasePathForId(i);
        if (basePathForId == null) {
            throw new IllegalArgumentException("Storage config " + i + " not in startup registry.");
        }
        return new File(getAppSandboxDirectory(context), basePathForId);
    }

    private static File getAppSandboxDirectory(Context context) {
        return new File(context.getApplicationInfo().dataDir);
    }
}
