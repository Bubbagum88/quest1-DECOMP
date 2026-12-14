package kotlin;

import android.content.Context;
import com.facebook.acra.anr.SC;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.17j, reason: invalid class name */
/* loaded from: classes.dex */
public final class C17j {
    public static File A00(Context context, int i) {
        String str;
        switch (i) {
            case 114712842:
                str = C2Id.COMMON_LIB_COMPRESSED_DIR;
                break;
            case SC.android_anr_detector_sigquits /* 194178138 */:
                str = "app_sigquit";
                break;
            case 343672752:
                str = "files/mqtt_analytics";
                break;
            case 1224234478:
                str = "compact_so_source";
                break;
            case 1239662554:
                str = "app_light_prefs";
                break;
            case 1638712265:
                str = "app_traces";
                break;
            case com.facebook.acra.SC.android_acra_reports /* 1824693925 */:
                str = "app_acra-reports";
                break;
            case 1874789883:
                str = "app_minidumps";
                break;
            case com.facebook.acra.SC.android_traces_upload /* 2043855738 */:
                str = "app_traces_upload";
                break;
            default:
                throw AnonymousClass001.A0M(C03K.A09("Storage config ", " not in startup registry.", i));
        }
        File A01 = AnonymousClass002.A01(new File(context.getApplicationInfo().dataDir), str);
        A01.mkdirs();
        return A01;
    }
}
