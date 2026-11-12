package X;

import android.app.ActivityManager;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.util.Log;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.text.DateFormat;
import java.util.Arrays;
import java.util.Date;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;
import java.util.TimeZone;

/* renamed from: X.0wv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20450wv extends AbstractC24541Cu implements TurboModule {
    /* JADX WARN: Type inference failed for: r1v12, types: [X.0wt] */
    public final Map<String, Object> getConstants() throws NumberFormatException {
        ActivityManager activityManager;
        long j;
        HashMap mapA0w = AnonymousClass000.A0w();
        final AbstractC05910Op abstractC05910OpA0B = AbstractC24531Cs.A0B(this);
        C20470wx c20470wx = AbstractC20460ww.A00;
        if (c20470wx == null) {
            ?? r1 = new Object(abstractC05910OpA0B) { // from class: X.0wt
                public final Context A00;

                {
                    this.A00 = abstractC05910OpA0B;
                }

                public final String A00(String str) {
                    Bundle bundle;
                    Object obj;
                    try {
                        PackageManager packageManager = this.A00.getPackageManager();
                        if (packageManager == null) {
                            return null;
                        }
                        ApplicationInfo applicationInfo = packageManager.getApplicationInfo("com.oculus.store", 128);
                        if (applicationInfo == null || (bundle = ((PackageItemInfo) applicationInfo).metaData) == null || (obj = bundle.get(str)) == null) {
                            return null;
                        }
                        return obj.toString();
                    } catch (PackageManager.NameNotFoundException e) {
                        Log.e(C20430wt.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", e);
                        return null;
                    } catch (RuntimeException e2) {
                        if (!(e2.getCause() instanceof DeadObjectException)) {
                            throw e2;
                        }
                        Log.e(C20430wt.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", e2);
                        return null;
                    }
                }
            };
            abstractC05910OpA0B.getPackageName();
            String strA00 = r1.A00("com.facebook.versioncontrol.revision");
            if (strA00 == null) {
                strA00 = "";
            }
            String strA002 = r1.A00("com.facebook.versioncontrol.branch");
            if (strA002 == null) {
                strA002 = "";
            }
            String strA003 = r1.A00("com.facebook.build_time");
            if (strA003 == null) {
                strA003 = "";
            }
            if (AbstractC20460ww.A01.matcher(strA003).matches()) {
                j = Long.parseLong(strA003.substring(0, strA003.length() - 1));
                DateFormat dateTimeInstance = DateFormat.getDateTimeInstance(1, 0, Locale.US);
                dateTimeInstance.setTimeZone(TimeZone.getTimeZone("PST8PDT"));
                dateTimeInstance.format(new Date(j));
            } else {
                j = 0;
            }
            c20470wx = new C20470wx(j, strA00, strA002);
            AbstractC20460ww.A00 = c20470wx;
        }
        C12060fs.A0L(c20470wx);
        C11D c11d = new C11D(abstractC05910OpA0B);
        String[] strArr = Build.SUPPORTED_ABIS;
        mapA0w.put("androidDeviceCpuAbis", AbstractC11560ex.A0V(Arrays.copyOf(strArr, strArr.length)));
        mapA0w.put("appMajorVersion", c11d.A02);
        mapA0w.put("appVersion", c11d.A04);
        mapA0w.put("buildBranchName", c20470wx.A01);
        mapA0w.put("buildRevision", c20470wx.A02);
        mapA0w.put("buildTime", Long.valueOf(AnonymousClass000.A0C(c20470wx.A00)));
        mapA0w.put("buildVersion", String.valueOf(c11d.A00));
        mapA0w.put("bundleIdentifier", abstractC05910OpA0B.getPackageName());
        Object objA0Z = AnonymousClass001.A0Z(abstractC05910OpA0B, "activity");
        if ((objA0Z instanceof ActivityManager) && (activityManager = (ActivityManager) objA0Z) != null) {
            activityManager.getMemoryInfo(new ActivityManager.MemoryInfo());
            mapA0w.put("totalDeviceMemory", Double.valueOf(r0.totalMem));
        }
        return mapA0w;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "BuildInfo";
    }
}
