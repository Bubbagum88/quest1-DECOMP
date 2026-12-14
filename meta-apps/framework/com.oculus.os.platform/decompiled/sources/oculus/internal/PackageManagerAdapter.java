package oculus.internal;

import android.app.usage.StorageStats;
import android.app.usage.StorageStatsManager;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.IPackageManager;
import android.content.pm.IPackageStatsObserver;
import android.content.pm.PackageStats;
import android.os.Environment;
import android.os.IBinder;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.os.UserHandle;
import android.util.AndroidException;
import android.util.Log;
import java.io.File;
import java.io.IOException;
import java.nio.file.FileVisitResult;
import java.nio.file.FileVisitor;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.attribute.BasicFileAttributes;
import java.util.concurrent.atomic.AtomicLong;

/* loaded from: classes.dex */
public class PackageManagerAdapter {
    private static final String EXP_PATH = "/Android/obb/";
    private static final String PACKAGE_SERVICE = "package";
    private static final String TAG = PackageManagerAdapter.class.getSimpleName();
    private static PackageManagerAdapter adapter = null;
    private static IPackageManager packageManager = null;
    private IBinder binder = null;

    public void getPackageSizeInfoAsUser(Context context, String str, int i, IPackageStatsObserver iPackageStatsObserver) throws AndroidException, IOException {
        if (ensureConnection()) {
            ApplicationInfo applicationInfo = packageManager.getApplicationInfo(str, 0, i);
            if (applicationInfo != null) {
                iPackageStatsObserver.onGetStatsCompleted(convertStorageStatsToLegacyPackageStats(((StorageStatsManager) context.getSystemService(StorageStatsManager.class)).queryStatsForPackage(applicationInfo.storageUuid, str, UserHandle.of(i)), str), true);
                return;
            } else {
                throw new RemoteException("No package named: " + str + " for user: " + i);
            }
        }
        throw new RemoteException("Unable to connect to PackageManagerService");
    }

    public void getPackageSizeInfoAsUser(String str, int i, IPackageStatsObserver iPackageStatsObserver) throws RemoteException {
        throw new RuntimeException("Retrieving a package size info without a context is unsupported in Android 10");
    }

    private PackageManagerAdapter() {
        ensureConnection();
    }

    public static synchronized PackageManagerAdapter getInstance() {
        PackageManagerAdapter packageManagerAdapter;
        synchronized (PackageManagerAdapter.class) {
            if (adapter == null) {
                adapter = new PackageManagerAdapter();
            }
            packageManagerAdapter = adapter;
        }
        return packageManagerAdapter;
    }

    private synchronized boolean ensureConnection() {
        if (this.binder == null || !this.binder.pingBinder() || !this.binder.isBinderAlive()) {
            return connect();
        }
        return true;
    }

    private boolean connect() {
        this.binder = ServiceManager.checkService(PACKAGE_SERVICE);
        IBinder iBinder = this.binder;
        if (iBinder == null) {
            packageManager = null;
            return false;
        }
        packageManager = IPackageManager.Stub.asInterface(iBinder);
        return packageManager != null;
    }

    private static PackageStats convertStorageStatsToLegacyPackageStats(StorageStats storageStats, String str) {
        PackageStats packageStats = new PackageStats(str);
        packageStats.codeSize = storageStats.getAppBytes();
        packageStats.dataSize = storageStats.getDataBytes();
        packageStats.cacheSize = storageStats.getCacheBytes();
        packageStats.externalObbSize = getAPKExpansionFilesSize(str);
        return packageStats;
    }

    private static long getAPKExpansionFilesSize(String str) {
        if (Environment.getExternalStorageState().equals("mounted")) {
            File file = new File(Environment.getExternalStorageDirectory().toString() + EXP_PATH + str);
            if (file.exists()) {
                return getTotalSizeForPath(str, file);
            }
            return 0L;
        }
        return 0L;
    }

    private static long getTotalSizeForPath(String str, File file) {
        final AtomicLong atomicLong = new AtomicLong(0L);
        try {
            Files.walkFileTree(file.toPath(), new FileVisitor<Path>() { // from class: oculus.internal.PackageManagerAdapter.1
                @Override // java.nio.file.FileVisitor
                public FileVisitResult preVisitDirectory(Path path, BasicFileAttributes basicFileAttributes) throws IOException {
                    return FileVisitResult.CONTINUE;
                }

                @Override // java.nio.file.FileVisitor
                public FileVisitResult visitFile(Path path, BasicFileAttributes basicFileAttributes) throws IOException {
                    atomicLong.addAndGet(basicFileAttributes.size());
                    return FileVisitResult.CONTINUE;
                }

                @Override // java.nio.file.FileVisitor
                public FileVisitResult visitFileFailed(Path path, IOException iOException) throws IOException {
                    throw iOException;
                }

                @Override // java.nio.file.FileVisitor
                public FileVisitResult postVisitDirectory(Path path, IOException iOException) throws IOException {
                    if (iOException != null) {
                        throw iOException;
                    }
                    return FileVisitResult.CONTINUE;
                }
            });
            return atomicLong.get();
        } catch (IOException e) {
            Log.w(TAG, String.format("Failed to get total size for package: %s, reason: %s", str, e.getLocalizedMessage()));
            return 0L;
        }
    }
}
