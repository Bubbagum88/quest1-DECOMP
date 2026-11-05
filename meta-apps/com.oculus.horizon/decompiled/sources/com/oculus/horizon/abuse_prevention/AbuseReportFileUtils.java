package com.oculus.horizon.abuse_prevention;

import android.content.Context;
import com.oculus.vrnotifications.logging.VrNotifLoggingEvent;
import java.io.File;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C02920Zh;
import kotlin.C08530qc;
import kotlin.C0Qr;

/* loaded from: classes2.dex */
public class AbuseReportFileUtils {
    public static final String RECORDING_PATH;
    public static final String REPORTS_PATH = "reports";
    public static final String STAGING_PATH;
    public static final String TAG = "AbuseReportFileUtils";
    public static final String UPLOADING_PATH;
    public static final String VIDEO_RECORDING_FILE = "vid.mp4";

    static {
        String str = File.separator;
        RECORDING_PATH = C003303x.A09(REPORTS_PATH, str, "rec");
        STAGING_PATH = C003303x.A09(REPORTS_PATH, str, VrNotifLoggingEvent.STAGE_KEY);
        UPLOADING_PATH = C003303x.A09(REPORTS_PATH, str, "upload");
    }

    public static void A01(Context context, String str) {
        File fileA0e = C08530qc.A0e(context, RECORDING_PATH, File.separator, str);
        if (fileA0e.exists() && fileA0e.isDirectory()) {
            AnonymousClass000.A0C(fileA0e, VIDEO_RECORDING_FILE).delete();
            fileA0e.delete();
        }
    }

    public static void A02(Context context, String str) throws IOException {
        String str2 = RECORDING_PATH;
        String str3 = File.separator;
        File fileA0e = C08530qc.A0e(context, str2, str3, str);
        if (fileA0e.exists() && fileA0e.isDirectory()) {
            File fileA0e2 = C08530qc.A0e(context, STAGING_PATH, str3, str);
            A04(fileA0e2);
            C02920Zh.A00(fileA0e, fileA0e2);
        }
    }

    public static File A00(Context context, String str, String str2) throws Throwable {
        File fileA0C = AnonymousClass000.A0C(AnonymousClass000.A0C(context.getCacheDir(), UPLOADING_PATH), str2);
        A04(fileA0C);
        File fileA0e = C08530qc.A0e(context, STAGING_PATH, File.separator, str);
        File fileA0C2 = AnonymousClass000.A0C(fileA0e, VIDEO_RECORDING_FILE);
        File fileA0C3 = AnonymousClass000.A0C(fileA0C, VIDEO_RECORDING_FILE);
        if (fileA0C3.exists()) {
            fileA0C2.getCanonicalPath();
            fileA0C3.getCanonicalPath();
        } else {
            C02920Zh.A00(fileA0C2, fileA0C3);
        }
        if (fileA0e.exists() && !fileA0e.delete()) {
            String str3 = TAG;
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = fileA0e.getCanonicalPath();
            C0Qr.A0Q(str3, "failed to delete %s", objArrA08);
        }
        return fileA0C;
    }

    public static void A03(File file) throws IOException {
        String str;
        Object[] objArr;
        String str2;
        File[] fileArrListFiles = file.listFiles();
        if (fileArrListFiles == null) {
            str = TAG;
            objArr = new Object[]{file.getCanonicalPath()};
            str2 = "not deleting %s: already deleted";
        } else {
            for (File file2 : fileArrListFiles) {
                if (!file2.isFile()) {
                    C0Qr.A0R(TAG, "found unexpected non-file: %s", file2.getCanonicalPath());
                } else if (!file2.delete()) {
                    C0Qr.A0Q(TAG, "could not delete file: %s", file2.getCanonicalPath());
                }
            }
            if (file.delete()) {
                return;
            }
            str = TAG;
            objArr = new Object[]{file.getCanonicalPath()};
            str2 = "could not delete directory: %s";
        }
        C0Qr.A0Q(str, str2, objArr);
    }

    public static void A04(File file) throws IOException {
        if (!file.exists() && !file.mkdirs()) {
            throw AnonymousClass000.A0E(C003303x.A02("Failed to create directory: ", file.getAbsolutePath()));
        }
    }
}
