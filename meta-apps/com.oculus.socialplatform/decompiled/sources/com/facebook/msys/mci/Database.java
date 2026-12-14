package com.facebook.msys.mci;

import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import kotlin.C1Gf;
import kotlin.C1NW;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Database {

    @DoNotStrip
    public NativeHolder mNativeHolder;

    @DoNotStrip
    @Nullable
    public volatile DatabaseConnection mReadWriteConnection;

    @DoNotStrip
    public static class InitializedCallback {
        @DoNotStrip
        public void onInit(SqliteHolder sqliteHolder) {
        }
    }

    @OkToExtend
    @DoNotStrip
    public static class OpenCallback {
        @DoNotStrip
        public void onConfig(SqliteHolder sqliteHolder, int i, DatabaseConnectionSettings databaseConnectionSettings) {
        }

        @DoNotStrip
        public void onOpen(boolean z, @Nullable Throwable th) {
            if (th != null) {
                throw C1Gf.A0H(th);
            }
        }

        @DoNotStrip
        public boolean onConfig(SqliteHolder sqliteHolder, int i, boolean z, long j, DatabaseConnectionSettings databaseConnectionSettings) {
            return true;
        }
    }

    @DoNotStrip
    public interface SchemaDeployer {
        @DoNotStrip
        int upgrade(SqliteHolder sqliteHolder);
    }

    @DoNotStrip
    public static native void configNative(String str);

    @DoNotStrip
    public static native void enableInteractiveReadOnlyConnection(boolean z);

    @DoNotStrip
    public static native void enableMemoryOptimization();

    @DoNotStrip
    public static native void enableSchemaUpgradeRebuildOnRecreate();

    @DoNotStrip
    public static native void enableSqliteErrorLogs();

    @DoNotStrip
    public static native void enableSqliteOndemandLoading();

    @DoNotStrip
    public static native NativeHolder initNativeHolder(long j, String str, NotificationCenter notificationCenter, SchemaDeployer schemaDeployer, @Nullable SchemaDeployer schemaDeployer2, @Nullable SchemaDeployer schemaDeployer3, @Nullable SchemaDeployer schemaDeployer4);

    @DoNotStrip
    private native void openNative(OpenCallback openCallback, @Nullable InitializedCallback initializedCallback);

    @DoNotStrip
    public native void delete(Runnable runnable);

    @DoNotStrip
    public native long getFacebookUserId();

    @DoNotStrip
    public native String getFile();

    static {
        C1NW.A00();
        Execution.initialize();
    }

    @DoNotStrip
    public Database(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
