package kotlin;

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
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.function.BiConsumer;
import javax.annotation.Nullable;

/* renamed from: X.4T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C4T {
    public final Context A01;
    public final Handler A02;
    public final Map<String, List<C00354c>> A05 = new HashMap();
    public C4W A00 = new BA(this);
    public final C4P A03 = new C4P();
    public final String A04 = "com.oculus.horizon";

    public C4T(Context context) {
        this.A01 = context;
        this.A02 = new Handler(context.getMainLooper());
    }

    @Nullable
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
            C0132Jh.A01("MobileConfigBaseClient", "Missing Params Map");
            return null;
        } catch (IOException e) {
            C0132Jh.A03("MobileConfigBaseClient", "IOException while trying to read params map", e);
            return null;
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String; */
    @Nullable
    public static void A00(String str, String str2, @Nullable Map map) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
        } else {
            map.get(str);
        }
    }

    public final void A02(final C4K c4k, @Nullable final Map map) {
        final String A01 = A01();
        if (A01 == null) {
            c4k.A1W("Can't fetch client params_map.txt");
            return;
        }
        String processName = Application.getProcessName();
        final Uri withAppendedPath = Uri.withAppendedPath(Gb.A0E, processName);
        Context context = this.A01;
        final Handler handler = new Handler(context.getMainLooper());
        ContentObserver contentObserver = new ContentObserver(handler) { // from class: X.5a
            @Override // android.database.ContentObserver
            public final void onChange(boolean z, Uri uri) {
                C4T c4t = this;
                super.onChange(z);
                if (uri.equals(withAppendedPath)) {
                    c4k.A1X();
                    c4t.A03.A00("subscribe", "", "", true);
                } else {
                    String[] split = uri.getPath().split("/");
                    c4k.A1W(split[1]);
                    c4t.A03.A00("subscribe", "", split[1], false);
                }
            }
        };
        try {
            context.getContentResolver().registerContentObserver(withAppendedPath, false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(Gb.A0C, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(Gb.A0D, processName), false, contentObserver);
            context.getContentResolver().registerContentObserver(Uri.withAppendedPath(Gb.A0B, processName), false, contentObserver);
            new Thread(new Runnable() { // from class: X.5P
                public static final String __redex_internal_original_name = "MobileConfigBaseClient$3";

                /* JADX WARN: Multi-variable type inference failed */
                /* JADX WARN: Type inference failed for: r3v0, types: [java.lang.String] */
                /* JADX WARN: Type inference failed for: r3v4, types: [android.os.Parcel] */
                /* JADX WARN: Type inference failed for: r3v6 */
                /* JADX WARN: Type inference failed for: r3v7 */
                /* JADX WARN: Type inference failed for: r3v8 */
                /* JADX WARN: Type inference failed for: r4v0, types: [java.lang.String] */
                /* JADX WARN: Type inference failed for: r4v7 */
                /* JADX WARN: Type inference failed for: r4v9, types: [java.util.concurrent.TimeUnit] */
                @Override // java.lang.Runnable
                public final void run() {
                    int i;
                    IBinder iBinder;
                    Parcel parcel;
                    C4T c4t = C4T.this;
                    Parcel parcel2 = c4t.A04;
                    ServiceConnectionC00464y serviceConnectionC00464y = new ServiceConnectionC00464y(c4t, parcel2);
                    ?? r4 = serviceConnectionC00464y.A00;
                    ComponentName componentName = new ComponentName((String) r4, "com.facebook.mobileconfigservice.service.MobileConfigService");
                    Intent intent = new Intent();
                    intent.setComponent(componentName);
                    Context context2 = serviceConnectionC00464y.A03.A01;
                    if (!context2.bindService(intent, serviceConnectionC00464y, 5)) {
                        c4k.A1W("Failed to connect to MobileConfig Service");
                        return;
                    }
                    try {
                        Parcel parcel3 = r4;
                        if (serviceConnectionC00464y.A02 == null) {
                            try {
                                CountDownLatch countDownLatch = serviceConnectionC00464y.A01;
                                r4 = TimeUnit.SECONDS;
                                countDownLatch.await(30L, r4);
                                parcel = r4;
                                if (serviceConnectionC00464y.A02 == null) {
                                    Log.e("MobileConfigBaseClient", "Timed out trying to connect to MobileConfigService.");
                                    parcel = r4;
                                }
                            } catch (InterruptedException e) {
                                Log.e("MobileConfigBaseClient", "Interrupted Exception during connecting to service", e);
                                Thread.currentThread().interrupt();
                                parcel = r4;
                            }
                            parcel3 = parcel;
                            if (serviceConnectionC00464y.A02 == null) {
                                c4k.A1W("Could not connect to MobileConfigService");
                                return;
                            }
                        }
                        int myPid = Process.myPid();
                        String processName2 = Application.getProcessName();
                        if (processName2 == null) {
                            processName2 = "UNKNOWN_PROCESS_NAME";
                        }
                        try {
                            switch (c4t.A00.A1Y(parcel2).intValue()) {
                                case 1:
                                    IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy = serviceConnectionC00464y.A02;
                                    String str = A01;
                                    Parcel obtain = Parcel.obtain();
                                    Parcel obtain2 = Parcel.obtain();
                                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                                    obtain.writeString(str);
                                    i = 1;
                                    iBinder = iMobileConfig$Stub$Proxy.A00;
                                    parcel2 = obtain2;
                                    parcel3 = obtain;
                                    break;
                                case 2:
                                    IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy2 = serviceConnectionC00464y.A02;
                                    String str2 = A01;
                                    Parcel obtain3 = Parcel.obtain();
                                    Parcel obtain4 = Parcel.obtain();
                                    obtain3.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                                    obtain3.writeString(str2);
                                    obtain3.writeString(processName2);
                                    obtain3.writeInt(myPid);
                                    i = 2;
                                    iBinder = iMobileConfig$Stub$Proxy2.A00;
                                    parcel2 = obtain4;
                                    parcel3 = obtain3;
                                    break;
                                case 3:
                                    Map map2 = map;
                                    if (map2 == null) {
                                        map2 = new HashMap();
                                    }
                                    C4T.A00("session_info_package_name", c4t.A01.getPackageName(), map2);
                                    C4T.A00("session_info_process_name", processName2, map2);
                                    String valueOf = String.valueOf(myPid);
                                    C4T.A00("session_info_pid", valueOf, map2);
                                    C4T.A00("session_info_id", valueOf, map2);
                                    IMobileConfig$Stub$Proxy iMobileConfig$Stub$Proxy3 = serviceConnectionC00464y.A02;
                                    String str3 = A01;
                                    final Parcel obtain5 = Parcel.obtain();
                                    Parcel obtain6 = Parcel.obtain();
                                    obtain5.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                                    obtain5.writeString(str3);
                                    obtain5.writeInt(map2.size());
                                    map2.forEach(new BiConsumer() { // from class: X.3t
                                        @Override // java.util.function.BiConsumer
                                        public final void accept(Object obj, Object obj2) {
                                            Parcel parcel4 = obtain5;
                                            parcel4.writeString((String) obj);
                                            parcel4.writeString((String) obj2);
                                        }
                                    });
                                    i = 3;
                                    iBinder = iMobileConfig$Stub$Proxy3.A00;
                                    parcel2 = obtain6;
                                    parcel3 = obtain5;
                                    break;
                                default:
                                    throw new IllegalStateException("Unexpected mobile config service version");
                            }
                            iBinder.transact(i, parcel3, parcel2, 0);
                            parcel2.readException();
                            parcel2.recycle();
                            parcel3.recycle();
                            context2.unbindService(serviceConnectionC00464y);
                            serviceConnectionC00464y.A02 = null;
                        } catch (Throwable th) {
                            parcel2.recycle();
                            parcel3.recycle();
                        }
                    } catch (Exception e2) {
                        C0132Jh.A03("MobileConfigBaseClient", "Exception while connecting to mc service", e2);
                        String message = e2.getMessage();
                        if (message == null) {
                            message = "Empty exception message";
                        }
                        c4k.A1W(message);
                        context2.unbindService(serviceConnectionC00464y);
                        serviceConnectionC00464y.A02 = null;
                    }
                }
            }).start();
        } catch (SecurityException e) {
            c4k.A1W(e.getMessage());
        }
    }
}
