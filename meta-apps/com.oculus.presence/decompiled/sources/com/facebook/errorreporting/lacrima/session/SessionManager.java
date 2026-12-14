package com.facebook.errorreporting.lacrima.session;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C0Ki;
import X.C0LJ;
import X.C0LL;
import android.app.Application;
import android.os.SystemClock;
import androidx.core.util.Preconditions;
import com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile;
import com.facebook.errorreporting.lacrima.common.asl.AslHelper;
import com.facebook.errorreporting.lacrima.common.asl.MappedAppStateLogFile;
import com.facebook.errorreporting.lacrima.common.asl.NativeAppStateLogFile;
import com.facebook.errorreporting.lacrima.common.cleanup.DefaultCleanupPolicy;
import com.facebook.errorreporting.lacrima.common.cleanup.GlobalCleanup;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFileFactory;
import com.facebook.errorreporting.lacrima.common.mappedfile.simple.SimpleMappedFile;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import java.io.File;
import java.io.FileFilter;
import java.io.IOException;
import java.util.Arrays;
import java.util.Comparator;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* loaded from: classes.dex */
public class SessionManager {
    public static final String ASL_FILENAME = "state.txt";
    public static final String DEFAULT_ERRORREPORTING_DIR = "errorreporting";
    public static final String FILE_POOL_COLLECTORS = "collector";
    public static final String FILE_POOL_REPORTS = "reports";
    public static final String IS_SHUTTING_DOWN_FILE = "shut_down";
    public static final int KEEP_OLD_SESSIONS_COUNT = 3;
    public static final String PADDING = "000000000";
    public static final String REPORTS_UPLOAD_DIR = "reports_upload";
    public static final String SEPARATOR = "_";
    public static final String SESSION_DIR_PREFIX_V1 = "session_";
    public static final String SESSION_DIR_PREFIX_V2 = "sess_";
    public static final String TAG = "lacrima";
    public static SessionManager sInstance;
    public long mAppDeathReportingReadyMs;
    public long mAppStartTickTimeMs;
    public final AppStateLogFile mAppStateLogFile;
    public GlobalCleanup mGlobalCleanup;
    public NativeAppStateLogFile mNativeAppStateLogFile;
    public final String mProcessName;
    public final File mSessionDir;
    public final String mSessionId;
    public final File mSessionParent;
    public static final List sSetInstanceCallbacks = AnonymousClass000.A0v();
    public static Object lock = AnonymousClass002.A0j();

    public interface SetInstanceCallback {
        void onSetInstance(SessionManager sessionManager);
    }

    public SessionManager(Application application, String str, String str2, MappedFileFactory mappedFileFactory) {
        this(application.getDir("errorreporting", 0), str, str2, mappedFileFactory, new GlobalCleanup(application, application.getDir("errorreporting", 0), new DefaultCleanupPolicy()));
    }

    public static void getInstance(SetInstanceCallback setInstanceCallback) {
        List list = sSetInstanceCallbacks;
        synchronized (list) {
            SessionManager sessionManager = sInstance;
            if (sessionManager == null) {
                list.add(setInstanceCallback);
            } else {
                setInstanceCallback.onSetInstance(sessionManager);
            }
        }
    }

