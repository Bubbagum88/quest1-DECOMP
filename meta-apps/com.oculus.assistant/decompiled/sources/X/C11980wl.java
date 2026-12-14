package X;

import android.app.Application;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.database.ContentObserver;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Process;
import android.util.Log;
import com.facebook.mobileconfigservice.service.IMobileConfig$Stub$Proxy;
import java.io.ByteArrayOutputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.function.BiConsumer;

/* renamed from: X.0wl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11980wl {
    public final Context A01;
    public final Handler A02;
    public final Map A05 = AnonymousClass000.A0T();
    public C0wr A00 = new C0wr() { // from class: X.0wp
        @Override // X.C0wr
        public final Integer A52(String str) {
            return AnonymousClass001.A0C;
        }
    };
    public final C11700vj A03 = new C11700vj();
    public final String A04 = "com.oculus.horizon";

    public C11980wl(Context context) {
        this.A01 = context;
        this.A02 = new Handler(context.getMainLooper());
    }

    public final String A01() {
        try {
            InputStream open = this.A01.getAssets().open("params_map.txt", 3);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(open.available());
                try {
                    byte[] bArr = new byte[1024];
                    while (true) {
                        int read = open.read(bArr);
                        if (read == -1) {
                            String byteArrayOutputStream2 = byteArrayOutputStream.toString();
                            byteArrayOutputStream.close();
                            open.close();
                            return byteArrayOutputStream2;
                        }
                        byteArrayOutputStream.write(bArr, 0, read);
                    }
                } catch (Throwable th) {
                    try {
                        byteArrayOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                if (open != null) {
                    try {
                        open.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } catch (FileNotFoundException unused3) {
            if ("robolectric".equals(Build.FINGERPRINT)) {
                return null;
            }
            C0LX.A0G("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e) {
            C0LX.A0M("MobileConfigBaseClient", "IOException while trying to read params map", e);
            return null;
        }
    }

    public static void A00(Map map, String str, String str2) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
        } else {
            map.get(str);
        }
    }

    public final void A02(final C0yi c0yi, final Map map) {
        final String A01 = A01();
        if (A01 == null) {
            C0yl.A01(c0yi.A02.A0D, "Can't fetch client params_map.txt");
            return;
        }
        String processName = Application.getProcessName();
        final Uri withAppendedPath = Uri.withAppendedPath(C12010wo.A0E, processName);
        Context context = this.A01;
        final Handler handler = new Handler(context.getMainLooper());
        ContentObserver contentObserver = new ContentObserver(handler) { // from class: X.0wn
            /* JADX WARN: Code restructure failed: missing block: B:74:0x013e, code lost:
            
                if (((java.util.List) r10.get(r13)).size() <= 0) goto L52;
             */
            @Override // android.database.ContentObserver
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onChange(boolean r20, android.net.Uri r21) {
                /*
                    Method dump skipped, instructions count: 545
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C12000wn.onChange(boolean, android.net.Uri):void");
            }
        };
        try {
            context.getContentResolver().registerContentObserver(withAppendedPath, false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C12010wo.A0C, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C12010wo.A0D, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C12010wo.A0B, processName), false, contentObserver);
            C0LX.A0H("MobileConfigBaseClient", "Start thread to subscribe with paramsMapContent file descriptor from mobileconfig service");
            new Thread(new Runnable() { // from class: X.0wk
                public static final String __redex_internal_original_name = "MobileConfigBaseClient$3";

                /* JADX WARN: Multi-variable type inference failed */
                /* JADX WARN: Type inference failed for: r5v0, types: [X.0wl] */
                /* JADX WARN: Type inference failed for: r5v4, types: [android.os.Parcel] */
                /* JADX WARN: Type inference failed for: r5v6 */
                /* JADX WARN: Type inference failed for: r5v7 */
                /* JADX WARN: Type inference failed for: r5v8 */
                /* JADX WARN: Type inference failed for: r6v0, types: [java.lang.String] */
                /* JADX WARN: Type inference failed for: r6v4, types: [android.os.Parcel] */
                /* JADX WARN: Type inference failed for: r6v6 */
                /* JADX WARN: Type inference failed for: r6v7 */
                /* JADX WARN: Type inference failed for: r6v8 */
                @Override // java.lang.Runnable
                public final void run() {
                    IBinder iBinder;
                    int i;
                    Parcel parcel = C11980wl.this;
                    Parcel parcel2 = parcel.A04;
                    ServiceConnectionC11990wm serviceConnectionC11990wm = new ServiceConnectionC11990wm(parcel, parcel2);
                    Log.d("MobileConfigBaseClient", "connect()");
                    ComponentName componentName = new ComponentName(serviceConnectionC11990wm.A00, "com.facebook.mobileconfigservice.service.MobileConfigService");
                    Intent A00 = C0SB.A00();
                    A00.setComponent(componentName);
                    Context context2 = serviceConnectionC11990wm.A03.A01;
                    if (!context2.bindService(A00, serviceConnectionC11990wm, 5)) {
                        C0yl.A01(c0yi.A02.A0D, "Failed to connect to MobileConfig Service");
                        return;
                    }
                    try {
                        if (serviceConnectionC11990wm.A02 == null) {
                            Log.d("MobileConfigBaseClient", "awaitService()");
                            try {
                                serviceConnectionC11990wm.A01.await(30L, TimeUnit.SECONDS);
                                if (serviceConnectionC11990wm.A02 == null) {
                                    Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                                }
                            } catch (InterruptedException e) {
                                Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                                Thread.currentThread().interrupt();
                            }
                            if (serviceConnectionC11990wm.A02 == null) {
                                C0yl.A01(c0yi.A02.A0D, "Could not connect to MobileConfigService");
                                return;
                            }
                        }
                        int myPid = Process.myPid();
                        String processName2 = Application.getProcessName();
                        if (processName2 == null) {
                            processName2 = "UNKNOWN_PROCESS_NAME";
                        }
                        try {
                            switch (parcel.A00.A52(parcel2).intValue()) {
                                case 1:
                                    IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy = serviceConnectionC11990wm.A02;
                                    String str = A01;
                                    Parcel obtain = Parcel.obtain();
                                    Parcel obtain2 = Parcel.obtain();
                                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                                    obtain.writeString(str);
                                    iBinder = iMobileConfig$Stub$Proxy.A00;
                                    i = 1;
                                    parcel = obtain2;
                                    parcel2 = obtain;
                                    break;
                                case 2:
                                    IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy2 = serviceConnectionC11990wm.A02;
                                    String str2 = A01;
                                    Parcel obtain3 = Parcel.obtain();
                                    Parcel obtain4 = Parcel.obtain();
                                    C0S9.A0v(obtain3, "com.facebook.mobileconfigservice.service.IMobileConfig", str2, processName2);
                                    obtain3.writeInt(myPid);
                                    iBinder = iMobileConfig$Stub$Proxy2.A00;
                                    i = 2;
                                    parcel = obtain4;
                                    parcel2 = obtain3;
                                    break;
                                case 3:
                                    Map map2 = map;
                                    if (map2 == null) {
                                        map2 = AnonymousClass000.A0T();
                                    }
                                    C11980wl.A00(map2, "session_info_package_name", parcel.A01.getPackageName());
                                    C11980wl.A00(map2, "session_info_process_name", processName2);
                                    String valueOf = String.valueOf(myPid);
                                    C11980wl.A00(map2, "session_info_pid", valueOf);
                                    C11980wl.A00(map2, "session_info_id", valueOf);
                                    IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy3 = serviceConnectionC11990wm.A02;
                                    String str3 = A01;
                                    final Parcel obtain5 = Parcel.obtain();
                                    Parcel obtain6 = Parcel.obtain();
                                    obtain5.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                                    obtain5.writeString(str3);
                                    obtain5.writeInt(map2.size());
                                    map2.forEach(new BiConsumer() { // from class: X.0wj
                                        @Override // java.util.function.BiConsumer
                                        public final void accept(Object obj, Object obj2) {
                                            Parcel parcel3 = obtain5;
                                            parcel3.writeString((String) obj);
                                            parcel3.writeString((String) obj2);
                                        }
                                    });
                                    iBinder = iMobileConfig$Stub$Proxy3.A00;
                                    i = 3;
                                    parcel = obtain6;
                                    parcel2 = obtain5;
                                    break;
                                default:
                                    throw AnonymousClass000.A0A("Unexpected mobile config service version");
                            }
                            C0S9.A0t(iBinder, parcel2, parcel, i);
                            parcel.recycle();
                            parcel2.recycle();
                            C0LX.A0F("MobileConfigBaseClient", "disconnect()");
                            context2.unbindService(serviceConnectionC11990wm);
                            serviceConnectionC11990wm.A02 = null;
                        } catch (Throwable th) {
                            parcel.recycle();
                            parcel2.recycle();
                        }
                    } catch (Exception e2) {
                        C0LX.A0M("MobileConfigBaseClient", "Exception while connecting to mc service", e2);
                        String message = e2.getMessage();
                        if (message == null) {
                            message = "Empty exception message";
                        }
                        C0yl.A01(c0yi.A02.A0D, message);
                        C0LX.A0F("MobileConfigBaseClient", "disconnect()");
                        context2.unbindService(serviceConnectionC11990wm);
                        serviceConnectionC11990wm.A02 = null;
                    }
                }
            }).start();
        } catch (SecurityException e) {
            C0yl.A01(c0yi.A02.A0D, e.getMessage());
        }
    }
}
