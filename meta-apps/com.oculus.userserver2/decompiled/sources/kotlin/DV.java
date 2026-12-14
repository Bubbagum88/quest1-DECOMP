package kotlin;

import android.content.Context;
import com.facebook.acra.anr.SC;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DV {
    public static File A00(Context context, int i) {
        String str;
        switch (i) {
            case SC.android_anr_detector_sigquits /* 194178138 */:
                str = "app_sigquit";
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
                StringBuilder A0N = AnonymousClass00.A0N("Storage config ");
                A0N.append(i);
                throw AnonymousClass00.A08(AnonymousClass00.A0G(" not in startup registry.", A0N));
        }
        File file = new File(new File(context.getApplicationInfo().dataDir), str);
        file.mkdirs();
        return file;
    }
}
