package com.facebook.messengervr.msys;

import com.facebook.msys.mci.SqliteHolder;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
/* loaded from: classes2.dex */
public class MessengerVrDatabaseSchemaDeployer {
    @DoNotStrip
    public static native int deployInMemorySchemaNative(SqliteHolder sqliteHolder);

    @DoNotStrip
    public static native int deployPersistentSchemaNative(SqliteHolder sqliteHolder);

    @DoNotStrip
    public static native int deployPersistentSchemaNoVirtualTablesNative(SqliteHolder sqliteHolder);
}
