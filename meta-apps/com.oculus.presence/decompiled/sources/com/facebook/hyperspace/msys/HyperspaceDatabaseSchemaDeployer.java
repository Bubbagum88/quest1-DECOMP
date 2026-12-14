package com.facebook.hyperspace.msys;

import com.facebook.msys.mci.SqliteHolder;
import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public class HyperspaceDatabaseSchemaDeployer {
    public static native int deployInMemorySchemaNative(SqliteHolder sqliteHolder);

    public static native int deployPersistentSchemaNative(SqliteHolder sqliteHolder);

    public static native int deployPersistentSchemaNoVirtualTablesNative(SqliteHolder sqliteHolder);

    public static int deployInMemorySchema(SqliteHolder sqliteHolder) {
        SoLoader.loadLibrary("HyperspaceDatabaseSchemaDeployer-jninovt");
        return deployInMemorySchemaNative(sqliteHolder);
    }

    public static int deployPersistentSchema(SqliteHolder sqliteHolder) {
        SoLoader.loadLibrary("HyperspaceDatabaseSchemaDeployer-jni");
        return deployPersistentSchemaNative(sqliteHolder);
    }

    public static int deployPersistentSchemaNoVirtualTables(SqliteHolder sqliteHolder) {
        SoLoader.loadLibrary("HyperspaceDatabaseSchemaDeployer-jninovt");
        return deployPersistentSchemaNoVirtualTablesNative(sqliteHolder);
    }
}
