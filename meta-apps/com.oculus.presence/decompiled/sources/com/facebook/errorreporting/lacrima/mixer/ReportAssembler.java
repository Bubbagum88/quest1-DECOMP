package com.facebook.errorreporting.lacrima.mixer;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0Ki;
import android.os.Trace;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.common.CreateIdHelper;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.ReportFieldBase;
import com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;
import java.io.FileFilter;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Properties;

/* loaded from: classes.dex */
public class ReportAssembler {
    public static final String ATTACH_EXT = "_attach.txt";
    public static final String ATTACH_POSTFIX = "_attach.txt";
    public static final String LOG_TYPE_PREFIX = "android_";
    public static String MARK_SUFFIX = "_done";
    public static final String PROPERTIES_EXT = "_prop.txt";
    public static final String REPORT_POSTFIX = "_report.txt";
    public static final String SUPPLEMENTARY_MARK = "suppl_";
    public static final String TAG = "lacrima";
    public static String sReportId;
    public final File mDir;
    public final List mMixers;
    public final ReportAssemblerPolicy mPolicy;
    public final PropertyFiles mPropertyFiles;
    public final File mReportsDir;
    public final boolean mSavePropertiesInOrderOnReport;
    public final SessionManager mSessionManager;
    public static final File[] EMPTY_FILES = new File[0];
    public static final Object lock = AnonymousClass002.A0j();

    public static String createReportId(ReportCategory reportCategory, String str) {
        if (sReportId == null) {
            sReportId = CreateIdHelper.createId();
        }
        return AnonymousClass000.A0k(sReportId, AnonymousClass000.A0n(str.replace("_prop.txt", SessionManager.SEPARATOR)));
    }

