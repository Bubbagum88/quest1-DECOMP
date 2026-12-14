package com.facebook.errorreporting.lacrima.common.minidump;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0Ki;
import android.content.Context;
import java.io.File;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
public class HeliumCrashReporter {
    public static final String HELIUM_IAW_CRASHPAD_DIR = "/webview_embedded/Helium Crashpad/pending/";
    public static final String TAG = "HeliumCrashReporter";

    public static File readCrashDumps(Context context) {
        File cacheDir = context.getCacheDir();
        File file = null;
        if (cacheDir != null) {
            String A0k = AnonymousClass000.A0k(HELIUM_IAW_CRASHPAD_DIR, AnonymousClass000.A0n(cacheDir.getCanonicalPath()));
            File A0d = AnonymousClass002.A0d(A0k);
            if (A0d.isDirectory()) {
                File[] listFiles = A0d.listFiles();
                if (listFiles != null) {
                    ArrayList A0v = AnonymousClass000.A0v();
                    long currentTimeMillis = System.currentTimeMillis() - 1209600000;
                    for (File file2 : listFiles) {
                        if (file2.lastModified() < currentTimeMillis) {
                            A0v.add(file2);
                        } else if (!file2.isFile() || !file2.getName().endsWith(".dmp")) {
                            C0Ki.A0C(TAG, "Not reading %s as a minidump file", file2.getName());
                        } else if (file == null) {
                            file = file2;
                        }
                    }
                    Iterator it = A0v.iterator();
                    while (it.hasNext()) {
                        ((File) it.next()).delete();
                    }
                }
            } else {
                C0Ki.A0B(TAG, "Pending crash path %s is not a directory", A0k);
            }
        }
        return file;
    }
}
