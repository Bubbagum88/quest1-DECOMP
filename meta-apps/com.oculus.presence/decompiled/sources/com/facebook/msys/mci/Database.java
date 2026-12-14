package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C0SO;
import X.C0Sb;
import com.facebook.msys.mci.Database;
import com.facebook.msys.mci.DatabaseHealthMonitor;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class Database {
    public static final String TAG = "Database";
    public static boolean sConfigured;
    public DatabaseHealthMonitor mDatabaseHealthMonitor;
    public NativeHolder mNativeHolder;
    public volatile DatabaseConnection mReadWriteConnection;

    public class InitializedCallback {
        public void onInit(SqliteHolder sqliteHolder) {
        }
    }

    public class OpenCallback {
        public void onConfig(SqliteHolder sqliteHolder, int i, DatabaseConnectionSettings databaseConnectionSettings) {
        }

        public void onOpen(boolean z, Throwable th) {
            if (th != null) {
                throw new RuntimeException(th);
            }
        }

        public boolean onConfig(SqliteHolder sqliteHolder, int i, boolean z, long j, DatabaseConnectionSettings databaseConnectionSettings) {
            return true;
        }
    }

    public interface SchemaDeployer {
        int upgrade(SqliteHolder sqliteHolder);
    }

    public static native void configNative(String str);

    public static native void enableInteractiveReadOnlyConnection(boolean z);

    public static native void enableMemoryOptimization();

    public static native void enableSchemaUpgradeRebuildOnRecreate();

    public static native void enableSqliteErrorLogs();

    public static native void enableSqliteOndemandLoading();

    public static native NativeHolder initNativeHolder(long j, String str, NotificationCenter notificationCenter, SchemaDeployer schemaDeployer, SchemaDeployer schemaDeployer2, SchemaDeployer schemaDeployer3, SchemaDeployer schemaDeployer4);

    private native void openNative(OpenCallback openCallback, InitializedCallback initializedCallback);

    public native void delete(Runnable runnable);

    public native long getFacebookUserId();

    public native String getFile();

    public static synchronized boolean config(String str, boolean z, boolean z2, boolean z3) {
        boolean z4;
        synchronized (Database.class) {
            android.os.Trace.beginSection("Database.config");
            try {
                if (sConfigured) {
                    z4 = false;
                } else {
                    configNative(str);
                    if (z) {
                        enableSqliteErrorLogs();
                    }
                    enableInteractiveReadOnlyConnection(z2);
                    if (z3) {
                        enableSqliteOndemandLoading();
                    }
                    z4 = true;
                    sConfigured = true;
                }
            } finally {
                android.os.Trace.endSection();
            }
        }
        return z4;
    }

    private void init(long j, String str, NotificationCenter notificationCenter, SchemaDeployer schemaDeployer, SchemaDeployer schemaDeployer2, SchemaDeployer schemaDeployer3, SchemaDeployer schemaDeployer4) {
        android.os.Trace.beginSection("Database.init");
        try {
            synchronized (Database.class) {
                try {
                    if (!sConfigured) {
                        throw AnonymousClass003.A0P("Database.config() has to be called before creating any instance of this class");
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
            if (str == null) {
                throw null;
            }
            this.mNativeHolder = initNativeHolder(j, str, notificationCenter, schemaDeployer, schemaDeployer2, schemaDeployer3, schemaDeployer4);
        } finally {
            android.os.Trace.endSection();
        }
    }

    public DatabaseHealthMonitor getDatabaseHealthMonitor() {
        DatabaseHealthMonitor databaseHealthMonitor = this.mDatabaseHealthMonitor;
        if (databaseHealthMonitor != null) {
            return databaseHealthMonitor;
        }
        throw null;
    }

    public void open(OpenCallback openCallback, InitializedCallback initializedCallback) {
        if (this.mDatabaseHealthMonitor == null) {
            throw null;
        }
        if (Execution.getExecutionContext() == 2) {
            this.mDatabaseHealthMonitor.fixAll();
        } else {
            Execution.executeAsyncWithPriority(new C0SO() { // from class: X.0fm
                public static final String __redex_internal_original_name = "Database$1";

                {
                    super("fixAll");
                }

                @Override // java.lang.Runnable
                public final void run() {
                    DatabaseHealthMonitor databaseHealthMonitor = Database.this.mDatabaseHealthMonitor;
                    if (databaseHealthMonitor == null) {
                        throw null;
                    }
                    databaseHealthMonitor.fixAll();
                }
            }, 2, 1000);
        }
        openNative(openCallback, initializedCallback);
    }

    static {
        C0Sb.A00();
        Execution.initialize();
    }

    public Database(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public DatabaseConnection getReadWriteConnection() {
        return this.mReadWriteConnection;
    }

    public Database(long j, String str, NotificationCenter notificationCenter, SchemaDeployer schemaDeployer, SchemaDeployer schemaDeployer2, SchemaDeployer schemaDeployer3, SchemaDeployer schemaDeployer4, DatabaseHealthMonitor.FatalErrorCallback fatalErrorCallback) {
        if (str != null && notificationCenter != null && schemaDeployer != null) {
            this.mDatabaseHealthMonitor = new DatabaseHealthMonitor(str, AnonymousClass000.A0k("_health.dat", AnonymousClass000.A0n(str)), fatalErrorCallback);
            init(j, str, notificationCenter, schemaDeployer, schemaDeployer2, schemaDeployer3, schemaDeployer4);
            return;
        }
        throw null;
    }

    public static synchronized boolean config(String str, boolean z, boolean z2) {
        boolean config;
        synchronized (Database.class) {
            config = config(str, z, z2, false);
        }
        return config;
    }
}
