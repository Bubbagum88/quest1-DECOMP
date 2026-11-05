package kotlin;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.acra.LogCatCollector;
import com.facebook.common.android.FbLocalBroadcastManager;
import com.facebook.inject.ForAppContext;
import com.facebook.inject.ScopedOn;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigservice.MobileConfigServiceHelper;
import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.FileReader;
import java.io.FileWriter;
import java.io.IOException;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_com_facebook_mobileconfig_interfaces_MobileConfigServiceHelperInterface_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* renamed from: X.1bl, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1bl implements MobileConfigCxxChangeListener {
    public Map<Integer, String> A00;

    @ForAppContext
    public final Context A01;
    public final String A05;
    public final Map<String, Set<String>> A06;
    public final MobileConfigServiceHelper A09;
    public final Object A02 = AnonymousClass001.A00();
    public final Set<MobileConfigCxxChangeListener> A08 = AnonymousClass001.A03();
    public final Map<String, MobileConfigCxxChangeListener> A07 = AnonymousClass000.A0l();
    public final Object A03 = AnonymousClass001.A00();
    public final Object A04 = AnonymousClass001.A00();

    @Override // com.facebook.mobileconfig.MobileConfigCxxChangeListener
    @SuppressLint({"CatchGeneralException"})
    public final void onConfigChanged(String[] strArr) throws Exception {
        HashSet hashSet;
        C1bm c1bm;
        int i = 0;
        try {
            String[] strArr2 = strArr == null ? new String[0] : new String[strArr.length];
            System.arraycopy(strArr, 0, strArr2, 0, strArr2.length);
            Object obj = this.A04;
            synchronized (obj) {
                try {
                    hashSet = new HashSet(this.A08);
                } catch (Throwable th) {
                    throw th;
                }
            }
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                ((MobileConfigCxxChangeListener) it.next()).onConfigChanged(strArr2);
            }
            synchronized (obj) {
                if (strArr != null) {
                    try {
                        int length = strArr.length;
                        if (length != 0) {
                            for (int i2 = 0; i2 < length; i2++) {
                                String str = strArr[i2];
                                if (str != null) {
                                    try {
                                        if (str.length() > 0 && Character.isDigit(str.charAt(0))) {
                                            int i3 = Integer.parseInt(str);
                                            synchronized (this.A03) {
                                                Map<Integer, String> map = this.A00;
                                                Integer numValueOf = Integer.valueOf(i3);
                                                if (map.containsKey(numValueOf)) {
                                                    strArr[i2] = C08530qc.A0k(numValueOf, map);
                                                } else {
                                                    C08530qc.A1J(numValueOf, "MobileConfigChangeRegistry", "Could not map config key '%s' to name");
                                                    strArr[i2] = null;
                                                }
                                            }
                                        }
                                    } catch (Exception e) {
                                        C0Qr.A0N("MobileConfigChangeRegistry", "Failed to convert spec %s", e, str);
                                    }
                                }
                            }
                            synchronized (this.A02) {
                                int i4 = 0;
                                do {
                                    String str2 = strArr[i4];
                                    if (str2 != null) {
                                        try {
                                            Set setA0x = C08540qd.A0x(str2, this.A06);
                                            if (setA0x != null) {
                                                Iterator it2 = setA0x.iterator();
                                                while (it2.hasNext()) {
                                                    Uri uriWithAppendedPath = Uri.withAppendedPath(Uri.withAppendedPath(C1fV.A00, str2), AnonymousClass000.A0Z(it2));
                                                    uriWithAppendedPath.toString();
                                                    this.A01.getContentResolver().notifyChange(uriWithAppendedPath, null);
                                                }
                                            }
                                        } catch (Exception e2) {
                                            C0Qr.A0N("MobileConfigChangeRegistry", "Failed to call change listener for config %s", e2, str2);
                                        }
                                        i4++;
                                    } else {
                                        i4++;
                                    }
                                } while (i4 < length);
                            }
                            HashMap map2 = new HashMap(this.A07);
                            do {
                                String str3 = strArr[i];
                                if (map2.containsKey(str3)) {
                                    ((MobileConfigCxxChangeListener) map2.get(str3)).onConfigChanged(strArr2);
                                }
                                i++;
                            } while (i < length);
                            Intent intentA07 = C08530qc.A07("com.facebook.aloha.action.ACTION_MC_UPDATE_LOCAL_LISTENER");
                            intentA07.putExtra("schema_updated", strArr);
                            Context context = this.A01;
                            synchronized (C1bm.A07) {
                                try {
                                    c1bm = C1bm.A06;
                                    if (c1bm == null) {
                                        c1bm = new C1bm(context.getApplicationContext());
                                        C1bm.A06 = c1bm;
                                    }
                                } finally {
                                }
                            }
                            synchronized (c1bm.A03) {
                                try {
                                    c1bm.A01.A03(intentA07);
                                    try {
                                        intentA07.getAction();
                                        intentA07.resolveTypeIfNeeded(c1bm.A00.getContentResolver());
                                        intentA07.getData();
                                        intentA07.getScheme();
                                        intentA07.getCategories();
                                        intentA07.getFlags();
                                        List<FbLocalBroadcastManager.ReceiverRecord> list = c1bm.A02.get(intentA07.getAction());
                                        if (list != null && 0 < list.size()) {
                                            list.get(0);
                                            throw AnonymousClass000.A0K("broadcasting");
                                        }
                                    } finally {
                                    }
                                } finally {
                                }
                            }
                        }
                    } finally {
                    }
                }
            }
        } catch (Exception e3) {
            StringWriter stringWriter = new StringWriter();
            e3.printStackTrace(new PrintWriter(stringWriter));
            this.A09.A05("MobileConfigChangeRegistry", stringWriter.toString(), e3);
            throw e3;
        }
    }

    public static void A00(C1bl c1bl) throws IOException {
        StringBuffer stringBuffer = new StringBuffer();
        Map<String, Set<String>> map = c1bl.A06;
        Iterator itA0r = C08530qc.A0r(map);
        while (itA0r.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(itA0r);
            Set<String> set = map.get(strA0Z);
            if (set != null) {
                stringBuffer.append(strA0Z);
                stringBuffer.append(",");
                stringBuffer.append(TextUtils.join(",", set));
                stringBuffer.append(":");
            }
        }
        try {
            String str = c1bl.A05;
            String string = stringBuffer.toString();
            BufferedWriter bufferedWriter = new BufferedWriter(new FileWriter(AnonymousClass000.A0D(str)));
            try {
                bufferedWriter.write(string);
                bufferedWriter.flush();
                bufferedWriter.close();
                bufferedWriter.close();
            } catch (Throwable th) {
                try {
                    bufferedWriter.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            C0Qr.A0H("MobileConfigChangeRegistry", "Failed to save change listeners to disk", e);
        }
    }

    public final void A01(Map<String, C1gC> map) {
        synchronized (this.A03) {
            Iterator itA0n = AnonymousClass000.A0n(map);
            while (itA0n.hasNext()) {
                C1gC c1gC = (C1gC) AnonymousClass000.A0p(itA0n).getValue();
                int i = c1gC.A03;
                if (i > 0 && i < 1048576) {
                    Map<Integer, String> map2 = this.A00;
                    Integer numValueOf = Integer.valueOf(i);
                    if (!map2.containsKey(numValueOf)) {
                        map2.put(numValueOf, c1gC.A00);
                    }
                }
            }
        }
    }

    @Inject
    public C1bl(@ForAppContext Context context, MobileConfigServiceHelper mobileConfigServiceHelper) {
        HashMap mapA0l;
        this.A09 = mobileConfigServiceHelper;
        this.A01 = context;
        this.A05 = C003303x.A02(context.getApplicationContext().getFilesDir().getAbsolutePath(), "/mobileconfig/change_listeners.txt");
        synchronized (this.A04) {
            mapA0l = AnonymousClass000.A0l();
            try {
                String str = this.A05;
                if (AnonymousClass000.A0D(str).exists()) {
                    StringBuilder sbA0b = AnonymousClass000.A0b();
                    BufferedReader bufferedReader = new BufferedReader(new FileReader(str));
                    while (true) {
                        try {
                            String line = bufferedReader.readLine();
                            if (line == null) {
                                break;
                            }
                            sbA0b.append(line);
                            sbA0b.append(LogCatCollector.NEWLINE);
                        } catch (Throwable th) {
                            try {
                                bufferedReader.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    }
                    bufferedReader.close();
                    for (String str2 : sbA0b.toString().split(":")) {
                        String[] strArrSplit = str2.split(",");
                        if (strArrSplit.length >= 2) {
                            String str3 = strArrSplit[0];
                            mapA0l.put(str3, AnonymousClass001.A03());
                            for (int i = 1; i < strArrSplit.length; i++) {
                                C08540qd.A0x(str3, mapA0l).add(strArrSplit[i]);
                            }
                        }
                    }
                }
            } catch (IOException e) {
                C0Qr.A0H("MobileConfigChangeRegistry", "Could not read change listeners file from disk", e);
            }
        }
        this.A06 = mapA0l;
        this.A00 = AnonymousClass000.A0l();
    }
}
