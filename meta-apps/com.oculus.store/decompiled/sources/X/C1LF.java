package X;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import android.util.AtomicFile;
import android.util.Pair;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.concurrent.ExecutorService;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1LF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1LF {
    public volatile Boolean A02;
    public volatile ExecutorService A05;
    public JSONObject A01 = new JSONObject();
    public JSONObject A00 = new JSONObject();
    public volatile String A03 = "";
    public volatile String A04 = "";

    public static final void A00(final Context context, final C1LF c1lf) {
        ExecutorService executorService;
        Runnable runnable = new Runnable() { // from class: X.1LG
            public static final String __redex_internal_original_name = "DeviceConfigVersionInfoManager$VersionMapSynchronizer$writeOtaVersionMapCacheFileToDiskAsync$runnable$1";

            @Override // java.lang.Runnable
            public final void run() throws IOException {
                String strA0E;
                Context context2 = context;
                File fileA0R = AnonymousClass000.A0R(context2.getFilesDir(), "deviceconfig");
                if (!fileA0R.exists() && !fileA0R.mkdir()) {
                    C1WM.A08(context2, "Failed to create directory for ota version map cache file", null);
                    C18D.A00("DeviceConfigVersionInfoManager", "Failed to create directory for ota version map cache file");
                    return;
                }
                AtomicFile atomicFile = new AtomicFile(AnonymousClass000.A0R(fileA0R, "package_version.json"));
                try {
                    C1LF c1lf2 = c1lf;
                    synchronized (c1lf2) {
                        try {
                            strA0E = C12060fs.A0E(c1lf2.A00);
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    FileOutputStream fileOutputStreamStartWrite = atomicFile.startWrite();
                    if (fileOutputStreamStartWrite == null) {
                        throw AnonymousClass001.A0W();
                    }
                    Charset charset = StandardCharsets.UTF_8;
                    C12060fs.A0M(charset);
                    fileOutputStreamStartWrite.write(strA0E.getBytes(charset));
                    atomicFile.finishWrite(fileOutputStreamStartWrite);
                } catch (Exception e) {
                    if (0 != 0) {
                        atomicFile.failWrite(null);
                    }
                    C1WM.A08(context2, "Failed to write ota version map asynchronously", e);
                    C18D.A04("DeviceConfigVersionInfoManager", "Failed to write ota version map asynchronously", e);
                }
            }
        };
        synchronized (c1lf) {
            if (c1lf.A05 == null) {
                try {
                    Object objCall = CallableC26331Ne.A00.call();
                    if (objCall == null) {
                        throw AnonymousClass001.A0W();
                    }
                    c1lf.A05 = (ExecutorService) objCall;
                } catch (Exception e) {
                    throw AnonymousClass000.A0f(e);
                }
            }
            executorService = c1lf.A05;
            C12060fs.A0O(executorService);
        }
        executorService.execute(runnable);
    }

    public final void A01(Context context) throws JSONException, PackageManager.NameNotFoundException {
        JSONObject jSONObject;
        if (this.A03.length() == 0) {
            JSONObject jSONObject2 = new JSONObject();
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                C18D.A00("DeviceConfigVersionInfoManager", "No package manager found.");
            } else {
                ArrayList arrayList = new ArrayList();
                ArrayList arrayList2 = new ArrayList();
                for (C1LH c1lh : C1LH.values()) {
                    String str = c1lh.packageName;
                    try {
                        PackageInfo packageInfo = packageManager.getPackageInfo(str, 0);
                        String str2 = c1lh.appId;
                        String strOptString = jSONObject2.optString(str2);
                        String str3 = packageInfo.versionName;
                        if (strOptString == null || strOptString.length() == 0) {
                            jSONObject2.put(str2, str3);
                        }
                    } catch (PackageManager.NameNotFoundException unused) {
                        arrayList.add(str);
                    } catch (JSONException e) {
                        arrayList2.add(Pair.create(str, e.getMessage()));
                    }
                }
                StringBuilder sb = new StringBuilder();
                if (!arrayList.isEmpty()) {
                    if (!"user".equals(Build.TYPE)) {
                        String string = Arrays.toString(arrayList.toArray(new String[0]));
                        C12060fs.A0L(string);
                        C18D.A0D("DeviceConfigVersionInfoManager", "%s %s", "Missing package(s) when building version map.", string);
                    } else {
                        C18D.A01("DeviceConfigVersionInfoManager", "Missing package(s) when building version map.");
                    }
                    sb.append("Missing package(s) when building version map.");
                    String string2 = Arrays.toString(arrayList.toArray(new String[0]));
                    C12060fs.A0L(string2);
                    sb.append(string2);
                }
                if (!arrayList2.isEmpty()) {
                    if (!"user".equals(Build.TYPE)) {
                        String string3 = Arrays.toString(arrayList2.toArray(new Pair[0]));
                        C12060fs.A0L(string3);
                        C18D.A0C("DeviceConfigVersionInfoManager", "%s %s", "Could not get or update version for package(s).", string3);
                    } else {
                        C18D.A00("DeviceConfigVersionInfoManager", "Could not get or update version for package(s).");
                    }
                    sb.append("Could not get or update version for package(s).");
                    String string4 = Arrays.toString(arrayList2.toArray(new Pair[0]));
                    C12060fs.A0L(string4);
                    sb.append(string4);
                }
                if (sb.length() > 0) {
                    C1WM.A03(context, sb.toString());
                }
            }
            synchronized (this) {
                if (this.A03.length() == 0) {
                    if (this.A02 == null) {
                        boolean z = false;
                        try {
                            z = context.getSharedPreferences("DeviceConfigPrefs", 0).getBoolean("should_include_ota_version", false);
                        } catch (Exception e2) {
                            C1WM.A09(context, e2);
                            C18D.A04("DeviceConfigVersionInfoManager", "Failed to read gating param from shared preferences", e2);
                        }
                        this.A02 = Boolean.valueOf(z);
                    }
                    Boolean bool = this.A02;
                    C12060fs.A0O(bool);
                    if (bool.booleanValue()) {
                        try {
                            File file = new File(context.getFilesDir(), C1LE.A04);
                            if (file.exists()) {
                                byte[] allBytes = Files.readAllBytes(file.toPath());
                                C12060fs.A0L(allBytes);
                                Charset charset = StandardCharsets.UTF_8;
                                C12060fs.A0M(charset);
                                jSONObject = new JSONObject(new String(allBytes, charset));
                            } else {
                                jSONObject = new JSONObject();
                            }
                        } catch (Exception e3) {
                            C1WM.A08(context, AbstractC10410d4.A0G("Failed to read cached ota version map", e3.getMessage()), null);
                            jSONObject = new JSONObject();
                        }
                    } else {
                        jSONObject = new JSONObject();
                    }
                    this.A00 = jSONObject;
                    this.A01 = jSONObject2;
                    Boolean bool2 = this.A02;
                    C12060fs.A0O(bool2);
                    if (bool2.booleanValue()) {
                        Iterator<String> itKeys = this.A00.keys();
                        StringBuilder sb2 = new StringBuilder();
                        boolean z2 = false;
                        while (itKeys.hasNext()) {
                            String next = itKeys.next();
                            String strOptString2 = this.A00.optString(next);
                            C12060fs.A0O(strOptString2);
                            String str4 = ((String[]) new C12750hO(":").A00(strOptString2, 2).toArray(new String[0]))[0];
                            String strOptString3 = this.A01.optString(next);
                            C12060fs.A0O(strOptString3);
                            if (AbstractC11310eY.A0C(strOptString3, ":", false)) {
                                C1WM.A08(context, AbstractC10410d4.A0G("mVersionMapJson contains ota version when it's not supposed to: ", strOptString3), null);
                            }
                            String str5 = ((String[]) new C12750hO(":").A00(strOptString3, 2).toArray(new String[0]))[0];
                            if (C12060fs.areEqual(str4, str5)) {
                                try {
                                    if (!strOptString3.equals(strOptString2)) {
                                        this.A01.put(next, strOptString2);
                                    }
                                } catch (JSONException unused2) {
                                    sb2.append("Could not get or update version for package(s).");
                                    if (!"user".equals(Build.TYPE)) {
                                        sb2.append("appId: ");
                                        sb2.append(next);
                                    }
                                    sb2.append("\n");
                                }
                            } else {
                                this.A00.remove(next);
                                if (AbstractC11310eY.A0C(strOptString3, ":", false)) {
                                    try {
                                        this.A01.put(next, str5);
                                    } catch (JSONException unused3) {
                                        sb2.append("Could not get or update version for package(s).");
                                        if (!"user".equals(Build.TYPE)) {
                                            sb2.append("appId: ");
                                            sb2.append(next);
                                        }
                                        sb2.append("\n");
                                    }
                                }
                                z2 = true;
                            }
                        }
                        if (sb2.length() > 0) {
                            StringBuilder sb3 = new StringBuilder("Exception while updating version map with OTA version: ");
                            sb3.append((Object) sb2);
                            C1WM.A03(context, sb3.toString());
                            C18D.A0C("DeviceConfigVersionInfoManager", "Exception while updating version map with OTA version: %s", sb2);
                        }
                        if (z2) {
                            A00(context, this);
                        }
                    }
                    String string5 = this.A01.toString();
                    C12060fs.A0L(string5);
                    this.A03 = string5;
                    this.A04 = string5;
                }
            }
        }
    }
}
