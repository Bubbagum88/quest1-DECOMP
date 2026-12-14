package com.facebook.react.panelapp;

import X.AbstractC11760tT;
import X.C0QP;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.io.File;
import java.util.Date;

@ReactModule(name = "FitnessFileManagerModule")
/* loaded from: classes.dex */
public final class FitnessFileManagerModule extends AbstractC11760tT {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "FitnessFileManagerModule";
    }

    @Override // X.AbstractC11760tT
    public final void deleteOlderFiles(final String str, final double d, final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0L5
            public static final String __redex_internal_original_name = "FitnessFileManagerModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                String str2;
                String str3 = str;
                Promise promise2 = promise;
                double d2 = d;
                try {
                    File file = new File(str3);
                    if (file.exists()) {
                        long time = new Date().getTime();
                        File[] listFiles = file.listFiles();
                        if (listFiles != null) {
                            for (File file2 : listFiles) {
                                if (file2.isFile() && file2.lastModified() < time - d2 && !file2.delete()) {
                                    C0H2.A01("FitnessFileManagerModule", AnonymousClass000.A0P(file2.getAbsolutePath(), AnonymousClass000.A0g("File not deleted: ")));
                                }
                            }
                        }
                    }
                    promise2.resolve(null);
                } catch (SecurityException e) {
                    e = e;
                    str2 = "Security error: ";
                    C0H2.A03("FitnessFileManagerModule", str2, e);
                    promise2.reject(e);
                } catch (Exception e2) {
                    e = e2;
                    str2 = "Error deleting files: ";
                    C0H2.A03("FitnessFileManagerModule", str2, e);
                    promise2.reject(e);
                }
            }
        });
    }

    public FitnessFileManagerModule(C0QP c0qp) {
        super(c0qp);
    }
}
