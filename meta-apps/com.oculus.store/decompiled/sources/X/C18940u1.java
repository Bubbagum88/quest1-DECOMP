package X;

import android.content.Context;
import android.os.Build;
import java.util.Arrays;

/* renamed from: X.0u1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18940u1 {
    public static C18940u1 A01;
    public static final C18950u3 A02 = new C18950u3();
    public final Context A00;

    public C18940u1(Context context) {
        this.A00 = context.getApplicationContext();
        Object[] objArrCopyOf = Arrays.copyOf(new Object[0], 0);
        C12060fs.A0P(objArrCopyOf, 2);
        int length = objArrCopyOf.length;
        if (length > 0) {
            Arrays.copyOf(objArrCopyOf, length);
        }
    }

    public static void A00(C18940u1 c18940u1, String str, String str2, String str3) {
        InterfaceC18640tX interfaceC18640tXA00 = AbstractC18690tc.A00("hz_sharing_generic_event");
        interfaceC18640tXA00.ALh(str3, "event");
        interfaceC18640tXA00.ALh(str, "message");
        interfaceC18640tXA00.ALh(str2, "session_id");
        C18980u6 c18980u6 = C0u2.A06;
        Context context = c18940u1.A00;
        C12060fs.A0K(context);
        if (C0u2.A05 == null) {
            synchronized (c18980u6) {
                if (C0u2.A05 == null) {
                    C0u2.A05 = new C0u2(context);
                }
            }
        }
        C0u2 c0u2 = C0u2.A05;
        if (c0u2 == null) {
            throw AnonymousClass001.A0W();
        }
        interfaceC18640tXA00.ALh(context.getPackageName(), "apk_package_name");
        interfaceC18640tXA00.ALh(c0u2.A03.getValue(), "apk_package_version_name");
        interfaceC18640tXA00.ALh(c0u2.A02.getValue(), "apk_package_version_code");
        String str4 = Build.DISPLAY;
        C12060fs.A0M(str4);
        interfaceC18640tXA00.ALh(str4, "device_build");
        Object value = c0u2.A01.getValue();
        C12060fs.A0L(value);
        interfaceC18640tXA00.ALh(value, "process_session_id");
        interfaceC18640tXA00.ALh(Long.valueOf(System.currentTimeMillis()), "client_unix_timestamp_ms");
        interfaceC18640tXA00.ALh(Long.valueOf(System.nanoTime()), "client_monotonic_clock_nano");
        AbstractC18700td.A00(context).AKd(interfaceC18640tXA00, true);
    }
}
