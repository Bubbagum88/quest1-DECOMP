package com.facebook.storage.cask.startup;

import android.content.Context;
import com.facebook.acra.anr.SC;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class StartupCask {
    public static File get(Context context, int i) {
        File withoutInit = getWithoutInit(context, i);
        withoutInit.mkdirs();
        return withoutInit;
    }

    public static File getWithoutInit(Context context, int i) {
        String str;
        switch (i) {
            case 114712842:
                str = "lib-compressed";
                break;
            case SC.android_anr_detector_sigquits /* 194178138 */:
                str = "app_sigquit";
                break;
            case 1224234478:
                str = "compact_so_source";
                break;
            case 1638712265:
                str = "app_traces";
                break;
            case com.facebook.acra.SC.android_acra_reports /* 1824693925 */:
                str = "app_acra-reports";
                break;
            case com.facebook.acra.SC.android_acra_minidumps /* 1874789883 */:
                str = "app_minidumps";
                break;
            case com.facebook.acra.SC.android_traces_upload /* 2043855738 */:
                str = "app_traces_upload";
                break;
            default:
                str = null;
                break;
        }
        if (str != null) {
            return new File(new File(context.getApplicationInfo().dataDir), str);
        }
        throw new IllegalArgumentException("Storage config " + i + " not in startup registry.");
    }
}
