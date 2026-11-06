package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC18250sR;
import X.C1N5;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.react.bridge.Promise;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.EnvironmentDownloadModule;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.nio.file.Files;
import java.nio.file.StandardCopyOption;
import java.util.Arrays;
import java.util.LinkedList;
import java.util.concurrent.TimeUnit;

@ReactModule(name = "EnvironmentDownloadModule")
/* loaded from: classes.dex */
public final class EnvironmentDownloadModule extends AbstractC18250sR {
    public static final long A02 = TimeUnit.DAYS.toMillis(10);
    public String A00;
    public final File A01;

    public EnvironmentDownloadModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        StringBuilder sb = new StringBuilder();
        sb.append(abstractC05910Op.getExternalMediaDirs()[0]);
        sb.append("/cubemaps/");
        this.A01 = new File(sb.toString());
        this.A00 = "";
        C1N5.A00().execute(new Runnable() { // from class: X.0sQ
            public static final String __redex_internal_original_name = "EnvironmentDownloadModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                EnvironmentDownloadModule environmentDownloadModule = this.A00;
                QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
                if (qPLInstance != null) {
                    qPLInstance.markerStart(51713976);
                }
                File file = environmentDownloadModule.A01;
                long jA00 = EnvironmentDownloadModule.A00(file);
                if (qPLInstance != null) {
                    qPLInstance.markerAnnotate(51713976, 0, "before_bytes", jA00);
                }
                File[] fileArrListFiles = file.listFiles(new C48162Sr(3));
                if (fileArrListFiles != null) {
                    for (File file2 : fileArrListFiles) {
                        if (file2.getName().equals(environmentDownloadModule.A00)) {
                            file2.getName();
                        } else if (!file2.delete()) {
                            C18D.A00("EnvironmentDownloadModule", AnonymousClass003.A0c("Delete failed for: ", file2));
                        }
                    }
                    long jA002 = EnvironmentDownloadModule.A00(file);
                    if (qPLInstance != null) {
                        qPLInstance.markerAnnotate(51713976, 0, "after_expired_file_cleanup_bytes", jA002);
                    }
                    if (jA002 > 26214400) {
                        File[] fileArrListFiles2 = file.listFiles();
                        if (fileArrListFiles2 == null) {
                            return;
                        }
                        Arrays.sort(fileArrListFiles2, new C52462ft(24));
                        for (int i = 0; jA002 > 26214400 && i < fileArrListFiles2.length; i++) {
                            File file3 = fileArrListFiles2[i];
                            if (file3.getName().equals(environmentDownloadModule.A00)) {
                                file3.getName();
                            } else {
                                long length = file3.length();
                                if (file3.delete()) {
                                    jA002 -= length;
                                } else {
                                    C18D.A00("EnvironmentDownloadModule", AnonymousClass003.A0c("Delete failed for: ", file3));
                                }
                            }
                        }
                    }
                    if (qPLInstance != null) {
                        qPLInstance.markerAnnotate(51713976, 0, "after_bytes", jA002);
                        qPLInstance.markerEnd(51713976, (short) 2);
                    }
                }
            }
        });
    }

    public static long A00(File file) {
        File[] fileArrListFiles;
        int length;
        long length2 = 0;
        if (!file.exists()) {
            return 0L;
        }
        if (!file.isDirectory()) {
            return file.length();
        }
        LinkedList linkedList = new LinkedList();
        linkedList.add(file);
        while (!linkedList.isEmpty()) {
            int i = 0;
            File file2 = (File) linkedList.remove(0);
            if (file2.exists() && (fileArrListFiles = file2.listFiles()) != null && (length = fileArrListFiles.length) != 0) {
                do {
                    File file3 = fileArrListFiles[i];
                    if (file3.isDirectory()) {
                        linkedList.add(file3);
                    } else {
                        length2 += file3.length();
                    }
                    i++;
                } while (i < length);
            }
        }
        return length2;
    }

    @Override // X.AbstractC18250sR
    public final void downloadCubemapAndReturnFileUrlAsync(final String str, final String str2, final Promise promise) {
        C1N5.A00().execute(new Runnable() { // from class: X.0sS
            public static final String __redex_internal_original_name = "EnvironmentDownloadModule$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                final EnvironmentDownloadModule environmentDownloadModule = this;
                String str3 = str;
                final String str4 = str2;
                final Promise promise2 = promise;
                if (str4.startsWith("https://")) {
                    final QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
                    if (qPLInstance != null) {
                        qPLInstance.markerStart(51714060, 0);
                    }
                    C1K2 c1k2A00 = C1K0.A00(str4);
                    String strA05 = C1L6.A01(str3).A07("MD5").A05();
                    environmentDownloadModule.A00 = strA05;
                    File file = environmentDownloadModule.A01;
                    final File fileA0R = AnonymousClass000.A0R(file, strA05);
                    String strReplace = fileA0R.toURI().toString().replace("file:", "file://");
                    final C18270sT c18270sT = new C18270sT();
                    c18270sT.A00 = strReplace;
                    if (fileA0R.exists() && fileA0R.lastModified() > System.currentTimeMillis() - EnvironmentDownloadModule.A02) {
                        fileA0R.length();
                        c18270sT.A01 = true;
                        if (qPLInstance != null) {
                            qPLInstance.markerAnnotate(51714060, 0, "cache_hit", 1);
                            qPLInstance.markerEnd(51714060, 0, (short) 2);
                        }
                        promise2.resolve(c18270sT.A31());
                        return;
                    }
                    try {
                        if (!file.exists()) {
                            file.mkdirs();
                        } else if (!file.isDirectory()) {
                            file.delete();
                            file.mkdirs();
                        }
                        C1M4.A00((C1M2) AnonymousClass001.A0Y(AbstractC220410t.A0O), c1k2A00, false).A03(new C1OE() { // from class: X.126
                            @Override // X.C1OE
                            public final void AEV(IOException iOException, C1M4 c1m4) {
                                C18D.A03("EnvironmentDownloadModule", AbstractC10410d4.A0O("download failed: ", str4, ""), iOException);
                                QuickPerformanceLogger quickPerformanceLogger = qPLInstance;
                                if (quickPerformanceLogger != null) {
                                    quickPerformanceLogger.markerEnd(51714060, 0, (short) 3);
                                }
                                promise2.reject(iOException);
                            }

                            @Override // X.C1OE
                            public final void AGo(C1M4 c1m4, C1MK c1mk) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
                                Promise promise3;
                                Throwable exc;
                                try {
                                    if (c1mk.A02()) {
                                        long j = Long.parseLong(c1mk.A00("content-length", "-1"));
                                        try {
                                            File file2 = fileA0R;
                                            if (file2.exists() && j == file2.length()) {
                                                C18270sT c18270sT2 = c18270sT;
                                                c18270sT2.A01 = false;
                                                QuickPerformanceLogger quickPerformanceLogger = qPLInstance;
                                                if (quickPerformanceLogger != null) {
                                                    quickPerformanceLogger.markerAnnotate(51714060, 0, "cache_hit", 0);
                                                    quickPerformanceLogger.markerEnd(51714060, 0, (short) 2);
                                                }
                                                promise2.resolve(c18270sT2.A31());
                                            } else {
                                                File fileCreateTempFile = File.createTempFile("tmp", ".tmp", file2.getParentFile());
                                                fileCreateTempFile.deleteOnExit();
                                                C26091Mg c26091Mg = new C26091Mg(C1N4.A00(fileCreateTempFile));
                                                c26091Mg.AOQ(c1mk.A0B.A04());
                                                c26091Mg.close();
                                                fileCreateTempFile.length();
                                                if (fileCreateTempFile.length() != j) {
                                                    throw new IOException(AbstractC10410d4.A0N("download size: ", " did not match content-length value: ", file2.length(), j));
                                                }
                                                Files.move(fileCreateTempFile.toPath(), file2.toPath(), StandardCopyOption.REPLACE_EXISTING);
                                                fileCreateTempFile.delete();
                                                C18270sT c18270sT3 = c18270sT;
                                                c18270sT3.A01 = false;
                                                QuickPerformanceLogger quickPerformanceLogger2 = qPLInstance;
                                                if (quickPerformanceLogger2 != null) {
                                                    quickPerformanceLogger2.markerAnnotate(51714060, 0, "cache_hit", 0);
                                                    quickPerformanceLogger2.markerEnd(51714060, 0, (short) 2);
                                                }
                                                promise2.resolve(c18270sT3.A31());
                                            }
                                        } catch (Exception e) {
                                            String str5 = str4;
                                            C18D.A03("EnvironmentDownloadModule", AbstractC10410d4.A0G("Download failed for: ", str5), e);
                                            QuickPerformanceLogger quickPerformanceLogger3 = qPLInstance;
                                            if (quickPerformanceLogger3 != null) {
                                                quickPerformanceLogger3.markerEnd(51714060, 0, (short) 3);
                                            }
                                            fileA0R.delete();
                                            promise3 = promise2;
                                            exc = new Exception(AbstractC10410d4.A0O("download failed for: ", str5, ""), e);
                                        }
                                        c1mk.close();
                                    }
                                    String str6 = str4;
                                    C18D.A00("EnvironmentDownloadModule", AbstractC10410d4.A0O("download failed: ", str6, ""));
                                    QuickPerformanceLogger quickPerformanceLogger4 = qPLInstance;
                                    if (quickPerformanceLogger4 != null) {
                                        quickPerformanceLogger4.markerEnd(51714060, 0, (short) 3);
                                    }
                                    promise3 = promise2;
                                    exc = new IOException(AbstractC10410d4.A0O("download failed: ", str6, ""));
                                    promise3.reject(exc);
                                    c1mk.close();
                                } catch (Throwable th) {
                                    if (c1mk != null) {
                                        try {
                                            c1mk.close();
                                            throw th;
                                        } catch (Throwable th2) {
                                            Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                                            throw th;
                                        }
                                    }
                                    throw th;
                                }
                            }
                        });
                        return;
                    } catch (Exception e) {
                        e = e;
                        C18D.A03("EnvironmentDownloadModule", AnonymousClass000.A0i("", AnonymousClass000.A0n(file, "Cubemap directory could not be created: ")), e);
                        if (qPLInstance != null) {
                            qPLInstance.markerEnd(51714060, 0, (short) 3);
                        }
                    }
                } else {
                    C18D.A00("EnvironmentDownloadModule", AbstractC10410d4.A0O("cubemap url doesn't start with \"https://\" : ", str4, ""));
                    e = AbstractC10410d4.A01("EnvironmentDownloadException: url doesn't start with \"https://\": ", str4);
                }
                promise2.reject(e);
            }
        });
    }
}
