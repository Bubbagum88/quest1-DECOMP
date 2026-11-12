package kotlin;

import android.content.Context;
import com.facebook.acra.anr.SC;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.03n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C003603n {
    public static File A00(Context context, int i) {
        String str;
        switch (i) {
            case SC.android_anr_detector_sigquits /* 194178138 */:
                str = "app_sigquit";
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
            case com.facebook.acra.SC.android_acra_minidumps /* 1874789883 */:
                str = "app_minidumps";
                break;
            case com.facebook.acra.SC.android_traces_upload /* 2043855738 */:
                str = "app_traces_upload";
                break;
            default:
                throw AnonymousClass000.A0G(AnonymousClass008.A09("Storage config ", " not in startup registry.", i));
        }
        File file = new File(new File(context.getApplicationInfo().dataDir), str);
        file.mkdirs();
        return file;
    }
}