    public Properties combineIntoProperties(List list, File file) {
        Properties properties;
        FileInputStream A0K;
        Trace.beginSection("combineIntoProperties");
        try {
            synchronized (lock) {
                file.getName();
                Collections.sort(list, new Comparator() { // from class: com.facebook.errorreporting.lacrima.mixer.ReportAssembler.2
                    @Override // java.util.Comparator
                    public int compare(File file2, File file3) {
                        return (int) (file2.lastModified() - file3.lastModified());
                    }
                });
                properties = new Properties();
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    File file2 = (File) it.next();
                    Trace.beginSection(AnonymousClass000.A0k(file2.getName(), AnonymousClass000.A0n("include property file: ")));
                    Properties properties2 = new Properties();
                    try {
                        try {
                            A0K = AnonymousClass003.A0K(file2);
                        } catch (IOException | IllegalArgumentException e) {
                            C0Ki.A0B("lacrima", "Could not read property file %s", file2.getName(), e);
                        }
                        try {
                            properties2.load(A0K);
                            properties.putAll(properties2);
                            A0K.close();
                            Trace.endSection();
                        } catch (Throwable th) {
                            try {
                                A0K.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    } finally {
                    }
                }
            }
            return properties;
        } finally {
        }
    }

    public void combineIntoReport(List list, File file, String str, CollectorData collectorData) {
        Trace.beginSection("combineIntoReport");
        try {
            synchronized (lock) {
                Properties combineIntoProperties = combineIntoProperties(list, file);
                if (collectorData != null) {
                    combineIntoProperties.put(ReportField.REPORT_ID.mName, file.getName());
                    collectorData.putAllInto(combineIntoProperties);
                }
                ArrayList arrayList = null;
                if (this.mSavePropertiesInOrderOnReport) {
                    arrayList = AnonymousClass000.A0v();
                    Iterator it = combineIntoProperties.keySet().iterator();
                    while (it.hasNext()) {
                        arrayList.add(it.next().toString());
                    }
                    Collections.sort(arrayList, new Comparator() { // from class: com.facebook.errorreporting.lacrima.mixer.ReportAssembler.1
                        @Override // java.util.Comparator
                        public int compare(String str2, String str3) {
                            int order = ReportFieldBase.getOrder(str2) - ReportFieldBase.getOrder(str3);
                            return order == 0 ? str2.compareTo(str3) : order;
                        }
                    });
                }
                try {
                    this.mPropertyFiles.storeProperties(AnonymousClass001.A0g(file, str), combineIntoProperties, this.mPolicy.getFilePoolName(str), arrayList);
                } catch (IOException e) {
                    C0Ki.A0B("lacrima", "Assembling report failed: %s %s", file.getName(), str, e);
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    public File[] getAttachmentFiles(File file, final ReportCategory reportCategory, final boolean z) {
        File[] listFiles;
        synchronized (lock) {
            listFiles = file.listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.mixer.ReportAssembler.6
                @Override // java.io.FileFilter
                public boolean accept(File file2) {
                    String name = file2.getName();
                    ReportCategory reportCategory2 = reportCategory;
                    return (name.startsWith(reportCategory2.getPrefix()) || reportCategory2 == ReportCategory.LARGE_REPORT) && (!z || file2.getName().contains("suppl_")) && file2.getName().endsWith("_attach.txt");
                }
            });
            if (listFiles == null) {
                listFiles = EMPTY_FILES;
            }
        }
        return listFiles;
    }

    public File[] getDetectorFiles(File file, final DetectorName detectorName, final ReportCategory reportCategory) {
        File[] listFiles;
        synchronized (lock) {
            listFiles = file.listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.mixer.ReportAssembler.3
                @Override // java.io.FileFilter
                public boolean accept(File file2) {
                    return file2.getName().startsWith(reportCategory.getPrefix()) && file2.getName().endsWith(AnonymousClass000.A0k("_prop.txt", AnonymousClass000.A0n(detectorName.getName())));
                }
            });
            if (listFiles == null) {
                listFiles = EMPTY_FILES;
            }
        }
        return listFiles;
    }

    public File[] getPropertyFiles(File file, final ReportCategory reportCategory) {
        File[] listFiles;
        synchronized (lock) {
            listFiles = file.listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.mixer.ReportAssembler.5
                @Override // java.io.FileFilter
                public boolean accept(File file2) {
                    String name = file2.getName();
                    ReportCategory reportCategory2 = reportCategory;
                    return (name.startsWith(reportCategory2.getPrefix()) || reportCategory2 == ReportCategory.LARGE_REPORT) && file2.getName().contains("suppl_") && file2.getName().endsWith("_prop.txt");
                }
            });
            if (listFiles == null) {
                listFiles = EMPTY_FILES;
            }
        }
        return listFiles;
    }

    public boolean isMarkedAssembled(File file, String str) {
        boolean exists;
        synchronized (lock) {
            exists = AnonymousClass001.A0g(file, AnonymousClass000.A0k(MARK_SUFFIX, AnonymousClass000.A0n(str))).exists();
        }
        return exists;
    }

    public void markAssembled(File file, String str) {
        synchronized (lock) {
            try {
                AnonymousClass001.A0g(file, AnonymousClass000.A0k(MARK_SUFFIX, AnonymousClass000.A0n(str))).createNewFile();
            } catch (IOException unused) {
                C0Ki.A01("lacrima", "Marking session dir failed");
            }
        }
    }

    public void maybeAssembleReport(File file, File file2, ReportCategory reportCategory) {
        Trace.beginSection("maybeAssembleReport");
        try {
            synchronized (lock) {
                this.mMixers.size();
                for (Mixer mixer : this.mMixers) {
                    file.getName();
                    if (file2 != null) {
                        file2.getName();
                    }
                    mixer.maybeAssembleReport(file, file2, reportCategory);
                }
                markAssembled(file, "mixers");
            }
        } finally {
            Trace.endSection();
        }
    }

    public void processCurrentSession(ReportCategory reportCategory, String str) {
        Trace.beginSection("processCurrentSession");
        try {
            synchronized (lock) {
                File[] orderedSessionDirs = SessionManager.getOrderedSessionDirs(this.mSessionManager.mSessionParent, str);
                int length = orderedSessionDirs.length - 1;
                if (length >= 0) {
                    maybeAssembleReport(orderedSessionDirs[length], length > 0 ? orderedSessionDirs[length - 1] : null, reportCategory);
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    public void processOldSessions(String str) {
        int length;
        Trace.beginSection("processOldSessions");
        try {
            synchronized (lock) {
                File[] orderedSessionDirs = SessionManager.getOrderedSessionDirs(this.mSessionManager.mSessionParent, str);
                int i = 0;
                int i2 = 0;
                while (true) {
                    length = orderedSessionDirs.length - 1;
                    File file = null;
                    if (i2 >= length) {
                        break;
                    }
                    File file2 = orderedSessionDirs[i2];
                    if (i2 > 0) {
                        file = orderedSessionDirs[i2 - 1];
                    }
                    maybeAssembleReport(file2, file, ReportCategory.CRITICAL_REPORT);
                    i2++;
                }
                while (i < length) {
                    maybeAssembleReport(orderedSessionDirs[i], i > 0 ? orderedSessionDirs[i - 1] : null, ReportCategory.LARGE_REPORT);
                    i++;
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    public void registerMixer(Mixer mixer) {
        synchronized (lock) {
            this.mMixers.add(mixer);
        }
    }

    public ReportAssembler(SessionManager sessionManager, PropertyFiles propertyFiles, boolean z, ReportAssemblerPolicy reportAssemblerPolicy) {
        this.mMixers = AnonymousClass000.A0v();
        this.mSessionManager = sessionManager;
        File file = sessionManager.mSessionParent;
        this.mDir = file;
        this.mPropertyFiles = propertyFiles;
        this.mPolicy = reportAssemblerPolicy;
        File A0g = AnonymousClass001.A0g(file, "reports");
        this.mReportsDir = A0g;
        A0g.mkdirs();
        this.mSavePropertiesInOrderOnReport = z;
    }

    public File getReportsDir() {
        return this.mReportsDir;
    }

    public ReportAssembler(SessionManager sessionManager, PropertyFiles propertyFiles, boolean z) {
        this(sessionManager, propertyFiles, z, new DefaultReportAssemblerPolicy());
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0010, code lost:
    
        if (r1 <= 0) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean isMarkedAssembled(java.io.File r4) {
        /*
            r3 = this;
            java.lang.Object r2 = com.facebook.errorreporting.lacrima.mixer.ReportAssembler.lock
            monitor-enter(r2)
            com.facebook.errorreporting.lacrima.mixer.ReportAssembler$4 r0 = new com.facebook.errorreporting.lacrima.mixer.ReportAssembler$4     // Catch: java.lang.Throwable -> L15
            r0.<init>()     // Catch: java.lang.Throwable -> L15
            java.io.File[] r0 = r4.listFiles(r0)     // Catch: java.lang.Throwable -> L15
            if (r0 == 0) goto L12
            int r1 = r0.length     // Catch: java.lang.Throwable -> L15
            r0 = 1
            if (r1 > 0) goto L13
        L12:
            r0 = 0
        L13:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L15
            return r0
        L15:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L15
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.mixer.ReportAssembler.isMarkedAssembled(java.io.File):boolean");
    }
}
