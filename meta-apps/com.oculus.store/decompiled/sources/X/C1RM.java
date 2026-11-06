package X;

import android.content.Context;
import com.oculus.deviceconfigclient.DeviceConfigClientReceiver;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStreamWriter;

/* renamed from: X.1RM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1RM {
    public final C1WR A00;
    public final Context A01;

    public C1RM(Context context, C1WR c1wr) {
        this.A01 = context;
        this.A00 = c1wr;
    }

    public final void A00(String str, String str2, String str3) throws IOException {
        try {
            File fileA0R = AnonymousClass000.A0R(this.A01.getFilesDir(), DeviceConfigClientReceiver.DEVICE_CONFIG_DEBUG_DIRECTORY);
            fileA0R.mkdirs();
            File fileA0R2 = AnonymousClass000.A0R(fileA0R, str2);
            OutputStreamWriter outputStreamWriter = new OutputStreamWriter(new FileOutputStream(fileA0R2));
            if (str3 != null) {
                outputStreamWriter.write(AbstractC10410d4.A0G(str3, "\n"));
            }
            outputStreamWriter.write(str);
            outputStreamWriter.close();
            fileA0R2.getCanonicalPath();
            C18D.A0D("DeviceConfigClientDebugHelper", "##Maui##: Wrote export content to %s", fileA0R2.getCanonicalPath());
        } catch (IOException e) {
            C1WM.A09(this.A01, e);
            C18D.A0D("DeviceConfigClientDebugHelper", "##Maui##: Exception while writing export content.", e);
        }
    }
}