    public static File[] getOrderedSessionDirs(File file, final String str) {
        File[] listFiles = file.listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.session.SessionManager.1
            @Override // java.io.FileFilter
            public boolean accept(File file2) {
                if (file2.isDirectory()) {
                    return file2.getName().startsWith(SessionManager.getSessionDirPrefixV1(str)) || file2.getName().startsWith(SessionManager.getSessionDirPrefixV2(str));
                }
                return false;
            }
        });
        if (listFiles == null) {
            return new File[0];
        }
        Arrays.sort(listFiles, new Comparator() { // from class: com.facebook.errorreporting.lacrima.session.SessionManager.2
            @Override // java.util.Comparator
            public int compare(File file2, File file3) {
                int i = (!file2.getName().startsWith(SessionManager.SESSION_DIR_PREFIX_V1) ? 1 : 0) - (!file3.getName().startsWith(SessionManager.SESSION_DIR_PREFIX_V1) ? 1 : 0);
                return i == 0 ? file2.getName().compareTo(file3.getName()) : i;
            }
        });
        return listFiles;
    }

    public static String getSessionDirPrefixV1(String str) {
        return C00170Hu.A0B(SESSION_DIR_PREFIX_V1, str, SEPARATOR);
    }

    public static String getSessionDirPrefixV2(String str) {
        return C00170Hu.A0B(SESSION_DIR_PREFIX_V2, str, SEPARATOR);
    }

    public void cleanupOldSessions(String str, int i) {
        try {
            this.mGlobalCleanup.updateRefCounts();
        } catch (IOException unused) {
        }
        synchronized (lock) {
            File[] orderedSessionDirs = getOrderedSessionDirs(this.mSessionParent, str);
            for (int i2 = 0; i2 < orderedSessionDirs.length - i; i2++) {
                File file = orderedSessionDirs[i2];
                file.getName();
                try {
                    this.mGlobalCleanup.deleteSessionDir(file, FILE_POOL_COLLECTORS);
                } catch (IOException e) {
                    C0Ki.A06("lacrima", "Failed to delete session dir", e);
                }
            }
        }
    }

    public AppStateLogFile getAppStateLogFile() {
        Preconditions.checkNotNull(this.mAppStateLogFile, "Did you call SessionManager.init()?");
        return this.mAppStateLogFile;
    }

    public NativeAppStateLogFile getNativeAppStateLogFile() {
        NativeAppStateLogFile nativeAppStateLogFile = this.mNativeAppStateLogFile;
        if (nativeAppStateLogFile != null) {
            return nativeAppStateLogFile;
        }
        NativeAppStateLogFile nativeAppStateLogFile2 = new NativeAppStateLogFile(AnonymousClass001.A0g(getSessionDir(), AslHelper.ASL_NATIVE_FILENAME));
        this.mNativeAppStateLogFile = nativeAppStateLogFile2;
        return nativeAppStateLogFile2;
    }

    public File getPreviousSessionDir(String str) {
        File[] orderedSessionDirs = getOrderedSessionDirs(this.mSessionParent, str);
        int length = orderedSessionDirs.length;
        if (length < 2) {
            return null;
        }
        return orderedSessionDirs[length - 2];
    }

    public File getSessionDir() {
        Preconditions.checkNotNull(this.mSessionDir, "Did you call SessionManager.init()?");
        return this.mSessionDir;
    }

    public long getTimeToAppDeathReportingReadyMs() {
        return this.mAppDeathReportingReadyMs - this.mAppStartTickTimeMs;
    }

    public void maybeDeleteFiles() {
        this.mGlobalCleanup.maybeDeleteCoreFiles();
        this.mGlobalCleanup.maybeDeleteTooManyReports();
    }

    public void setAppDeathReportingReadyMs(long j) {
        this.mAppDeathReportingReadyMs = j;
    }

    public void setAppStartTickTimeMs(long j) {
        this.mAppStartTickTimeMs = j;
    }

    public static String getMonotonicId(File file, String str, String str2) {
        File[] orderedSessionDirs = getOrderedSessionDirs(file, str);
        int length = orderedSessionDirs.length;
        StringBuffer stringBuffer = new StringBuffer(padStart(String.valueOf(length >= 1 ? 1 + getSessionCount(str, orderedSessionDirs[length - 1]) : 1L), PADDING));
        stringBuffer.append("-");
        stringBuffer.append(str2);
        return stringBuffer.toString();
    }

    public static long getSessionCount(String str, File file) {
        String replace = file.getName().replace(C00170Hu.A0B(SESSION_DIR_PREFIX_V2, str, SEPARATOR), "");
        int indexOf = replace.indexOf(45);
        if (indexOf != -1) {
            replace = replace.substring(0, indexOf);
        }
        try {
            return Long.parseLong(replace);
        } catch (NumberFormatException unused) {
            return 0L;
        }
    }

    public static String getSessionIdFromSessionDir(File file) {
        String name = file.getName();
        return AnonymousClass003.A0R(name.indexOf(45), name);
    }

    public static String padStart(String str, String str2) {
        return AnonymousClass000.A0k(str, AnonymousClass000.A0n(str2)).substring(str.length());
    }

    public long getAppStartTickTimeMs() {
        return this.mAppStartTickTimeMs;
    }

    public String getCurrentProcessName() {
        return this.mProcessName;
    }

    public String getSessionId() {
        return this.mSessionId;
    }

    public File getSessionParentDir() {
        return this.mSessionParent;
    }

    public Set getSessionProcesses() {
        HashSet A0w = AnonymousClass002.A0w();
        File[] listFiles = this.mSessionParent.listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.session.SessionManager.3
            @Override // java.io.FileFilter
            public boolean accept(File file) {
                if (file.isDirectory()) {
                    return file.getName().startsWith(SessionManager.SESSION_DIR_PREFIX_V1) || file.getName().startsWith(SessionManager.SESSION_DIR_PREFIX_V2);
                }
                return false;
            }
        });
        if (listFiles != null) {
            for (File file : listFiles) {
                String replaceFirst = file.getName().replaceFirst(SESSION_DIR_PREFIX_V1, "").replaceFirst(SESSION_DIR_PREFIX_V2, "");
                int indexOf = replaceFirst.indexOf(SEPARATOR);
                if (indexOf != -1) {
                    A0w.add(replaceFirst.substring(0, indexOf));
                }
            }
        }
        return A0w;
    }

    public SessionManager(File file, String str, String str2, MappedFileFactory mappedFileFactory, GlobalCleanup globalCleanup) {
        this.mProcessName = str2;
        this.mSessionParent = file;
        this.mSessionId = str;
        File A0g = AnonymousClass001.A0g(file, AnonymousClass000.A0k(getMonotonicId(file, str2, str), AnonymousClass000.A0n(getSessionDirPrefixV2(str2))));
        this.mSessionDir = A0g;
        A0g.mkdirs();
        this.mGlobalCleanup = globalCleanup;
        this.mNativeAppStateLogFile = null;
        File A0g2 = AnonymousClass001.A0g(this.mSessionDir, "state.txt");
        MappedFile create = mappedFileFactory.create(A0g2, 4096);
        this.mAppStateLogFile = new MappedAppStateLogFile(create == null ? new SimpleMappedFile(A0g2, 4096) : create, true);
        long uptimeMillis = SystemClock.uptimeMillis();
        this.mAppStartTickTimeMs = uptimeMillis;
        this.mAppDeathReportingReadyMs = uptimeMillis;
        C0LJ c0lj = C0LL.A04;
        if (c0lj instanceof StartupConfig.AppStateImpl) {
            StartupConfig.AppStateImpl appStateImpl = (StartupConfig.AppStateImpl) c0lj;
            appStateImpl.mSessionId = this.mSessionId;
            appStateImpl.mAppStartTickTimeMs = this.mAppStartTickTimeMs;
        }
        List list = sSetInstanceCallbacks;
        synchronized (list) {
            sInstance = this;
            Iterator it = list.iterator();
            while (it.hasNext()) {
                ((SetInstanceCallback) it.next()).onSetInstance(this);
            }
            list.clear();
        }
    }

    public static SessionManager getInstance() {
        return sInstance;
    }

    public void cleanupOldSessions(String str) {
        cleanupOldSessions(str, 3);
    }

    public File[] getOrderedSessionDirs(String str) {
        return getOrderedSessionDirs(this.mSessionParent, str);
    }
}
