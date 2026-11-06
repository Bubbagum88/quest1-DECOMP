package X;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import java.io.File;

/* renamed from: X.0g8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12170g8 {
    public static final File A00(Context context, C007003b c007003b) {
        String str;
        C12060fs.A0P(context, 0);
        int i = c007003b.A00;
        switch (i) {
            case 998546933:
                str = "app_overtheair";
                break;
            case 1543572765:
                str = "app_analytics";
                break;
            case 1874789883:
                str = "app_minidumps";
                break;
            default:
                throw new IllegalArgumentException(AbstractC10410d4.A0K("Storage config ", " not in startup registry.", i));
        }
        ApplicationInfo applicationInfo = context.getApplicationInfo();
        File file = new File(new File(context.isDeviceProtectedStorage() ? applicationInfo.deviceProtectedDataDir : applicationInfo.dataDir), str);
        file.mkdirs();
        return file;
    }
}
