package com.facebook.common.manifest;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.os.DeadObjectException;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ManifestReader {
    private final Context mContext;

    public ManifestReader(Context context) {
        this.mContext = context;
    }

    @Nullable
    public String getMetaDataValueForKey(String str, String str2) throws PackageManager.NameNotFoundException {
        Object obj;
        try {
            ApplicationInfo applicationInfo = this.mContext.getPackageManager().getApplicationInfo(str2, 128);
            if (applicationInfo == null || applicationInfo.metaData == null || (obj = applicationInfo.metaData.get(str)) == null) {
                return null;
            }
            return obj.toString();
        } catch (PackageManager.NameNotFoundException e) {
            reportException(e);
            return null;
        } catch (RuntimeException e2) {
            if (e2.getCause() instanceof DeadObjectException) {
                reportException(e2);
                return null;
            }
            throw e2;
        }
    }

    private static void reportException(Exception exc) {
        Log.e(ManifestReader.class.getName(), "Error reading <meta-data> from AndroidManifest.xml.", exc);
    }
}
