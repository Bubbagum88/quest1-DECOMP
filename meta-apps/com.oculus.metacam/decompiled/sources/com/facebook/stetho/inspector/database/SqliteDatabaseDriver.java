package com.facebook.stetho.inspector.database;

import android.content.Context;
import com.facebook.stetho.inspector.protocol.module.DatabaseDriver2;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public class SqliteDatabaseDriver extends DatabaseDriver2<Object> {
    public static final String[] UNINTERESTING_FILENAME_SUFFIXES = {"-journal", "-shm", "-uid", "-wal"};
    public final DefaultDatabaseConnectionProvider mDatabaseConnectionProvider;
    public final DefaultDatabaseFilesProvider mDatabaseFilesProvider;

    public SqliteDatabaseDriver(Context context, DefaultDatabaseFilesProvider defaultDatabaseFilesProvider, DefaultDatabaseConnectionProvider defaultDatabaseConnectionProvider) {
        super(context);
        this.mDatabaseFilesProvider = defaultDatabaseFilesProvider;
        this.mDatabaseConnectionProvider = defaultDatabaseConnectionProvider;
    }
}
