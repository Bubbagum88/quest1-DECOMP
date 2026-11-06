package X;

import android.app.Application;
import android.content.Context;
import android.database.ContentObserver;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.Process;
import java.io.ByteArrayOutputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.lang.reflect.InvocationTargetException;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import org.json.JSONException;

/* renamed from: X.1Vm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27671Vm {
    public final Context A03;
    public final Handler A04;
    public final String A05;
    public final Map<String, List<C1W4>> A06 = new HashMap();
    public ContentObserver A00 = null;
    public IBinder A01 = null;
    public InterfaceC27711Vr A02 = new InterfaceC27711Vr() { // from class: X.1Vq
        @Override // X.InterfaceC27711Vr
        public final Integer AIa(String str) {
            return C1VU.A0C;
        }

        @Override // X.InterfaceC27711Vr
        public final boolean AO4() {
            return false;
        }
    };

    public C27671Vm(Context context, String str) {
        this.A03 = context;
        this.A05 = str;
        this.A04 = new Handler(context.getMainLooper());
    }

    /* JADX WARN: Removed duplicated region for block: B:56:0x008f A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.database.Cursor A00(X.C27901Wn r11, X.C27671Vm r12, java.lang.String r13, java.lang.String r14, java.lang.String r15, java.util.Map r16) throws java.lang.Throwable {
        /*
            java.lang.String r3 = "queryMobileConfigContentProvider"
            java.lang.String r2 = "MobileConfigBaseClient"
            r10 = 0
            android.content.Context r0 = r12.A03     // Catch: java.lang.NullPointerException -> L79 java.lang.Throwable -> L89
            android.content.ContentResolver r1 = r0.getContentResolver()     // Catch: java.lang.NullPointerException -> L79 java.lang.Throwable -> L89
            android.net.Uri r0 = X.C1Vn.A03     // Catch: java.lang.NullPointerException -> L79 java.lang.Throwable -> L89
            android.content.ContentProviderClient r5 = r1.acquireUnstableContentProviderClient(r0)     // Catch: java.lang.NullPointerException -> L79 java.lang.Throwable -> L89
            if (r5 != 0) goto L1e
            java.lang.String r0 = "queryMobileConfigContentProvider: ContentProviderClient == null"
            r12.A08(r0)     // Catch: java.lang.Throwable -> L66
            java.lang.String r0 = "Content provider for the mobileconfig service not found"
            X.C18D.A00(r2, r0)     // Catch: java.lang.Throwable -> L66
            return r10
        L1e:
            android.net.Uri$Builder r4 = r0.buildUpon()     // Catch: java.lang.Throwable -> L66
            java.lang.String r1 = "query_param_request_value_source"
            boolean r0 = r11.A01     // Catch: java.lang.Throwable -> L66
            if (r0 == 0) goto L47
            java.lang.String r0 = "request_value_source"
        L2a:
            android.net.Uri$Builder r0 = r4.appendQueryParameter(r1, r0)     // Catch: java.lang.Throwable -> L66
            android.net.Uri r0 = r0.build()     // Catch: java.lang.Throwable -> L66
            r1 = r16
            android.net.Uri r6 = A01(r0, r12, r1)     // Catch: java.lang.Throwable -> L66
            r0 = 0
            java.lang.String[] r7 = new java.lang.String[]{r15, r14}     // Catch: java.lang.Throwable -> L66
            java.lang.String[] r9 = new java.lang.String[r0]     // Catch: java.lang.Throwable -> L66
            r8 = r13
            android.database.Cursor r4 = r5.query(r6, r7, r8, r9, r10)     // Catch: java.lang.Throwable -> L66
            if (r4 == 0) goto L54
            goto L4a
        L47:
            java.lang.String r0 = ""
            goto L2a
        L4a:
            boolean r0 = r4.moveToFirst()     // Catch: java.lang.Throwable -> L69
            if (r0 == 0) goto L54
            r5.release()     // Catch: java.lang.NullPointerException -> L75 java.lang.SecurityException -> L77 android.os.RemoteException -> L8c
            return r4
        L54:
            if (r4 == 0) goto L59
            r4.close()     // Catch: java.io.IOException -> L59 java.lang.Throwable -> L69
        L59:
            java.lang.String r1 = "no results returned for %s"
            java.lang.Object[] r0 = new java.lang.Object[]{r13}     // Catch: java.lang.Throwable -> L69
            X.C18D.A0C(r2, r1, r0)     // Catch: java.lang.Throwable -> L69
            r5.release()     // Catch: java.lang.NullPointerException -> L75 java.lang.SecurityException -> L77 android.os.RemoteException -> L8c
            return r10
        L66:
            r1 = move-exception
            r4 = r10
            goto L6a
        L69:
            r1 = move-exception
        L6a:
            if (r5 == 0) goto L74
            r5.release()     // Catch: java.lang.Throwable -> L70
            goto L74
        L70:
            r0 = move-exception
            X.AbstractC15880nb.A00(r1, r0)     // Catch: java.lang.NullPointerException -> L75 java.lang.SecurityException -> L77 android.os.RemoteException -> L8c
        L74:
            throw r1     // Catch: java.lang.NullPointerException -> L75 java.lang.SecurityException -> L77 android.os.RemoteException -> L8c
        L75:
            r1 = move-exception
            goto L7b
        L77:
            r1 = move-exception
            goto L8d
        L79:
            r1 = move-exception
            r4 = r10
        L7b:
            if (r4 == 0) goto L80
            r4.close()     // Catch: java.io.IOException -> L80
        L80:
            r12.A07(r1, r3)
            java.lang.String r0 = "queryMobileConfigContentProvider: Caught NullPointerException, probably from mobileconfigservice."
            X.C18D.A03(r2, r0, r1)
            return r10
        L89:
            r1 = move-exception
            r4 = r10
            goto L8d
        L8c:
            r1 = move-exception
        L8d:
            if (r4 == 0) goto L92
            r4.close()     // Catch: java.io.IOException -> L92
        L92:
            r12.A07(r1, r3)
            java.lang.String r0 = "Could not find mobileconfigservice; is the service running?"
            X.C18D.A03(r2, r0, r1)
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C27671Vm.A00(X.1Wn, X.1Vm, java.lang.String, java.lang.String, java.lang.String, java.util.Map):android.database.Cursor");
    }

    public static Uri A01(Uri uri, C27671Vm c27671Vm, Map map) {
        HashMap map2 = new HashMap();
        for (String str : uri.getQueryParameterNames()) {
            map2.put(str, uri.getQueryParameter(str));
        }
        map2.put("session_info_package_name", c27671Vm.A03.getPackageName());
        map2.put("session_info_process_name", Application.getProcessName());
        map2.put("session_info_pid", String.valueOf(Process.myPid()));
        map2.put("session_info_id", String.valueOf(Process.myPid()));
        map2.putAll(map);
        Uri.Builder builderClearQuery = uri.buildUpon().clearQuery();
        for (Map.Entry entry : map2.entrySet()) {
            builderClearQuery.appendQueryParameter((String) entry.getKey(), (String) entry.getValue());
        }
        return builderClearQuery.build();
    }

    public static Map A02(C27671Vm c27671Vm, String str, String str2, Map map) {
        if (map == null) {
            map = new HashMap();
        }
        A03("session_info_package_name", c27671Vm.A03.getPackageName(), map);
        A03("session_info_process_name", str, map);
        A03("session_info_pid", str2, map);
        A03("session_info_id", str2, map);
        return map;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;)V */
    public static void A03(String str, String str2, Map map) {
        if (!map.containsKey(str) || map.get(str) == null) {
            map.put(str, str2);
        }
    }

    public static byte[] A04(C27671Vm c27671Vm, String str, boolean z) throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
        byte[] byteArray;
        try {
            InputStream inputStreamOpen = c27671Vm.A03.getAssets().open(str, 3);
            try {
                if (inputStreamOpen != null) {
                    try {
                        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                        try {
                            byte[] bArr = new byte[1024];
                            while (true) {
                                int i = inputStreamOpen.read(bArr, 0, 1024);
                                if (i == -1) {
                                    break;
                                }
                                byteArrayOutputStream.write(bArr, 0, i);
                            }
                            byteArray = byteArrayOutputStream.toByteArray();
                            byteArrayOutputStream.close();
                        } catch (Throwable th) {
                            try {
                                byteArrayOutputStream.close();
                            } catch (Throwable th2) {
                                Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                            }
                            throw th;
                        }
                    } catch (IOException e) {
                        C18D.A07("FileParsingUtils", "getFileContentAsByte: failed due to exception: ", e);
                    }
                } else {
                    byteArray = null;
                }
                if (inputStreamOpen == null) {
                    return byteArray;
                }
                inputStreamOpen.close();
                return byteArray;
            } catch (Throwable th3) {
                try {
                    inputStreamOpen.close();
                } catch (Throwable th4) {
                    Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th3, th4);
                }
                throw th3;
            }
        } catch (FileNotFoundException e2) {
            if (!z) {
                c27671Vm.A07(e2, AbstractC10410d4.A0G("getV4AssetContent:", str));
                C18D.A09("MobileConfigBaseClient", "Missing v4 params asset - %s", e2, str);
            }
            return null;
        } catch (IOException e3) {
            c27671Vm.A07(e3, AbstractC10410d4.A0G("getV4AssetContent:", str));
            C18D.A09("MobileConfigBaseClient", "IOException while trying to read v4 params asset - %s", e3, str);
            return null;
        }
    }

    public final String A05(String str, boolean z) throws IllegalAccessException, IOException, IllegalArgumentException, InvocationTargetException {
        String strA0G = AbstractC10410d4.A0G(str, "params_map.txt");
        try {
            InputStream inputStreamOpen = this.A03.getAssets().open(strA0G, 3);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream(inputStreamOpen.available());
                try {
                    byte[] bArr = new byte[1024];
                    while (true) {
                        int i = inputStreamOpen.read(bArr);
                        if (i == -1) {
                            String string = byteArrayOutputStream.toString();
                            byteArrayOutputStream.close();
                            inputStreamOpen.close();
                            return string;
                        }
                        byteArrayOutputStream.write(bArr, 0, i);
                    }
                } finally {
                }
            } catch (Throwable th) {
                if (inputStreamOpen != null) {
                    try {
                        inputStreamOpen.close();
                    } catch (Throwable th2) {
                        Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                    }
                }
                throw th;
            }
        } catch (FileNotFoundException e) {
            if (z) {
                return null;
            }
            A07(e, AbstractC10410d4.A0G("getParamsMapContent:", strA0G));
            if ("robolectric".equals(Build.FINGERPRINT)) {
                return null;
            }
            C18D.A0C("MobileConfigBaseClient", "Missing Params Map - %s -> FileNotFoundException: %s", strA0G, e.getMessage());
            return null;
        } catch (IOException e2) {
            A07(e2, AbstractC10410d4.A0G("getParamsMapContent:", strA0G));
            C18D.A09("MobileConfigBaseClient", "IOException while trying to read params map - %s", e2, strA0G);
            return null;
        }
    }

    public final void A06(final C1W5 c1w5, final Map map, final byte[] bArr, final byte[] bArr2, final byte[] bArr3, final byte[] bArr4) {
        if (!this.A02.AO4()) {
            String processName = Application.getProcessName();
            final Uri uriWithAppendedPath = Uri.withAppendedPath(C1Vn.A0H, processName);
            Context context = this.A03;
            final Handler handler = new Handler(context.getMainLooper());
            ContentObserver contentObserver = new ContentObserver(handler) { // from class: X.1Vo
                @Override // android.database.ContentObserver
                public final void onChange(boolean z, final Uri uri) {
                    final C27671Vm c27671Vm = this;
                    super.onChange(z);
                    final Uri uri2 = uriWithAppendedPath;
                    final C1W5 c1w52 = c1w5;
                    new Thread(new Runnable() { // from class: X.1Vp
                        public static final String __redex_internal_original_name = "MobileConfigBaseClient$3";

                        @Override // java.lang.Runnable
                        public final void run() throws JSONException {
                            String str;
                            Uri uri3 = uri2;
                            Uri uri4 = uri;
                            if (uri3.equals(uri4)) {
                                c1w52.A01();
                                return;
                            }
                            if (uri4 == null) {
                                str = "null_uri";
                            } else {
                                String path = uri4.getPath();
                                if (path == null) {
                                    str = "null_path";
                                } else {
                                    String[] strArrSplit = path.split("/");
                                    str = strArrSplit[1];
                                    if (str.equals("dynamic_error")) {
                                        str = strArrSplit[3];
                                    }
                                }
                            }
                            c1w52.A02(str);
                        }
                    }).start();
                }
            };
            try {
                synchronized (this) {
                    if (this.A00 != null) {
                        try {
                            context.getContentResolver().unregisterContentObserver(this.A00);
                        } catch (SecurityException e) {
                            C18D.A03("MobileConfigBaseClient", "Unexpected exception while unregistering previous content observer", e);
                        }
                    }
                    this.A00 = contentObserver;
                }
                context.getContentResolver().registerContentObserver(uriWithAppendedPath, false, contentObserver);
                context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C1Vn.A0F, processName), false, contentObserver);
                context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C1Vn.A0G, processName), false, contentObserver);
                context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C1Vn.A0E, processName), false, contentObserver);
                context.getContentResolver().registerContentObserver(Uri.withAppendedPath(C1Vn.A0D, processName), true, contentObserver);
            } catch (SecurityException e2) {
                c1w5.A02(e2.getMessage());
                return;
            }
        }
        new Thread(new Runnable(this) { // from class: X.1Vu
            public static final String __redex_internal_original_name = "MobileConfigBaseClient$4";
            public final /* synthetic */ C27671Vm A00;

            {
                this.A00 = this;
            }

            public static void A00(Parcel parcel, Parcelable parcelable) {
                if (parcelable == null) {
                    parcel.writeInt(0);
                } else {
                    parcel.writeInt(1);
                    parcelable.writeToParcel(parcel, 0);
                }
            }

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:108:? A[RETURN, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:21:0x007d A[Catch: Exception -> 0x030d, TryCatch #2 {Exception -> 0x030d, blocks: (B:11:0x004e, B:13:0x0052, B:15:0x005f, B:18:0x0072, B:20:0x0076, B:79:0x02f9, B:21:0x007d, B:27:0x009e, B:28:0x00a8, B:31:0x00b4, B:33:0x00bc, B:34:0x00c1, B:44:0x00db, B:75:0x02e4, B:77:0x02f1, B:83:0x0305, B:84:0x030c, B:45:0x00f9, B:47:0x011d, B:76:0x02eb, B:50:0x0155, B:51:0x015d, B:82:0x02fe, B:53:0x0188, B:55:0x019a, B:56:0x01af, B:58:0x01e2, B:60:0x01ea, B:62:0x021a, B:64:0x0243, B:66:0x024b, B:68:0x0274, B:24:0x0088, B:26:0x0093, B:17:0x0066, B:48:0x012a, B:72:0x02bf, B:73:0x02de, B:74:0x02e1, B:52:0x0167, B:70:0x0296, B:71:0x02ba, B:57:0x01bf, B:61:0x01fd, B:63:0x022a, B:67:0x025e, B:69:0x0284), top: B:98:0x004e, inners: #0, #1, #3, #5 }] */
            /* JADX WARN: Type inference failed for: r7v0 */
            /* JADX WARN: Type inference failed for: r7v18 */
            /* JADX WARN: Type inference failed for: r7v19 */
            /* JADX WARN: Type inference failed for: r7v5, types: [android.os.Parcel] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() throws java.lang.InterruptedException, android.os.RemoteException {
                /*
                    Method dump skipped, instructions count: 817
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.RunnableC27741Vu.run():void");
            }
        }).start();
    }

    public final void A07(Exception exc, String str) {
        Context context = this.A03;
        C12060fs.A0P(context, 0);
        C1WO c1wo = new C1WO(context, C1VU.A0O, C1WM.A02);
        C18D.A03("DeviceConfigTelemetryLogger", "MobileConfigClientError: exception=%s", exc);
        c1wo.A00 = true;
        if (c1wo.A03) {
            c1wo.A0E(AbstractC10410d4.A0O(str, ": ", exc.getMessage()));
            c1wo.A0N(exc);
            c1wo.A02();
        }
    }

    public final void A08(String str) {
        Context context = this.A03;
        C12060fs.A0P(context, 0);
        C1WO c1wo = new C1WO(context, C1VU.A0O, C1WM.A02);
        C18D.A0C("DeviceConfigTelemetryLogger", "MobileConfigClientError: %s", str);
        c1wo.A00 = true;
        if (c1wo.A03) {
            c1wo.A0E(str);
            c1wo.A02();
        }
    }
}
