package X;

import android.content.Context;
import com.oculus.device.APIInterceptor;
import okhttp3.OkHttpClient;

/* renamed from: X.0Fd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01540Fd {
    public static OkHttpClient A00(Context context) {
        OkHttpClient.Builder A01;
        if (context == null) {
            A01 = C04790bO.A00();
        } else {
            A01 = C04790bO.A01(context);
            A01.addNetworkInterceptor(new APIInterceptor(context, false));
        }
        return A01.build();
    }
}
