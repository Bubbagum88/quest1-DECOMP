package X;

import android.content.Context;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.content.pm.ServiceInfo;
import android.os.DeadObjectException;
import android.os.TransactionTooLargeException;
import com.facebook.analytics2.logger.legacy.uploader.AlarmBasedUploadService;
import java.util.Arrays;

/* renamed from: X.16k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C232016k {
    public static C232016k A02;
    public static final String A03 = AlarmBasedUploadService.class.getName();
    public final Context A00;
    public volatile String A01;

    public C232016k(Context context) {
        this.A00 = context;
    }

    public static synchronized C232016k A00(Context context) {
        C232016k c232016k;
        c232016k = A02;
        if (c232016k == null) {
            c232016k = new C232016k(context.getApplicationContext());
            A02 = c232016k;
        }
        return c232016k;
    }

    public final boolean A01() {
        String str;
        String str2;
        ServiceInfo[] serviceInfoArr;
        String strA00 = AbstractC231115v.A00();
        synchronized (this) {
            if (this.A01 == null) {
                String str3 = A03;
                String str4 = null;
                try {
                    Context context = this.A00;
                    PackageManager packageManager = context.getPackageManager();
                    packageManager.getClass();
                    serviceInfoArr = packageManager.getPackageInfo(context.getPackageName(), 516).services;
                } catch (PackageManager.NameNotFoundException e) {
                    C18D.A0B("UploadServiceProcessUtil", "Package %s cannot  be found!", e, this.A00.getPackageName());
                } catch (RuntimeException e2) {
                    Throwable cause = e2;
                    while (cause.getCause() != null) {
                        cause = cause.getCause();
                    }
                    if (cause instanceof DeadObjectException) {
                        str2 = "DeadObjectException when trying to get package manager from context";
                    } else {
                        if (!(cause instanceof TransactionTooLargeException)) {
                            throw e2;
                        }
                        str2 = "TransactionTooLargeException Exception when trying to get package manager from context";
                    }
                    C18D.A03("UploadServiceProcessUtil", str2, e2);
                }
                if (serviceInfoArr != null) {
                    for (ServiceInfo serviceInfo : serviceInfoArr) {
                        if (((PackageItemInfo) serviceInfo).name.equals(str3)) {
                            str4 = ((ComponentInfo) serviceInfo).processName;
                            break;
                        }
                    }
                    C18D.A0C("UploadServiceProcessUtil", "Unable to find the UploadService! Services registered: %s", Arrays.deepToString(serviceInfoArr));
                    this.A01 = str4;
                } else {
                    C18D.A0C("UploadServiceProcessUtil", "Unable to find the UploadService! Services registered: %s", Arrays.deepToString(serviceInfoArr));
                    this.A01 = str4;
                }
            }
            str = this.A01;
        }
        if (str == null) {
            return false;
        }
        return str.equals(strA00);
    }
}
