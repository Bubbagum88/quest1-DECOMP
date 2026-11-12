package com.oculus.ocms.db_schema;

import android.content.Context;
import kotlin.C05241Tv;
import kotlin.C0Z0;
import kotlin.C1XY;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/oculus/ocms/db_schema/InstallerDatabaseUtil;", "", "()V", "Companion", "fbandroid.java.com.oculus.ocms.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class InstallerDatabaseUtil {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String TAG = "OCMS-InstallerDatabaseUtil";

    @Nullable
    public static volatile InstallerDatabase dbInstance;

    @Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u000b\u001a\u00020\u00062\u0006\u0010\f\u001a\u00020\rH\u0002J\u000e\u0010\u000e\u001a\u00020\u00062\u0006\u0010\f\u001a\u00020\rJ\u0018\u0010\u000f\u001a\u00020\u00102\u0006\u0010\f\u001a\u00020\r2\b\b\u0002\u0010\u0011\u001a\u00020\u0006R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u001c\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\n¨\u0006\u0012"}, d2 = {"Lcom/oculus/ocms/db_schema/InstallerDatabaseUtil$Companion;", "", "()V", "TAG", "", "dbInstance", "Lcom/oculus/ocms/db_schema/InstallerDatabase;", "getDbInstance", "()Lcom/oculus/ocms/db_schema/InstallerDatabase;", "setDbInstance", "(Lcom/oculus/ocms/db_schema/InstallerDatabase;)V", "buildDB", "context", "Landroid/content/Context;", "getInstallerDb", "sanitizeDb", "", "db", "fbandroid.java.com.oculus.ocms.db_schema.db_schema"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @NotNull
        public final InstallerDatabase A00(@NotNull Context context) {
            C0Z0.A06(context, 0);
            InstallerDatabase installerDatabase = InstallerDatabaseUtil.dbInstance;
            if (installerDatabase == null) {
                synchronized (this) {
                    installerDatabase = InstallerDatabaseUtil.dbInstance;
                    if (installerDatabase == null) {
                        C1XY c1xyA00 = C05241Tv.A00(context.getApplicationContext(), InstallerDatabase.class, ConstantKt.installerDbName);
                        c1xyA00.A01(InstallerDatabase.MIGRATION_3_4, InstallerDatabase.MIGRATION_4_5);
                        c1xyA00.A06 = false;
                        c1xyA00.A04 = true;
                        installerDatabase = (InstallerDatabase) c1xyA00.A00();
                        InstallerDatabaseUtil.dbInstance = installerDatabase;
                    }
                }
            }
            return installerDatabase;
        }
    }
}
