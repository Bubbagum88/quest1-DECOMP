package X;

import android.app.Application;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;
import java.io.File;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import org.json.JSONException;

/* renamed from: X.1LE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1LE {
    public static final String A04 = AbstractC10410d4.A0O("deviceconfig", File.separator, "package_version.json");
    public final Map<String, Set<String>> A01 = new HashMap();
    public final Object A02 = new Object();
    public final Set A03 = new HashSet();
    public final C1LF A00 = new C1LF();

    public C1LE() {
        for (C1LH c1lh : C1LH.values()) {
            Map<String, Set<String>> map = this.A01;
            Set<String> orDefault = map.getOrDefault(c1lh.packageName, new HashSet());
            orDefault.add(c1lh.appId);
            map.put(c1lh.packageName, orDefault);
        }
        Application applicationA00 = AnonymousClass101.A00();
        C20050w1.A01();
        AbstractC20040vy.A00(applicationA00, new C20070w3() { // from class: X.1LO
            {
                InterfaceC20140wA[] interfaceC20140wAArr = {new C1LJ(), new C1LL(), new C1LK()};
            }
        });
    }

    private final void A00() {
        HashSet hashSet;
        synchronized (this.A02) {
            hashSet = new HashSet(this.A03);
        }
        Iterator it = hashSet.iterator();
        if (it.hasNext()) {
            it.next();
            throw new NullPointerException("onVersionMapChanged");
        }
    }

    public final void A01(Context context, Integer num, String str) throws JSONException, PackageManager.NameNotFoundException {
        String strA0G;
        boolean z = false;
        C12060fs.A0P(context, 0);
        C12060fs.A0P(str, 1);
        Set<String> set = this.A01.get(str);
        if (set == null || set.isEmpty()) {
            return;
        }
        C1LF c1lf = this.A00;
        c1lf.A01(context);
        strA0G = "";
        if (num.intValue() != 2) {
            try {
                PackageManager packageManager = context.getPackageManager();
                if (packageManager == null) {
                    C18D.A00("DeviceConfigVersionInfoManager", "No package manager found.");
                    return;
                }
                String str2 = packageManager.getPackageInfo(str, 0).versionName;
                if (str2 != null) {
                    synchronized (c1lf) {
                        String strOptString = c1lf.A01.optString(set.iterator().next());
                        C12060fs.A0O(strOptString);
                        String str3 = ((String[]) new C12750hO(":").A00(strOptString, 2).toArray(new String[0]))[0];
                        StringBuilder sb = new StringBuilder();
                        boolean z2 = false;
                        for (String str4 : set) {
                            try {
                                c1lf.A01.put(str4, str2);
                                if (!str2.equals(str3) && c1lf.A00.remove(str4) != null) {
                                    z2 = true;
                                }
                            } catch (JSONException unused) {
                                sb.append("Could not get or update version for package(s).");
                                if (!"user".equals(Build.TYPE)) {
                                    sb.append(str);
                                    sb.append(":");
                                    sb.append(str4);
                                }
                                sb.append("\n");
                            }
                        }
                        if (sb.length() > 0) {
                            StringBuilder sb2 = new StringBuilder();
                            sb2.append("Exception while updating native version: ");
                            sb2.append((Object) sb);
                            C1WM.A03(context, sb2.toString());
                            C18D.A0C("DeviceConfigVersionInfoManager", "Exception while updating native version: %s", sb);
                        }
                        String string = c1lf.A01.toString();
                        C12060fs.A0L(string);
                        c1lf.A04 = string;
                        if (z2) {
                            C1LF.A00(context, c1lf);
                        }
                    }
                    A00();
                } else {
                    strA0G = AbstractC10410d4.A0G("App version is null. ", "user".equals(Build.TYPE) ^ true ? str : "");
                }
            } catch (PackageManager.NameNotFoundException unused2) {
                strA0G = AbstractC10410d4.A0G("Missing package when updating version map.", "user".equals(Build.TYPE) ^ true ? str : "");
            }
        } else {
            synchronized (c1lf) {
                for (String str5 : set) {
                    c1lf.A01.remove(str5);
                    if (c1lf.A00.remove(str5) != null) {
                        z = true;
                    }
                }
                String string2 = c1lf.A01.toString();
                C12060fs.A0L(string2);
                c1lf.A04 = string2;
                if (z) {
                    C1LF.A00(context, c1lf);
                }
            }
            A00();
        }
        if (strA0G.length() != 0) {
            C18D.A00("DeviceConfigVersionInfoManager", strA0G);
            C1WM.A03(context, strA0G);
        }
    }
}
