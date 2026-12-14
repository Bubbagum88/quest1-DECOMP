package X;

import android.content.ContentProviderClient;
import android.content.ContentResolver;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.RemoteException;
import android.text.TextUtils;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;

/* renamed from: X.0yh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0yh implements Runnable {
    public static final String __redex_internal_original_name = "DeviceConfigClientBase$AsyncFetch";
    public final ScheduledExecutorService A00;
    public final /* synthetic */ C0yg A01;

    public static boolean A03(C12420yo c12420yo, Object obj, String str) {
        C0yw c0yw;
        Object obj2;
        if (c12420yo == null || (obj2 = (c0yw = c12420yo.A02).A00) == null || !obj2.equals(obj)) {
            return true;
        }
        String str2 = c0yw.A01;
        return str2 != str && (str2 == null || !str2.equals(str));
    }

    public C0yh(C0yg c0yg, ScheduledExecutorService scheduledExecutorService) {
        this.A01 = c0yg;
        this.A00 = scheduledExecutorService;
    }

    private Integer A00(Object obj, String str, String str2, Map map) {
        String str3;
        C0yg c0yg = this.A01;
        if (c0yg.A03 != null) {
            C12420yo A00 = C0yg.A00(c0yg, str, map);
            if (A00 == null || !A00.A05) {
                if (C0yg.A0O) {
                    C0LX.A0D(str, "DeviceConfigClient", "Config param '%s' value not already set or returned. Update in memory state now.");
                }
                return AnonymousClass001.A01;
            }
            C0yw c0yw = A00.A02;
            Object obj2 = c0yw.A00;
            if (obj2 == null) {
                C12410yk.A02(C12410yk.A00(c0yg.A0D), AnonymousClass001.A05, "Current value is null", str);
            } else {
                String str4 = c0yw.A01;
                if (obj2.equals(obj) && TextUtils.equals(str4, str2)) {
                    if (C0yg.A0O) {
                        str3 = "Config param '%s' previous and new values are equal. Update serialization only.";
                        C0LX.A0D(str, "DeviceConfigClient", str3);
                    }
                } else if (C0yg.A0O) {
                    str3 = "Calling app requested for the config param '%s' to be updated at the next start.";
                    C0LX.A0D(str, "DeviceConfigClient", str3);
                }
            }
        }
        return AnonymousClass001.A0C;
    }

    /* JADX WARN: Code restructure failed: missing block: B:185:0x01d6, code lost:
    
        if (r7 != null) goto L73;
     */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            Method dump skipped, instructions count: 1252
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0yh.run():void");
    }

    public static void A01(StorageInternalRepresentation storageInternalRepresentation, String str, Map map) {
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            String str2 = (String) A0W.getKey();
            C12420yo c12420yo = (C12420yo) A0W.getValue();
            C0yw c0yw = c12420yo.A01;
            Object obj = c0yw.A00;
            if (obj == null) {
                C0LX.A0U("ConfigStorageAdapter", "No value set for param name %s", str2);
            } else {
                storageInternalRepresentation.Params.add(new StorageParam(str2, str, obj.toString(), c0yw.A01, c12420yo.A04));
            }
        }
    }

    private void A02(Set set, boolean z) {
        if (set.isEmpty()) {
            return;
        }
        if (C0yg.A0O) {
            C0LX.A0B(z ? "sessionless" : "session-based", TextUtils.join(", ", set), "DeviceConfigClient", "Logging exposure asynchronously for %s: %s");
        }
        Iterator it = set.iterator();
        while (it.hasNext()) {
            String A0K = AnonymousClass000.A0K(it);
            C0yg c0yg = this.A01;
            try {
                ContentResolver contentResolver = c0yg.A0F.A01.getContentResolver();
                Uri uri = C12010wo.A09;
                ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
                if (acquireUnstableContentProviderClient == null) {
                    try {
                        C0LX.A0G("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    } catch (Throwable th) {
                        if (acquireUnstableContentProviderClient != null) {
                            try {
                                acquireUnstableContentProviderClient.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } else {
                    Cursor query = acquireUnstableContentProviderClient.query(uri, new String[]{z ? "1" : "0"}, A0K, new String[0], null);
                    if (query != null) {
                        try {
                            query.close();
                        } catch (Exception unused2) {
                        }
                    }
                    acquireUnstableContentProviderClient.close();
                }
            } catch (RemoteException | SecurityException e) {
                C0LX.A0M("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
            }
            Context context = c0yg.A0D;
            Boolean valueOf = Boolean.valueOf(z);
            C12410yk c12410yk = new C12410yk(context, C0yl.A03);
            c12410yk.A0A(AnonymousClass001.A08);
            c12410yk.A0C(A0K);
            c12410yk.A09(valueOf);
            c12410yk.A03();
            if (C0yl.A04) {
                C0LX.A0D(A0K, "DeviceConfigTelemetryLogger", "Call MobileConfig to log Exposure with LoggingId: %s");
            }
        }
    }
}
